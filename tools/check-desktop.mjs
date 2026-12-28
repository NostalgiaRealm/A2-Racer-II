#!/usr/bin/env node
// Launch check of a desktop build on Linux: start screen, a new player, the first race, and the
// player still there after a restart. Run it on a display of its own (xvfb-run) and through quiet-audio.
//   node tools/check-desktop.mjs [program]   (default release/linux-unpacked/a2racer2)
import { mkdirSync, mkdtempSync, rmSync } from 'node:fs';
import { tmpdir } from 'node:os';
import { join, resolve } from 'node:path';
import { _electron as electron } from 'playwright';

const root = resolve(import.meta.dirname, '..');
const program = resolve(process.argv[2] || `${root}/release/linux-unpacked/a2racer2`);
const out = `${root}/work/desktop`;
mkdirSync(out, { recursive: true });
const profile = mkdtempSync(join(tmpdir(), 'a2racer2-'));
let failed = 0;
const check = (ok, text) => { if (!ok) failed++; console.log(ok ? '  ok  ' : '  FAIL', text); };
const problems = [];
// Without this the window opens on the desktop of whoever uses this computer.
const env = { ...process.env, A2RACER2_USER_DATA: profile, XDG_SESSION_TYPE: 'x11' };
delete env.WAYLAND_DISPLAY;

async function start() {
  const app = await electron.launch({ executablePath: program, args: ['--ignore-gpu-blocklist', '--use-gl=angle', '--use-angle=gl'], env, timeout: 30000 });
  const page = await app.firstWindow();
  page.on('pageerror', (e) => problems.push(e.message));
  page.on('console', (m) => { if (m.type() === 'error') problems.push(m.text()); });
  page.on('response', (r) => { if (r.status() >= 400) problems.push(`${r.status()} ${r.url()}`); });
  await page.locator('#chooser button').first().waitFor({ timeout: 30000 });
  await page.waitForTimeout(700);
  return { app, page };
}
// Asked from outside, because the package's content policy forbids strings as code.
async function mode(page, wanted) {
  for (const end = Date.now() + 20000; Date.now() < end; await page.waitForTimeout(100)) {
    if (await page.evaluate(() => window.a2racer2?.engine?.mode()) === wanted) return;
  }
  throw new Error(`mode ${wanted} not reached`);
}
const press = async (page, k) => { await page.keyboard.press(k, { delay: 60 }); await page.waitForTimeout(1500); };

let { app, page } = await start();
check(true, `start screen: ${JSON.stringify(await app.evaluate(({ app }) => [app.getName(), app.getVersion(), process.versions.electron]))}`);
await page.screenshot({ path: `${out}/chooser.png` });
await page.locator('#chooser button').first().click();
await mode(page, 3);
await page.waitForTimeout(500);
await page.keyboard.press('e');
await mode(page, 2);
await page.keyboard.type('Rick', { delay: 60 });
await press(page, 'Enter');
await press(page, 'Enter');
await press(page, 'Enter');
await page.screenshot({ path: `${out}/menu.png` });
await page.evaluate(() => { a2racer2.settings.set('fps', true); });
await press(page, 'Enter');
await mode(page, 4);
await page.waitForTimeout(6000);
await page.keyboard.down('ArrowUp');
await page.waitForTimeout(3000);
await page.screenshot({ path: `${out}/race.png` });
check(true, `race, ${await page.locator('#fps').textContent()}`);
await app.close();

({ app, page } = await start());
await page.locator('#chooser button').first().click();
await mode(page, 3);
const kept = await page.evaluate(() => [a2racer2.settings.get('fps'), Object.keys(a2racer2.engine.saves)]);
check(kept[0] && kept[1].length, `after a restart: ${JSON.stringify(kept)}`);
await page.keyboard.press('e');
await mode(page, 1);
await page.waitForTimeout(500);
await page.screenshot({ path: `${out}/restart.png` });
await app.close();
check(!problems.length, `no errors ${problems.slice(0, 3)}`);
rmSync(profile, { recursive: true, force: true });
process.exitCode = failed ? 1 : 0;
