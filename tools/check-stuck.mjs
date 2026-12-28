// check-stuck.mjs nl|de STAGE CAR [RUNS] [SECONDS]   Drives a stage with the arrow keys on a clock of its own,
// faster than real time, and reports every place where the car hangs although the driver backs up
// and steers away (START=chunk: from that part of the road), and whether the finish is reached. PICTURES=folder keeps a picture of each hang.
import { chromium } from 'playwright';
import { execFileSync } from 'node:child_process';
import fs from 'node:fs';
import { serve } from './serve.mjs';
const root = decodeURIComponent(new URL('..', import.meta.url).pathname);
const [edition, stage, car, runs = 2, most = 900] = process.argv.slice(2).map((a, i) => (i ? Number(a) : a));
const s = await serve(root);
const b = await chromium.launch({ channel: 'chromium', args: ['--use-gl=angle', '--use-angle=gl', '--enable-gpu', '--ignore-gpu-blocklist'] });
fs.mkdirSync(`${root}build/check`, { recursive: true });
const save = `build/check/stuck-${edition}-${stage}-${car}.ras`;
execFileSync('python3', [`${root}tools/make-save.py`, edition, `s${stage},${car}`, `${root}${save}`]);
let bad = 0;
await Promise.all(Array.from({ length: runs }, async (_, run) => {
  const p = await b.newPage({ viewport: { width: 320, height: 240 } });
  const lines = []; p.on('console', (m) => { if (process.env.LOG || /^(jam:|result:|wrecked|out of time|arrest)/.test(m.text())) lines.push(m.text()); if (lines.length > 4000) lines.splice(0, 2000); });
  const said = []; p.on('pageerror', (e) => said.push(String(e.stack || e).slice(0, 500)));
  if (process.env.TRAIL) await p.addInitScript(() => { window.trail = true; });
  await p.addInitScript({ path: `${root}tools/lib/driver.js` });
  await p.addInitScript(() => {
    let t = 1000; const c = new MessageChannel(); const todo = [];
    performance.now = () => t;
    window.requestAnimationFrame = (f) => { todo.push(f); c.port2.postMessage(0); return 0; };
    window.cancelAnimationFrame = () => { todo.length = 0; };
    c.port1.onmessage = () => { const f = todo.shift(); if (!f) return; t += 1000 / 60; window.beat?.(t); f(t); };
  });
  await p.goto(`${s.url}tools/dev.html?edition=${edition}&engine=${process.env.ENGINE || 'engine'}&save=${save},work/saves/${edition}-menu.ini&args=${process.env.START ? `--view etappe${stage} --game --start-chunk ${process.env.START}` : '--after-race'}${process.env.LOG && !process.env.START ? ' --env A2_COL_LOG 1 --env A2_OVERLAP_LOG 1' : ''}`);
  await p.waitForFunction(() => [1, 4].includes(window.engine?.module?._a2_page_mode()));
  const r = await p.evaluate(async ({ most }) => {
    const m = engine.module, at = m._a2_page_car() >> 2; m._a2_page_guide();
    const held = {}; const key = (code, down) => { if (!!held[code] === down) return; held[code] = down; dispatchEvent(new KeyboardEvent(down ? 'keydown' : 'keyup', { code, key: code })); };
    const hangs = [], trail = [], drive = makeDriver(key); let inRace = false;
    return new Promise((ok) => {
      const done = (why) => { window.beat = null; ok({ why, race: Math.round(m.HEAPF32[at]), damage: m.HEAPF32[at + 6], hangs, ...(window.trail ? { trail } : {}) }); };
      window.beat = (t) => {
        const mode = m._a2_page_mode();
        if (mode === 1) { if (inRace) done('menu'); else key('Enter', Math.floor(t / 400) % 2 === 0); return; }
        if (mode === 7) return done('over');
        if (mode !== 4) return;
        if (!inRace) { inRace = true; key('Enter', false); }
        const c = m.HEAPF32.subarray(at, at + 12); const v = c[4] * 3.6;
        if (c[0] <= 0) return;
        if (c[0] - (window.noted || 0) > 20) { window.noted = c[0]; trail.push([c[0], c[1], c[3], v, c[5], c[10] * 9, c[11] * 9, c[6]].map(Math.round).join(' ')); }
        if (c[0] > most) return done('time');
        const why = drive(c);
        if (why === 'hangs') hangs.push([c[0], c[1], c[3], v, c[5]].map(Math.round).join(' '));
        if (why) done(why);
      };
    });
  }, { most });
  if (process.env.ENDS || /hangs|circles/.test(r.why) || said.length) { bad++; if (process.env.LOG) fs.writeFileSync(`${process.env.LOG}-${run}.log`, lines.join('\n')); if (process.env.PICTURES) { await p.setViewportSize({ width: 640, height: 480 }); await p.screenshot({ path: `${process.env.PICTURES}/hang-${edition}-${stage}-${car}-${run}.png` }); } }
  const told = lines.filter((l) => /^(jam:|result:|wrecked|out of time|arrest)/.test(l)); if (told.length) console.log('   ' + told.join('; '));
  console.log(`${r.why === 'hangs' || said.length ? 'BAD ' : 'ok  '}${edition} stage ${stage + 1} car ${car}: ${JSON.stringify(r)} ${said.join(' ')}`);
  await p.close();
}));
await b.close(); s.close?.(); process.exit(bad ? 1 : 0);
