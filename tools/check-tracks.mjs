// check-tracks.mjs [seconds]   Opens every stage of both editions, each with another car, lets the
// computer drive and reports crashes, missing files, empty pictures and the heap.
// ENGINE=engine-check (MEMORY_CHECK=1 tools/build-engine.sh) uses the program that stops at any access
// outside a table; CARS=1 also drives every car, new and with 98 % damage.
import { chromium } from 'playwright';
import { execFileSync } from 'node:child_process';
import fs from 'node:fs';
import { serve } from './serve.mjs';
const root = decodeURIComponent(new URL('..', import.meta.url).pathname);
const seconds = Number(process.argv[2] || 20);
fs.mkdirSync(`${root}build/check`, { recursive: true });
const s = await serve(root);
const b = await chromium.launch({ channel: 'chromium', ignoreDefaultArgs: ['--mute-audio'], args: ['--use-gl=angle', '--use-angle=gl', '--enable-gpu', '--ignore-gpu-blocklist', '--autoplay-policy=no-user-gesture-required'] });
const jobs = [['nl', 7], ['de', 9]].flatMap(([e, n]) => Array.from({ length: n }, (_, i) => [e, i, i % 7])).concat([['nl', 0, 6], ['de', 0, 6]]);
if (process.env.CARS) for (const e of ['nl', 'de']) for (let car = 0; car < 7; car++) jobs.push([e, car, car, 98], [e, (car + 3) % 7, car, 0]);
let bad = 0;
const work = async () => {
  for (let job; (job = jobs.shift());) {
    const [e, stage, car, damage = 0] = job;
    const save = `build/check/${e}-${stage}-${car}-${damage}.ras`;
    execFileSync('python3', [`${root}tools/make-save.py`, e, `s${stage},${car},${damage}`, `${root}${save}`]);
    const p = await b.newPage({ viewport: { width: 640, height: 480 } });
    const said = [];
    p.on('console', (m) => { if (m.type() === 'error') said.push(m.text() + ' ' + m.location().url); });
    p.on('pageerror', (x) => said.push(String(x)));
    p.on('response', (r) => { if (r.status() >= 400 && !/favicon/.test(r.url())) said.push(`${r.status()} ${r.url()}`); });
    try {
      await p.goto(`${s.url}tools/dev.html?edition=${e}&save=${save},work/saves/${e}-menu.ini&engine=${process.env.ENGINE || 'engine'}&args=--after-race --autopilot`);
      await p.waitForFunction(() => window.engine?.module?._a2_page_mode() === 1, null, { timeout: 30000 });
      await p.waitForTimeout(700); await p.keyboard.press('Enter', { delay: 150 });
      await p.waitForFunction(() => engine.module._a2_page_mode() === 4, null, { timeout: 40000 });
      const r = await p.evaluate(async (seconds) => {
        const m = engine.module; const at = () => [...m.HEAPF32.slice(m._a2_page_car() >> 2, (m._a2_page_car() >> 2) + 10)];
        const f0 = engine.frames; let way = 0; let last = null; const seen = new Set(); let nan = false;
        for (let i = 0; i < seconds; i++) {
          await new Promise((ok) => setTimeout(ok, 1000));
          const c = at(); if (c.some((v) => !(Math.abs(v) < 1e9))) nan = true;
          if (last) way += Math.hypot(c[1] - last[1], c[3] - last[3]); last = c; seen.add(m._a2_page_mode());
        }
        return { stage: m._a2_page_stage(), time: last[0], way: Math.round(way / 10), damage: last[6], fps: Math.round((engine.frames - f0) / seconds), heap: m.HEAPU8.length >> 20, nan };
      }, seconds);
      const shot = await p.screenshot({ path: `${root}build/check/${e}-${stage}-${car}.png` });
      for (let i = said.length; i--;) if (/favicon/.test(said[i])) said.splice(i, 1);
      const ok = !said.length && !r.nan && (damage || r.way > 60) && r.stage === stage && shot.length > 40000;
      if (!ok) bad++;
      console.log(`${ok ? 'ok  ' : 'BAD '}${e} stage ${stage + 1} car ${car} damage ${damage} ${JSON.stringify(r)} picture ${shot.length >> 10} KB ${said.slice(0, 4).join(' | ')}`);
    } catch (x) { bad++; console.log(`BAD ${e} stage ${stage + 1} car ${car} ${String(x).slice(0, 200)} ${said.slice(0, 4).join(' | ')}`); }
    await p.close();
  }
};
await Promise.all([work(), work(), work(), work()]);
await b.close(); s.close?.(); console.log(bad ? `${bad} problems` : 'every stage opens and drives'); process.exit(bad ? 1 : 0);
