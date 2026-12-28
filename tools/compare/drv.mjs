// drv.mjs OUT query step...   drives tools/dev.html
import { chromium, firefox, webkit } from 'playwright';
import fs from 'node:fs';
import { serve } from '../tools/serve.mjs';
const [out, query, ...steps] = process.argv.slice(2); fs.mkdirSync(out, { recursive: true });
const s = await serve(new URL('..', import.meta.url).pathname.replace(/%20/g, ' ').replace(/%2C/gi, ','));
const eng = { chromium, firefox, webkit }[process.env.B || 'chromium'];
const b = await eng.launch(eng === chromium ? { channel: 'chromium', ignoreDefaultArgs: ['--mute-audio'], args: ['--use-gl=angle', '--use-angle=gl', '--enable-gpu', '--ignore-gpu-blocklist', '--autoplay-policy=no-user-gesture-required'] } : {});
const [W, H] = (process.env.SIZE || '960x720').split('x').map(Number);
const p = await b.newPage({ viewport: { width: W, height: H } }); const log = fs.createWriteStream(out + '/console.log'); const t0 = Date.now();
const note = (t) => log.write(((Date.now() - t0) / 1000).toFixed(1) + ' ' + t + '\n');
p.on('console', (m) => note(m.text())); p.on('pageerror', (e) => note('PAGEERROR ' + (e.stack || e)));
try {
  await p.goto(`${s.url}tools/dev.html?${query}`);
  await p.waitForFunction(() => window.engine, null, { timeout: 30000 });
  for (const st of steps) {
    const i = st.indexOf(':'), k = st.slice(0, i), a = st.slice(i + 1);
    if (k === 'wait') await p.waitForTimeout(a * 1000);
    if (k === 'shot') await p.screenshot({ path: `${out}/${a}.png` });
    if (k === 'key') await p.keyboard.press(a, { delay: 80 });
    if (k === 'type') await p.keyboard.type(a, { delay: 80 });
    if (k === 'down') await p.keyboard.down(a);
    if (k === 'up') await p.keyboard.up(a);
    if (k === 'eval') console.log(JSON.stringify(await p.evaluate(a)));
    if (k === 'move') { const [x, y] = a.split(',').map(Number); await p.mouse.move(x, y); }
    if (k === 'click') { const [x, y] = a.split(',').map(Number), w = Math.min(W, H * 4 / 3), h = w * 0.75; await p.mouse.move((W - w) / 2 + x * w / 640, (H - h) / 2 + y * h / 480); await p.waitForTimeout(150); await p.mouse.down(); await p.waitForTimeout(120); await p.mouse.up(); }
  }
} catch (e) { note('FAIL ' + e); console.log('FAIL', String(e).slice(0, 400)); }
await b.close(); s.close(); log.end();
