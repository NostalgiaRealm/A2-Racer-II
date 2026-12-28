// The page of the port: keys, settings, touch, controller and the developer tools, each in a browser
// window of its own; and a whole career's first stage driven with keys.
//   node tools/check-page.mjs [chromium|firefox|webkit] [part...]
// DIST=folder for another build than dist/web; GAME_URL= for a copy on the web; PICTURES=folder.
import { mkdirSync } from 'node:fs';
import { join } from 'node:path';
import { M, car, go, launch, mode, newPlayer, openPage, player, press, race, root, until } from './lib/browser.mjs';
import { serve } from './serve.mjs';

const engine = process.argv[2] || 'chromium';
const wanted = process.argv.slice(3);
const server = process.env.GAME_URL ? { url: process.env.GAME_URL, close() {} } : await serve(join(root, process.env.DIST || 'dist/web'));
const browser = await launch(engine);
const pictures = join(root, process.env.PICTURES || 'work/page', engine);
mkdirSync(pictures, { recursive: true });
const open = (context, edition, how) => openPage(context, server.url, edition, how);
let failed = 0;
const PHONE = { viewport: { width: 800, height: 360 }, hasTouch: true, ...(engine.endsWith('firefox') ? {} : { isMobile: true }), deviceScaleFactor: 2 };
const GAMEPAD = () => {
  window.shakes = [];
  const pad = { index: 0, id: 'Check', connected: true, mapping: 'standard', axes: [0, 0, 0, 0], buttons: Array.from({ length: 17 }, () => ({ pressed: false, value: 0 })), vibrationActuator: { playEffect: async (kind, how) => { shakes.push([how.strongMagnitude, how.weakMagnitude]); }, reset: async () => { shakes.push([0, 0]); } } };
  window.pad = pad;
  navigator.getGamepads = () => (window.unplugged ? [null] : [pad]);
  window.padButton = (n, v) => { pad.buttons[n] = { pressed: v > 0, value: Number(v) }; };
};

const parts = {
  async keys(check) {
    const context = await browser.newContext({ viewport: { width: 1280, height: 720 }, locale: 'nl-NL' });
    let page = await open(context, 'nl');
    await until(page, M.FILM);
    await page.waitForTimeout(300);
    check(await page.locator('#skip').isVisible(), 'the film has a skip button');
    await page.evaluate(() => a2racer2.settings.set('skipButton', false));
    await page.locator('#skip').waitFor({ state: 'hidden', timeout: 3000 }).catch(() => {});
    check(!(await page.locator('#skip').isVisible()), 'the skip button can be off');
    for (let i = 0; i < 20 && await mode(page) === M.FILM; i++) await press(page, 'e', 500);
    check(await mode(page) !== M.FILM, 'E skips without the button');
    await newPlayer(page);
    await page.screenshot({ path: join(pictures, 'keys-menu.png') });
    check((await player(page, 'nl'))?.name.toLowerCase() === 'ada', `the player is ${JSON.stringify(await player(page, 'nl'))}`);
    check(await page.evaluate(() => { const e = new KeyboardEvent('keydown', { code: 'F4', key: 'F4', altKey: true, bubbles: true, cancelable: true }); document.body.dispatchEvent(e); return !e.defaultPrevented; }), 'Alt+F4 is left to the window');
    await press(page, 'F9');
    check(!(await page.locator('#corner').isVisible()), 'F9 hides the buttons');
    await press(page, 'F9');
    check(await page.locator('#gear').isVisible(), 'F9 shows them again');
    check(!(await page.locator('#skip').isVisible()), 'and not the skip button that is off');
    await race(page);
    await go(page);
    const from = await car(page);
    await page.keyboard.down('ArrowUp');
    await page.waitForTimeout(2500);
    const to = await car(page);
    check(Math.hypot(to[1] - from[1], to[3] - from[3]) > 50, `the car drives: ${(to[4] * 3.6).toFixed(0)} km/h`);
    await press(page, 'p');
    check(await mode(page) === M.PAUSE, 'P pauses');
    const still = await car(page);
    await page.waitForTimeout(400);
    check(String(still) === String(await car(page)), 'and all stands still');
    await press(page, 'p');
    if (await mode(page) === M.PAUSE) await press(page, 'Enter');
    const focus = (on) => page.evaluate((on) => { document.hasFocus = () => on; window.dispatchEvent(new Event(on ? 'focus' : 'blur')); }, on);
    await focus(false);
    await page.waitForTimeout(200);
    const left = await car(page);
    await page.waitForTimeout(700);
    check(String(left) === String(await car(page)), 'without the focus all stands still');
    await focus(true);
    await page.waitForTimeout(700);
    check(String(left) !== String(await car(page)), 'and it goes on when the focus is back');
    await page.keyboard.up('ArrowUp');
    await page.setViewportSize({ width: 900, height: 900 });
    await page.waitForTimeout(400);
    check(await page.evaluate(() => Math.abs(canvas.width / canvas.height - innerWidth / innerHeight) < 0.02), 'the picture follows the window');
    await page.screenshot({ path: join(pictures, 'keys-race.png') });
    await press(page, 'Escape');
    await until(page, M.QUESTION);
    await press(page, 'n');
    check(await mode(page) === M.DRIVE, 'No goes back to the race');
    await press(page, 'Escape');
    await until(page, M.QUESTION);
    await press(page, 'j');
    for (let i = 0; i < 20 && await mode(page) !== M.MENU; i++) await press(page, 'Enter', 700);
    check(await mode(page) === M.MENU, 'Yes ends it and the menu is back');
    const kept = await player(page, 'nl');
    await page.close();
    page = await open(context, 'nl');
    await until(page, [M.FILM, M.MENU]);
    for (let i = 0; i < 20 && await mode(page) === M.FILM; i++) await press(page, 'e', 500);
    check(await mode(page) === M.MENU && JSON.stringify(await player(page, 'nl')) === JSON.stringify(kept), `a relaunch asks the version again and knows the player: ${JSON.stringify(kept)}`);
    await page.close();
    // The other version has players of its own.
    page = await open(context, 'de');
    check(await player(page, 'de') === null && await page.title() === 'Autobahn Raser', 'Autobahn Raser starts without that player');
    return [page];
  },

  // The first stage, driven with the arrow keys to the finish, in each version.
  async play(check) {
    const pages = [];
    await Promise.all(['nl', 'de'].map(async (edition) => {
      const context = await browser.newContext({ viewport: { width: 640, height: 480 }, locale: edition });
      await context.addInitScript({ path: join(root, 'tools/lib/driver.js') });
      let page = await open(context, edition);
      await newPlayer(page, 'Ada');
      const before = await player(page, edition);
      await race(page);
      await go(page);
      const how = await page.evaluate(async (limit) => {
        const e = a2racer2.engine, m = e.module, at = m._a2_page_car() >> 2, held = {};
        const key = (code, down) => { if (!!held[code] === down) return; held[code] = down; dispatchEvent(new KeyboardEvent(down ? 'keydown' : 'keyup', { code, key: code, bubbles: true })); };
        m._a2_page_guide();
        const drive = makeDriver(key), began = Date.now();
        let why;
        window.fast = true;
        while (!why && Date.now() - began < limit * 1000 && (e.mode() === 4 || e.mode() === 0)) {
          await new Promise(requestAnimationFrame);
          why = drive(m.HEAPF32.subarray(at, at + 12));
        }
        window.fast = false;
        for (const k of Object.keys(held)) key(k, false);
        return { why, mode: e.mode(), race: Math.round(m.HEAPF32[at]), damage: m.HEAPF32[at + 6] };
      }, Number(process.env.LIMIT || 420));
      await page.screenshot({ path: join(pictures, `play-${edition}-end.png`) });
      for (let i = 0; i < 40 && ![M.MENU].includes(await mode(page)); i++) await press(page, i % 2 ? 'Escape' : 'Enter', 900);
      await page.waitForTimeout(1200);
      await page.screenshot({ path: join(pictures, `play-${edition}-menu.png`) });
      const after = await player(page, edition);
      check(after?.stage === 1, `${edition}: the first stage is driven to the finish: ${JSON.stringify(how)}, from ${JSON.stringify(before)} to ${JSON.stringify(after)}`);
      await page.close();
      page = await open(context, edition);
      for (let i = 0; i < 30 && await mode(page) !== M.MENU; i++) await press(page, 'Escape', 400);
      check(JSON.stringify(await player(page, edition)) === JSON.stringify(after), `${edition}: and it is kept after a relaunch`);
      pages.push(page);
    }));
    return pages;
  },

  async settings(check) {
    const context = await browser.newContext({ viewport: { width: 800, height: 450 }, locale: 'nl-NL' });
    let page = await open(context, 'nl');
    await newPlayer(page);
    await race(page);
    await go(page);
    await page.keyboard.down('ArrowUp');
    await page.waitForTimeout(1500);
    await page.click('#gear');
    await page.waitForTimeout(150);
    const now = await car(page);
    await page.waitForTimeout(400);
    check(String(await car(page)) === String(now), 'the race stands still while the settings are open');
    const sizes = [];
    for (let i = 1; i <= 20; i++) {
      await page.evaluate((v) => { const range = document.querySelector('[data-key=scale]'); range.value = v; range.dispatchEvent(new Event('input', { bubbles: true })); }, i * 25);
      await page.waitForFunction((v) => a2racer2.settings.get('scale') === v && !a2racer2.dirty, i * 25);
      sizes.push(await page.evaluate(() => [a2racer2.drawn.width, a2racer2.drawn.height, a2racer2.drawn.reason]));
    }
    check(sizes.every(([w, h, reason], i) => reason || (w === Math.round(800 * (i + 1) * 0.25) && h === Math.round(450 * (i + 1) * 0.25))), `20 stops of the scale: ${sizes.map((s) => `${s[0]}x${s[1]}${s[2] ? ` (${s[2]})` : ''}`).join(' ')}`);
    await page.evaluate(() => a2racer2.settings.set('scale', 100));
    const most = await page.evaluate(() => a2racer2.limits.samples);
    for (const n of [2, 4, 8, 0]) {
      await page.selectOption('[data-key=msaa]', String(n));
      await page.waitForFunction(() => !a2racer2.dirty);
      await page.waitForTimeout(250);
      const samples = await page.evaluate(() => a2racer2.engine.module._ff_samples());
      check(samples === Math.min(n, most), `MSAA ${n}: ${samples} samples, the card has ${most}`);
    }
    await page.check('[data-key=fps]');
    await page.waitForTimeout(200);
    await page.screenshot({ path: join(pictures, 'settings.png') });
    await page.selectOption('[data-key=resolution]', '720');
    await page.waitForFunction(() => a2racer2.drawn.height === 720);
    await page.click('[data-do=close]');
    await page.waitForTimeout(1300);
    check(/^\d+ FPS$/.test(await page.locator('#fps').textContent()), `the counter: ${await page.locator('#fps').textContent()}`);
    check((await car(page))[0] > now[0], 'the race goes on after closing');
    await page.close();
    page = await open(context, 'nl');
    check(await page.evaluate(() => a2racer2.settings.get('resolution') === '720' && a2racer2.settings.get('fps')), 'the settings are kept');
    return [page];
  },

  async touch(check) {
    const context = await browser.newContext({ ...PHONE, locale: 'nl-NL' });
    const page = await open(context, 'nl', (p) => p.locator('#chooser button[data-edition=nl]').tap());
    await until(page, M.FILM);
    for (let i = 0; i < 12 && await mode(page) === M.FILM; i++) { await page.touchscreen.tap(400, 180); await page.waitForTimeout(700); }
    await until(page, M.NAME);
    check(true, 'taps skip the films');
    await page.locator('#name-keyboard button').first().waitFor();
    await page.waitForTimeout(500);
    await page.screenshot({ path: join(pictures, 'touch-name.png') });
    for (const letter of 'JOE') await page.locator('#name-keyboard button', { hasText: new RegExp(`^${letter}$`, 'i') }).first().tap();
    await page.locator('#name-keyboard button').last().tap();
    for (let i = 0; i < 20 && !(await player(page, 'nl')); i++) await page.waitForTimeout(300);
    check((await player(page, 'nl'))?.name.toUpperCase() === 'JOE', `a new player types a name by touch: ${JSON.stringify(await player(page, 'nl'))}`);
    const at = (x, y) => page.touchscreen.tap(400 + (x - 320) * 0.75, y * 0.75); // the game's 640 x 480
    await page.waitForTimeout(600);
    await page.screenshot({ path: join(pictures, 'touch-menu.png') });
    for (let i = 0; i < 6 && await mode(page) === M.MENU; i++) { await at(80, i % 2 ? 85 : 445); await page.waitForTimeout(1100); }
    await until(page, M.DRIVE, 60000);
    await go(page);
    const finger = (type, x, y, id = 7, target = '#wheel') => page.evaluate(([type, x, y, id, target]) => {
      const element = document.querySelector(target); const box = element.getBoundingClientRect(); element.setPointerCapture = () => {};
      element.dispatchEvent(new PointerEvent(type, { pointerId: id, pointerType: 'touch', isPrimary: true, bubbles: true, cancelable: true, clientX: box.left + box.width * x, clientY: box.top + box.height * y }));
    }, [type, x, y, id, target]);
    await finger('pointerdown', 0.5, 0.05);
    await page.waitForTimeout(2200);
    const straight = await car(page);
    check(straight[4] > 3, `the wheel drives: ${(straight[4] * 3.6).toFixed(0)} km/h`);
    await finger('pointermove', 0.95, 0.15);
    await page.waitForTimeout(500);
    const turned = await car(page);
    check(Math.abs(turned[5] - straight[5]) > 15, `the wheel steers: heading ${straight[5].toFixed(0)} -> ${turned[5].toFixed(0)}`);
    await page.screenshot({ path: join(pictures, 'touch-steers.png') });
    await finger('pointerup', 0.95, 0.15);
    check(await page.evaluate(() => a2racer2.wheel.x === 0 && a2racer2.wheel.y === 0), 'and lets go');
    for (const [id, bit] of [['#turbo', 2], ['#brake', 1]]) {
      await finger('pointerdown', 0.5, 0.5, 8, id);
      const down = await page.evaluate(() => a2racer2.buttons);
      await finger('pointerup', 0.5, 0.5, 8, id);
      check(down === bit && await page.evaluate(() => a2racer2.buttons) === 0, `${id} works`);
    }
    await page.tap('#pause');
    await page.waitForTimeout(300);
    check(await mode(page) === M.PAUSE, 'the pause button works');
    await page.touchscreen.tap(400, 180);
    await page.waitForTimeout(300);
    check(await mode(page) === M.DRIVE, 'a tap goes on');
    const three = () => page.evaluate(() => { const canvas = document.getElementById('canvas'); canvas.setPointerCapture = () => {}; for (const type of ['pointerdown', 'pointerup']) for (let i = 1; i < 4; i++) canvas.dispatchEvent(new PointerEvent(type, { pointerId: 20 + i, pointerType: 'touch', bubbles: true, clientX: 200 * i, clientY: 100 })); });
    await three();
    check(!(await page.locator('#wheel').isVisible()), 'three fingers hide the buttons');
    await three();
    check(await page.locator('#wheel').isVisible(), 'and bring them back');
    const overlap = () => page.evaluate(() => {
      const boxes = [...document.querySelectorAll('#corner button, #wheel, #actions button')].filter((e) => e.offsetParent).map((e) => [e.id, e.getBoundingClientRect()]);
      const out = [];
      boxes.forEach(([a, r], i) => {
        if (r.left < 0 || r.top < 0 || r.right > innerWidth || r.bottom > innerHeight) out.push(`${a} is off the screen`);
        for (const [b, q] of boxes.slice(i + 1)) if (r.left < q.right - 1 && q.left < r.right - 1 && r.top < q.bottom - 1 && q.top < r.bottom - 1) out.push(`${a} over ${b}`);
        if (r.width < 44 || r.height < 44) out.push(`${a} is small`);
      });
      return out;
    });
    for (const [w, h] of [[800, 360], [390, 844], [320, 568]]) {
      await page.setViewportSize({ width: w, height: h });
      await page.waitForTimeout(500);
      check(!(await overlap()).length, `the buttons at ${w}x${h}: ${await overlap()}`);
      await page.screenshot({ path: join(pictures, `touch-${w}x${h}.png`) });
    }
    return [page];
  },

  // From launch to a saved player and a relaunch with nothing but the controller.
  async controller(check) {
    const context = await browser.newContext({ viewport: { width: 1280, height: 720 }, locale: 'de-DE' });
    await context.addInitScript(GAMEPAD);
    const button = async (page, n, wait = 250, v = 1) => { await page.evaluate(([n, v]) => padButton(n, v), [n, v]); await page.waitForTimeout(110); await page.evaluate((n) => padButton(n, 0), n); await page.waitForTimeout(wait); };
    let page = await open(context, 'de', (p) => button(p, 0, 900));
    check(await page.title() === 'Autobahn Raser', 'a German browser has the focus on Autobahn Raser and A chooses it');
    await until(page, M.FILM);
    for (let i = 0; i < 40 && await mode(page) !== M.NAME; i++) await button(page, await mode(page) === M.MENU ? 9 : 2, 500);
    await until(page, M.NAME);
    await page.waitForTimeout(500);
    for (const n of [0, 15, 0, 13, 0]) await button(page, n);
    await page.screenshot({ path: join(pictures, 'controller-name.png') });
    await button(page, 9, 900);
    for (let i = 0; i < 40 && !(await player(page, 'de')); i++) await page.waitForTimeout(300);
    const name = (await player(page, 'de'))?.name;
    check(name?.length > 0, `the controller types a name: ${name}`);
    // The right stick has the pointer of the game.
    await page.evaluate(() => { pad.axes[2] = -1; pad.axes[3] = -1; });
    await page.waitForTimeout(500);
    const moved = await page.evaluate(() => { pad.axes[2] = pad.axes[3] = 0; return a2racer2.pointer; });
    check(moved.used && moved.x < 320 && moved.y < 240, 'the right stick moves the pointer');
    await page.evaluate(() => { a2racer2.pointer.x = 300; a2racer2.pointer.y = 60; });
    await button(page, 15);
    await race(page, () => button(page, 9, 900));
    await go(page);
    await page.evaluate(() => { shakes.length = 0; padButton(7, 1); });
    await page.waitForTimeout(2500);
    const speed = (await car(page))[4];
    check(speed > 3, `RT drives: ${(speed * 3.6).toFixed(0)} km/h`);
    const quiet = await page.evaluate(() => shakes.length);
    await page.evaluate(() => { shakes.length = 0; padButton(1, 1); }); // the handbrake
    await page.waitForTimeout(400);
    const turbo = await page.evaluate(() => { padButton(1, 0); return shakes.slice(); });
    await page.waitForTimeout(400);
    check(turbo.some(([a, b]) => a === 0 && b === 0.75) && (await page.evaluate(() => shakes.at(-1))).every((v) => v === 0), `the handbrake shakes the weak motor and stops: ${JSON.stringify(turbo.slice(0, 2))} (${quiet} before it)`);
    await page.evaluate(() => { shakes.length = 0; pad.axes[0] = 1; });
    await page.waitForFunction(() => shakes.some(([a]) => a === 0.75), null, { timeout: 15000 });
    check(true, 'a hit shakes both motors');
    await page.evaluate(() => { pad.axes[0] = 0; });
    await button(page, 9, 400);
    check(await mode(page) === M.PAUSE, 'Start pauses');
    await page.waitForTimeout(400);
    const rest = await page.evaluate(() => { shakes.length = 0; return new Promise((ok) => setTimeout(() => ok(shakes.length), 500)); });
    check(rest === 0, 'and nothing shakes in the pause');
    await button(page, 9, 400);
    await page.evaluate(() => { a2racer2.settings.set('vibration', false); shakes.length = 0; pad.axes[0] = 1; });
    await page.waitForTimeout(2500);
    check(await page.evaluate(() => !shakes.some(([a, b]) => a || b)), 'and nothing shakes with the setting off');
    await page.evaluate(() => { pad.axes[0] = 0; });
    await button(page, 11);
    check(!(await page.locator('#corner').isVisible()), 'R3 hides the buttons of the port');
    await button(page, 11);
    await page.evaluate(() => { window.unplugged = true; });
    await page.waitForTimeout(400);
    check(await mode(page) === M.PAUSE, 'a controller that goes away pauses the race');
    await page.evaluate(() => { window.unplugged = false; padButton(7, 0); });
    await page.waitForTimeout(300);
    await button(page, 9, 400);
    await button(page, 8);
    await until(page, M.QUESTION);
    await button(page, 0, 900);
    for (let i = 0; i < 25 && await mode(page) !== M.MENU; i++) await button(page, 0, 900);
    check(await mode(page) === M.MENU, 'Back and A leave the race');
    await page.close();
    page = await open(context, 'de', (p) => button(p, 0, 900));
    check((await player(page, 'de'))?.name === name, `after a relaunch the player is still ${name}`);
    return [page];
  },

  // Whatever is shown over the race leaves the state its 3D picture starts from as it was: the engine
  // says ERROR when it is not (a flash once made the cut-out edges of the street lights solid).
  async messages(check) {
    const context = await browser.newContext({ viewport: { width: 960, height: 720 }, locale: 'nl-NL' });
    return Promise.all(['nl', 'de'].map(async (edition) => {
      const page = await openPage(context, server.url, edition, undefined, `?test-args=${encodeURIComponent('--view etappe0 --game')}`);
      await until(page, M.DRIVE, 60000);
      await go(page);
      await page.keyboard.down('ArrowUp');
      for (let what = 0; what < (edition === 'de' ? 8 : 1); what++) {
        await page.evaluate((n) => a2racer2.engine.module._a2_page_say(n), what);
        await page.waitForTimeout(what ? 250 : 1200);
        if (!what) await page.screenshot({ path: join(pictures, `messages-${edition}.png`) });
        check(!page.problems.length, `${edition}: message ${what} leaves the picture alone`);
      }
      return page;
    }));
  },

  // The games' own settings program: light at first, also over a save from 1.0.0, and what each choice does.
  async program(check) {
    const pages = [];
    await Promise.all(['nl', 'de'].map(async (edition) => {
      const context = await browser.newContext({ viewport: { width: 960, height: 720 }, locale: 'nl-NL' });
      // The clock decides whether a race has fog (0x412e60): each start here has it when it can.
      await context.addInitScript(() => { const now = Date.now; const foggy = (ms) => (BigInt(Math.floor(ms / 1000)) * 0x343fdn + 0x269ec3n >> 16n) & 1n; Date.now = () => { let at = now(); while (!foggy(at)) at += 1000; return at; }; });
      const query = `?test-args=${encodeURIComponent('--view etappe0 --game')}`;
      const ini = (page, file, key) => page.evaluate(([file, key]) => {
        const { FS } = a2racer2.engine.module, path = `/data/${file}`;
        const text = new TextDecoder('latin1').decode(FS.analyzePath(path).exists ? FS.readFile(path) : a2racer2.engine.files.read(file));
        return Number(text.match(new RegExp(`^${key}\\s*=\\s*(\\d+)`, 'mi'))?.[1]);
      }, [file, key]);
      const light = async (name, before = () => {}) => {
        const page = await context.newPage();
        page.problems = [];
        page.on('pageerror', (e) => page.problems.push(String(e.stack || e)));
        await page.goto(server.url);
        await page.evaluate(before);
        await page.close();
        const race = await openPage(context, server.url, edition, undefined, query);
        await until(race, M.DRIVE, 60000);
        await go(race);
        await race.evaluate(() => a2racer2.engine.pause(true));
        const shot = await race.screenshot({ path: join(pictures, `program-${edition}-${name}.png`) });
        const mean = await race.evaluate(async (text) => {
          const image = await createImageBitmap(new Blob([Uint8Array.from(atob(text), (c) => c.charCodeAt(0))], { type: 'image/png' }));
          const canvas = new OffscreenCanvas(560, 200), c = canvas.getContext('2d');
          c.drawImage(image, -200, -100);
          const { data } = c.getImageData(0, 0, 560, 200);
          let sum = 0;
          for (let i = 0; i < data.length; i += 4) sum += data[i] + data[i + 1] + data[i + 2];
          return sum / (data.length / 4) / 3;
        }, shot.toString('base64'));
        return { race, mean, gamma: await ini(race, 'Game.ini', 'gamma') };
      };
      const first = await light('light');
      check(first.gamma === 0, `${edition}: a new player gets Light`);
      await first.race.evaluate(() => a2racer2.engine.pause(false));
      await first.race.click('#gear');
      const { race } = first;
      check(await race.waitForFunction(() => document.querySelector('#program img').naturalWidth === 270, null, { timeout: 5000 }).then(() => true, () => false), `${edition}: the picture of the settings program`);
      await race.locator('#program').scrollIntoViewIfNeeded();
      await race.screenshot({ path: join(pictures, `program-${edition}-panel.png`) });
      await race.selectOption(`[data-key="${edition}:brightness"]`, 'dark');
      for (const input of await race.locator('#program input').all()) await input.click();
      check(await ini(race, 'Game.ini', 'gamma') === 1 && await ini(race, 'Game.ini', 'fog') === Number(edition === 'nl') && await ini(race, 'Game.ini', 'texturecopy') === 0 && await ini(race, 'Game.ini', '3dsound') === 0 && await ini(race, 'Raser.ini', edition === 'nl' ? 'SIZE' : 'MOVIES') === 0, `${edition}: the choices are in the game's files`);
      check(await race.evaluate(() => a2racer2.settings.get('mute') && document.querySelectorAll('[data-key=mute]:checked').length === 2), `${edition}: No sound is the sound switch`);
      await race.close();
      const dark = await light('dark');
      check(dark.mean < first.mean * 0.9, `${edition}: Dark is darker: ${dark.mean.toFixed(0)} against ${first.mean.toFixed(0)}`);
      await dark.race.click('#gear');
      await dark.race.click('#program-default');
      check(await ini(dark.race, 'Game.ini', 'gamma') === 0 && await ini(dark.race, 'Game.ini', 'fog') === Number(edition === 'de') && !(await dark.race.evaluate(() => a2racer2.settings.get('mute'))), `${edition}: Defaults puts them back`);
      await dark.race.close();
      const fog = await light('fog', edition === 'nl' ? () => { const s = JSON.parse(localStorage.getItem('a2racer2:settings')); s['nl:fog'] = true; localStorage.setItem('a2racer2:settings', JSON.stringify(s)); } : () => { const s = JSON.parse(localStorage.getItem('a2racer2:settings')); s['de:fog'] = false; localStorage.setItem('a2racer2:settings', JSON.stringify(s)); });
      check(Math.abs(fog.mean - first.mean) > 0.5, `${edition}: fog shows: ${fog.mean.toFixed(1)} against ${first.mean.toFixed(1)}`);
      await fog.race.close();
      const old = await light('from-1.0.0', () => { for (const e of ['nl', 'de']) { const files = JSON.parse(localStorage.getItem(`a2racer2:save:${e}`) || '{}'); if (files['Game.ini']) files['Game.ini'] = btoa(atob(files['Game.ini']).replace(/gamma=0/, 'gamma=1')); localStorage.setItem(`a2racer2:save:${e}`, JSON.stringify(files)); } localStorage.setItem('a2racer2:settings', JSON.stringify({ volume: 40 })); });
      check(old.gamma === 0 && Math.abs(old.mean - first.mean) < first.mean * 0.1 && await old.race.evaluate(() => a2racer2.settings.get('volume') === 40), `${edition}: a player of 1.0.0 gets Light too and keeps the rest`);
      pages.push(old.race);
    }));
    return pages;
  },

  async developer(check) {
    const context = await browser.newContext({ viewport: { width: 1000, height: 640 }, locale: 'nl-NL' });
    const page = await open(context, 'nl');
    await newPlayer(page);
    const saved = () => page.evaluate(() => localStorage.getItem('a2racer2:save:nl'));
    for (let i = 0; i < 40 && !(await player(page, 'nl')); i++) await page.waitForTimeout(300); // saved every 30 pictures
    const before = await saved();
    await page.click('#gear');
    check(!(await page.locator('#developer .buttons').isVisible()), 'the developer tools are closed at first');
    await page.check('[data-key=developer]');
    check((await page.locator('#dev-stage option').count()) === 7, 'all 7 stages are in the list');
    await page.selectOption('#dev-stage', '5');
    await page.check('#dev-tweak');
    await page.screenshot({ path: join(pictures, 'developer.png') });
    await Promise.all([page.waitForNavigation(), page.click('[data-open=stage]')]);
    await page.waitForFunction(() => window.a2racer2?.panel, null, { timeout: 60000 });
    await until(page, M.DRIVE, 60000);
    await go(page);
    await press(page, 'l');
    await page.waitForTimeout(400);
    await page.screenshot({ path: join(pictures, 'developer-stage.png') });
    check((await page.evaluate(() => a2racer2.engine.stage())) === 5, 'a later stage opens');
    check(await saved() === before, 'and nothing of it is kept');
    await page.reload();
    await page.locator('#chooser button').first().waitFor({ timeout: 60000 });
    check(true, 'a reload is the regular game again');
    return [page];
  },
};

await Promise.all(Object.entries(parts).filter(([name]) => (wanted.length ? wanted.includes(name) : name !== 'play')).map(async ([name, run]) => {
  const lines = [];
  const check = (ok, what) => { lines.push(`${ok ? 'ok  ' : 'FAIL'} ${what}`); if (!ok) failed++; };
  try {
    for (const page of await run(check)) check(!page.problems.length, `no errors ${page.problems.slice(0, 4).join('\n')}`);
  } catch (error) {
    check(false, String(error.stack || error).split('\n').slice(0, 6).join('\n'));
    let n = 0;
    if (wanted.length === 1) for (const context of browser.contexts()) for (const page of context.pages()) { lines.push(`     mode ${await mode(page).catch(() => '?')} ${page.problems?.slice(0, 3)}`); await page.screenshot({ path: join(pictures, `stopped-${name}-${n++}.png`) }).catch(() => {}); }
  }
  console.log(`${engine} ${name}\n  ${lines.join('\n  ')}`);
}));
await browser.close();
server.close();
console.log(failed ? `${failed} FAILED` : 'all right');
process.exitCode = failed ? 1 : 0;
