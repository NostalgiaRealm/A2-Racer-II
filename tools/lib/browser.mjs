// A browser for the checks. Run them through quiet-audio (AGENTS.md), so that nothing is heard.
import * as playwright from 'playwright';

export const root = new URL('../..', import.meta.url).pathname.replace(/%20/g, ' ').replace(/%2C/gi, ',');

const ARGS = {
  chromium: ['--use-gl=angle', '--use-angle=gl', '--enable-gpu', '--ignore-gpu-blocklist', '--autoplay-policy=no-user-gesture-required'],
};

export const launchOptions = (engine) => ({ args: ARGS[engine] || [], ...(engine === 'chromium' ? { channel: 'chromium' } : {}) });

/** chromium, firefox and webkit of Playwright; chrome and system-firefox are the installed ones.
 *  The installed Firefox has no WebGL without a display: give it a hidden one (Xvfb, DISPLAY). */
export async function launch(engine = 'chromium', options = {}) {
  if (engine === 'chrome') return playwright.chromium.launch({ channel: 'chrome', args: ARGS.chromium });
  if (engine === 'system-firefox') return playwright.firefox.launch({ channel: 'moz-firefox', headless: false, firefoxUserPrefs: { 'webgl.force-enabled': true, 'media.autoplay.default': 0 }, args: ['--no-remote'], executablePath: process.env.FIREFOX_BIN || '/usr/bin/firefox' });
  return playwright[engine].launch({ ...launchOptions(engine), args: [...(ARGS[engine] || []), ...(options.args || [])], ...options.launch });
}

/** A page of the engine without the port's own page around it: tools/dev.html. */
export async function openDev(browser, base, query = '') {
  const page = await browser.newPage({ viewport: { width: 960, height: 720 } });
  page.problems = [];
  page.on('pageerror', (e) => page.problems.push(String(e.stack || e)));
  page.on('console', (m) => {
    if (m.type() === 'error') page.problems.push(m.text());
    if (process.env.VERBOSE) console.log('  page:', m.text());
  });
  const failed = new Promise((_, reject) => { page.on('pageerror', reject); });
  await page.goto(`${base}tools/dev.html${query}`);
  await Promise.race([failed, page.waitForFunction(() => window.engine, null, { timeout: 60000 })]).catch((e) => {
    throw new Error(`the engine did not start: ${page.problems.join('\n') || e}`);
  });
  failed.catch(() => {}); // from here on they are in page.problems
  return page;
}

export const M = { WAIT: 0, MENU: 1, NAME: 2, FILM: 3, DRIVE: 4, PAUSE: 5, QUESTION: 6, OVER: 7 };

/** The page, with one of the versions chosen in its start screen; how(page) presses it. */
export async function openPage(context, base, edition, how, query = '', wait = 60000) {
  const page = await context.newPage();
  page.problems = [];
  page.on('pageerror', (e) => page.problems.push(String(e.stack || e)));
  page.on('console', (m) => { if (m.type() === 'error') page.problems.push(m.text()); });
  await page.goto(base + query);
  const road = page.locator(`#chooser button[data-edition=${edition}]`);
  await road.waitFor({ timeout: wait });
  await page.waitForTimeout(500);
  await (how ? how(page) : road.click());
  await page.waitForFunction(() => window.a2racer2?.panel || !document.getElementById('problem').hidden, null, { timeout: wait });
  if (await page.locator('#problem').isVisible()) throw new Error(`the page shows: ${await page.locator('#problem').textContent()}`);
  return page;
}
export const mode = (page) => page.evaluate(() => a2racer2.engine.mode());
export const until = (page, m, timeout = 30000) => page.waitForFunction((m) => m.includes(a2racer2.engine.mode()), [m].flat(), { timeout });
export const car = (page) => page.evaluate(() => { const m = a2racer2.engine.module, at = m._a2_page_car() >> 2; return [...m.HEAPF32.slice(at, at + 12)]; });
/** Until the lights are green and the clock runs. */
export const go = (page) => page.waitForFunction(() => { const m = a2racer2.engine.module; return m.HEAPF32[m._a2_page_car() >> 2] > 0; }, null, { timeout: 60000 });
export const press = async (page, k, wait = 250) => { await page.keyboard.press(k, { delay: 80 }); await page.waitForTimeout(wait); };
/** The original's saved players: name, stage and money of the first. */
export const player = (page, edition) => page.evaluate((edition) => {
  const files = JSON.parse(localStorage.getItem(`a2racer2:save:${edition}`) || '{}');
  if (!files['SLOTS.RAS']) return null;
  const b = Uint8Array.from(atob(files['SLOTS.RAS']), (c) => c.charCodeAt(0));
  const v = new DataView(b.buffer);
  return { name: String.fromCharCode(...b.slice(8, 18)).split('\0')[0], stage: v.getInt32(0x16, true), money: v.getInt32(0x1e, true), volume: v.getInt32(0x53, true) };
}, edition);
/** A new player from the films to the main menu. */
export async function newPlayer(page, name = 'Ada') {
  await until(page, [M.FILM, M.MENU, M.NAME]);
  // Autobahn Raser has its list of players first
  for (let i = 0; i < 60 && await mode(page) !== M.NAME; i++) await press(page, await mode(page) === M.MENU ? 'Enter' : 'Escape', 500);
  await until(page, M.NAME);
  await page.waitForTimeout(400);
  await page.keyboard.type(name, { delay: 70 });
  await press(page, 'Enter', 700);
}
/** From wherever the menus are into the race. */
export async function race(page, go = () => press(page, 'Enter', 700)) {
  for (let i = 0; i < 12 && await mode(page) === M.MENU; i++) await go();
  await until(page, M.DRIVE, 60000);
}

