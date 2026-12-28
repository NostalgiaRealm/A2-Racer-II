// check-steps.mjs [out.json]   The same timed keys at 30, 60, 120 and 240 pictures a second, on a clock
// of its own: where the car is, how fast, and what it hit, at the same moments of the race.
import { chromium } from 'playwright';
import fs from 'node:fs';
import { serve } from './serve.mjs';
const root = new URL('..', import.meta.url).pathname.replace(/%20/g, ' ').replace(/%2C/gi, ',');
const s = await serve(root);
const b = await chromium.launch({ channel: 'chromium', args: ['--use-gl=angle', '--use-angle=gl', '--enable-gpu', '--ignore-gpu-blocklist'] });
// Straight on with the brake, and a turn up to the first touch of a rail or another car; what follows a
// touch differs from run to run, as it does in the original.
const RUNS = {
  straight: { keys: [[0, 'ArrowUp', true], [3000, 'ArrowUp', false], [3000, 'ArrowDown', true], [3800, 'ArrowDown', false], [3800, 'ArrowUp', true]], at: [1, 2, 3, 3.4, 3.8, 4.5, 5.2] },
  turn: { keys: [[0, 'ArrowUp', true], [2500, 'ArrowLeft', true], [3000, 'ArrowLeft', false]], at: [2.5, 2.75, 3] },
};
async function play(edition, fps, { keys: KEYS, at: AT }, { drop = false, pause = false } = {}) {
  const p = await b.newPage({ viewport: { width: 640, height: 480 } });
  await p.addInitScript(({ fps, drop }) => {
    let t = 1000; const c = new MessageChannel(); const todo = [];
    performance.now = () => t;
    window.step = 0;
    window.requestAnimationFrame = (f) => { todo.push(f); c.port2.postMessage(0); return 0; };
    window.cancelAnimationFrame = () => { todo.length = 0; };
    c.port1.onmessage = () => { const f = todo.shift(); if (!f) return; window.step++; t += (drop && window.step % 97 === 0 ? 5 : 1) * 1000 / fps; window.beat?.(); f(t); };
  }, { fps, drop });
  await p.goto(`${s.url}tools/dev.html?edition=${edition}&save=work/saves/${edition}-half.ras,work/saves/${edition}-menu.ini&args=--after-race`);
  await p.waitForFunction(() => window.engine?.module);
  return p.evaluate(async ({ KEYS, AT, pause }) => {
    const m = engine.module; const key = (code, down) => dispatchEvent(new KeyboardEvent(down ? 'keydown' : 'keyup', { code, key: code }));
    const car = () => [...m.HEAPF32.slice(m._a2_page_car() >> 2, (m._a2_page_car() >> 2) + 10)];
    const until = (test) => new Promise((ok) => { window.beat = () => { if (test()) { window.beat = null; ok(); } }; });
    await until(() => m._a2_page_mode() === 1);
    key('Enter', true); let n = window.step; await until(() => window.step > n + 20); key('Enter', false);
    await until(() => m._a2_page_mode() === 4);
    const got = []; const keys = KEYS.map((k) => [...k]); let last = 0; let paused = false;
    key('ArrowUp', true); keys.shift();
    await until(() => {
      const c = car(); const t = c[0];
      if (t < last) return false;
      while (keys.length && t * 1000 >= keys[0][0] - 0.5) { key(keys[0][1], keys[0][2]); keys.shift(); }
      if (pause && t > 1.5 && !paused) { paused = true; engine.pause(true); setTimeout(() => engine.pause(false), 150); }
      while (got.length < AT.length && t >= AT[got.length] - 1e-4) got.push(c.map((v) => Math.round(v * 100) / 100));
      last = t;
      return got.length === AT.length;
    });
    return got;
  }, { KEYS, AT, pause }).finally(() => p.close());
}
let bad = 0; const all = {};
const FPS = [['30', 30], ['60', 60], ['120', 120], ['240', 240], ['60 with dropped pictures', 60, { drop: true }], ['60 with a pause', 60, { pause: true }]];
for (const edition of ['nl', 'de']) for (const [what, run] of Object.entries(RUNS)) {
  const got = await Promise.all(FPS.map(([, fps, how]) => play(edition, fps, run, how)));
  all[`${edition} ${what}`] = Object.fromEntries(FPS.map(([name], i) => [name, got[i]]));
  FPS.forEach(([name], i) => {
    const kmh = got[i].map((c, j) => (c[4] - got[1][j][4]) * 3.6), turn = got[i].map((c, j) => (c[5] - got[1][j][5]) * 360 / 4096), way = got[i].map((c, j) => Math.hypot(c[1] - got[1][j][1], c[3] - got[1][j][3]) / 10);
    const worst = (a) => Math.max(...a.map(Math.abs));
    const ok = worst(kmh) <= 4 && worst(turn) <= 2.5 && worst(way) <= 1.5; if (!ok) bad++;
    console.log(`${ok ? 'ok  ' : 'BAD '}${edition} ${what} ${name.padEnd(26)} most off: ${worst(kmh).toFixed(1)} km/h, ${worst(turn).toFixed(1)} degrees, ${worst(way).toFixed(1)} m; speeds ${got[i].map((c) => (c[4] * 3.6).toFixed(0)).join(' ')}`);
  });
}
if (process.argv[2]) fs.writeFileSync(process.argv[2], JSON.stringify(all, null, 1));
await b.close(); s.close?.(); console.log(bad ? `${bad} runs differ` : 'the same at every rate'); process.exit(bad ? 1 : 0);
