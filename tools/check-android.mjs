#!/usr/bin/env node
// The game in Chrome on an Android device or emulator, with real taps from `adb shell input`:
// chooser, film, name, menu, a race with the touch wheel in portrait and landscape, a save after a relaunch,
// both editions. Method from A2 Racer 4's tools/check-android.mjs.
//   ANDROID_SERIAL=emulator-5590 node tools/check-android.mjs [folder]     (dist/web)
import { execFileSync, spawn } from 'node:child_process';
import { mkdirSync, writeFileSync } from 'node:fs';
import { homedir } from 'node:os';
import { join } from 'node:path';
import { _android } from 'playwright';
import { M, car, go, mode, player, root, until } from './lib/browser.mjs';
import { serve } from './serve.mjs';

const ADB = process.env.ADB || join(homedir(), 'Android/Sdk/platform-tools/adb');
const serial = process.env.ANDROID_SERIAL;
if (!serial) throw new Error('ANDROID_SERIAL is missing: say which device is yours');
const out = `${root}work/android/`;
mkdirSync(out, { recursive: true });
const adb = (...a) => execFileSync(ADB, ['-s', serial, ...a], { encoding: 'utf8' }).trim();
const sh = (cmd) => adb('shell', cmd);
const sleep = (ms) => new Promise((done) => { setTimeout(done, ms); });
const results = [];
const check = (ok, text) => { results.push([!!ok, text]); console.log(ok ? '  ok  ' : '  FAIL', text); };

const server = await serve(process.argv[2] || `${root}dist/web`);
const port = new URL(server.url).port;
adb('reverse', `tcp:${port}`, `tcp:${port}`);
const device = (await _android.devices()).find((d) => d.serial() === serial);
const info = { model: device.model(), android: sh('getprop ro.build.version.release'), chrome: sh('dumpsys package com.android.chrome | grep versionName').split('\n')[0].split('=')[1] };
console.log(JSON.stringify(info));
const rotate = async (r) => { sh('settings put system accelerometer_rotation 0'); sh(`settings put system user_rotation ${r}`); await sleep(2500); };
await rotate(0);
await device.shell('am force-stop com.android.chrome');
let context = await device.launchBrowser();
const problems = [];
const watch = (p) => {
  p.on('pageerror', (e) => problems.push(e.message));
  p.on('console', (m) => { if (m.type() === 'error') problems.push(m.text().slice(0, 200)); });
  return p;
};
let page = watch(await context.newPage());

/** Where the page lies on the screen, from one real tap on it. */
async function place(x = 540, y = 1250) {
  for (let k = 0; k < 4; k++) {
    await page.evaluate(() => { window.tapped = null; addEventListener('pointerdown', (e) => { window.tapped = [e.clientX, e.clientY, devicePixelRatio]; }, { once: true, capture: true }); });
    sh(`input tap ${x} ${y}`);
    await sleep(700);
    const t = await page.evaluate(() => window.tapped);
    if (t) return { dpr: t[2], x: x - t[0] * t[2], y: y - t[1] * t[2] };
    const ui = sh('uiautomator dump /data/local/tmp/ui.xml > /dev/null 2>&1; cat /data/local/tmp/ui.xml; rm -f /data/local/tmp/ui.xml');
    const no = /text="(?:No thanks|Got it)"[^>]*bounds="\[(\d+),(\d+)\]\[(\d+),(\d+)\]"/.exec(ui);
    if (no) { sh(`input tap ${(+no[1] + +no[3]) >> 1} ${(+no[2] + +no[4]) >> 1}`); await sleep(1500); }
  }
  throw new Error('no tap reached the page');
}
async function on(selector, fx = 0.5, fy = 0.5) {
  const box = await page.locator(selector).boundingBox();
  return [Math.round(at.x + (box.x + box.width * fx) * at.dpr), Math.round(at.y + (box.y + box.height * fy) * at.dpr)];
}
const tap = async (selector) => { sh(`input tap ${(await on(selector)).join(' ')}`); await sleep(500); };
const picture = (name) => writeFileSync(`${out}${name}.png`, execFileSync(ADB, ['-s', serial, 'exec-out', 'screencap', '-p'], { maxBuffer: 5e7 }));
let at;

/** Holds the wheel with a real finger and says how far the car came. */
async function drive(name) {
  const [x, y] = await on('#wheel', 0.5, 0.06);
  const from = await car(page);
  const finger = spawn(ADB, ['-s', serial, 'shell', 'input', 'swipe', x, y, x, y, 5000].map(String));
  const gone = new Promise((done) => { finger.on('exit', done); });
  await sleep(3500);
  picture(name);
  const to = await car(page);
  const fps = await page.evaluate(async () => { const from = performance.now(); let n = 0; while (performance.now() - from < 1000) { await new Promise(requestAnimationFrame); n++; } return n; });
  await gone;
  const far = Math.round(Math.hypot(to[1] - from[1], to[3] - from[3]) / 10);
  check(far > 10, `${name}: the wheel drives ${far} m, ${fps} FPS`);
}

try {
  await page.setContent('<meta name="viewport" content="width=device-width, initial-scale=1"><body style="margin:0;height:100vh;background:#123"></body>');
  at = await place();
  for (const edition of ['nl', 'de']) {
    if (process.env.EDITION && process.env.EDITION !== edition) continue;
    await rotate(0);
    await page.goto(server.url);
    await page.locator('#chooser button').first().waitFor({ timeout: 60000 });
    await sleep(1000);
    picture(`${edition}-chooser`);
    await tap(`#chooser button[data-edition=${edition}]`);
    await page.waitForFunction(() => window.a2racer2?.panel, null, { timeout: 90000 });
    await until(page, [M.FILM, M.MENU, M.NAME], 60000);
    await sleep(1500);
    at = await place(540, 1000); // the first tap may have opened full screen
    for (let i = 0; i < 25 && await mode(page) !== M.NAME; i++) {
      if (await mode(page) === M.MENU) sh(`input tap ${(await on('canvas', 0.125, 0.5)).map((v, k) => (k ? Math.round(v + 1080 * 0.225) : v)).join(' ')}`); // OK under the list of players, in the 4:3 picture
      else sh('input tap 540 1000');
      await sleep(900);
    }
    await until(page, M.NAME, 20000);
    await sleep(700);
    for (const n of [0, 1, 2]) await tap(`#name-keyboard button >> nth=${n}`);
    picture(`${edition}-name`);
    await tap('#name-keyboard button >> nth=-1');
    await sleep(1500);
    check((await player(page, edition))?.name.length === 3, `${edition}: a new player types a name with real taps: ${(await player(page, edition))?.name}`);
    await until(page, M.MENU, 20000);
    picture(`${edition}-menu`);
    for (let i = 0; i < 12 && await mode(page) === M.MENU; i++) { await page.evaluate(() => { dispatchEvent(new KeyboardEvent('keydown', { code: 'Enter', key: 'Enter' })); setTimeout(() => dispatchEvent(new KeyboardEvent('keyup', { code: 'Enter', key: 'Enter' })), 90); }); await sleep(900); }
    await until(page, M.DRIVE, 90000);
    await go(page);
    at = await place(540, 1000);
    await drive(`${edition}-portrait`);
    await rotate(1);
    at = await place(1200, 300);
    await drive(`${edition}-landscape`);
    const size = await page.evaluate(() => [innerWidth / innerHeight, canvas.width / canvas.height]);
    check(Math.abs(size[0] - size[1]) < 0.03, `the picture follows the screen: ${size.map((v) => v.toFixed(2))}`);
  }
  const heap = await page.evaluate(() => a2racer2.engine.module.HEAPU8.length / 1048576);
  check(heap <= 192, `engine memory ${heap} MB`);
  await page.evaluate(() => a2racer2.settings.set('fps', true));
  await rotate(0);
  sh('input keyevent KEYCODE_HOME'); // as a player leaves; Chrome then writes to its disk
  await sleep(3000);
  await context.close();
  await device.shell('am force-stop com.android.chrome');
  context = await device.launchBrowser();
  page = watch(await context.newPage());
  await page.goto(server.url);
  await page.locator('#chooser button').first().waitFor({ timeout: 60000 });
  const kept = [JSON.parse(await page.evaluate(() => JSON.stringify(localStorage))), await player(page, 'nl'), await player(page, 'de')];
  check(/"fps":true/.test(JSON.stringify(kept[0]).replace(/\\/g, '')) && (kept[1] || process.env.EDITION) && (kept[2] || process.env.EDITION), `after Chrome was closed: ${JSON.stringify(kept.slice(1))}`);
  check(!problems.length, `no errors ${problems.slice(0, 3).join(' | ')}`);
} finally {
  await context.close().catch(() => {});
  adb('reverse', '--remove', `tcp:${port}`);
  await device.close();
  server.close();
}
writeFileSync(`${out}summary.json`, JSON.stringify({ info, results, problems }, null, 1));
process.exit(results.some(([ok]) => !ok) ? 1 : 0);
