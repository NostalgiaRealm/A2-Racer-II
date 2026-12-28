// orig.mjs EDITION PROGRAM OUT step...   the original in Wine, hidden and silent.
// steps: wait:S shot:name key:K type:T down:K up:K click:x,y move:x,y
import { spawn, execFileSync, spawnSync } from 'node:child_process'; import fs from 'node:fs'; import path from 'node:path';
const [ed, prog, out, ...steps] = process.argv.slice(2); const here = import.meta.dirname; fs.mkdirSync(out, { recursive: true });
if (!prog || !fs.statSync(path.join(import.meta.dirname, 'orig', ed, prog), { throwIfNoEntry: false })?.isFile()) { console.error('no such program:', ed, prog); process.exit(2); }
const D = process.env.DN || (ed.startsWith('nl') ? ':241' : ':242'), prefix = path.join(here, `wp-${D.slice(1)}`), dir = path.join(here, 'orig', ed); fs.mkdirSync(prefix, { recursive: true });
const Q = '/home/rick/Documents/Work/Ports/references/quiet-audio/quiet-audio';
const sleep = (s) => new Promise((r) => setTimeout(r, s * 1000));
if (!process.env.NOOPT) fs.copyFileSync(path.join(here, 'saves', ed.slice(0, 2) + '-options.ras'), path.join(dir, 'options.ras'));
const x = spawn('Xvfb', [D, '-screen', '0', '640x480x24', '-nolisten', 'tcp'], { stdio: 'ignore' }); await sleep(1);
const env = [`WAYLAND_DISPLAY=/nonexistent`, `DISPLAY=${D}`, `WINEPREFIX=${prefix}`, 'NOCD=C', 'WINEDEBUG=-all', 'WINEDLLOVERRIDES=mscoree,mshtml=;winemenubuilder.exe=d'];
const g = spawn(Q, [...(process.env.REC ? ['--record', process.env.REC] : []), 'distrobox-host-exec', 'env', ...env, 'sh', '-c', `cd "$1" && exec wine "./$2" $3`, 'sh', dir, prog, process.env.ARG || ""], { stdio: ['ignore', fs.openSync(`${out}/wine.log`, 'w'), 'inherit'] });
let ended = false; g.on('exit', (c) => { ended = true; console.log('program ended', c); });
const xd = (...a) => spawnSync('xdotool', a, { env: { ...process.env, DISPLAY: D } });
for (const st of steps) {
  const i = st.indexOf(':'), k = st.slice(0, i), a = st.slice(i + 1);
  if (k === 'wait') await sleep(+a);
  if (k === 'shot') spawnSync('import', ['-display', D, '-window', 'root', `${out}/${a}.png`]);
  if (k === 'key') { xd('keydown', a); await sleep(0.12); xd('keyup', a); await sleep(0.1); }
  if (k === 'down') xd('keydown', a);
  if (k === 'up') xd('keyup', a);
  if (k === 'type') xd('type', '--delay', '120', a);
  if (k === 'move') xd('mousemove', ...a.split(','));
  if (k === 'click') { xd('mousemove', ...a.split(',')); await sleep(0.4); xd('mousedown', '1'); await sleep(0.15); xd('mouseup', '1'); await sleep(0.2); }
}
spawnSync('distrobox-host-exec', ['env', `WINEPREFIX=${prefix}`, 'wineserver', '-k']); await sleep(0.5); x.kill(); process.exit(0);
