// The game program (port/) on the page: its clock, pictures, files, keys and sound.
import { fetchWasm } from '../fetch-retry.js';
import { Audio } from './audio.js';
import { Files } from './files.js';

const DATA = '/data';
export const MODE = { WAIT: 0, MENU: 1, NAME: 2, FILM: 3, DRIVE: 4, PAUSE: 5, QUESTION: 6, OVER: 7 }; // port/src/page.h

export class Engine {
  /**
   * canvas; urls: { script, wasm, speaker, data: the folder of the packs }; manifest of the edition;
   * saves: { name: bytes } written before; onsave(files) after the game wrote something;
   * onwait(on): the player waits for a download; onfail(error): it failed, resolves when to ask again.
   */
  constructor({ canvas, urls, manifest, saves = {}, onsave = () => {}, onwait = () => {}, onfail = () => new Promise((again) => { setTimeout(again, 3000); }), onframe = () => {} }) {
    Object.assign(this, { canvas, urls, saves, onsave, onwait, onfail, onframe });
    this.files = new Files(manifest, urls.data);
    this.paused = false;
    this.time = 0;       // of the game, ms
    this.last = null;    // of the page, at the last look
    this.frames = 0;
    this.written = new Map();
    this.waiting = null;
  }

  async start() {
    const [{ default: create }, wasm] = await Promise.all([import(this.urls.script), fetchWasm(this.urls.wasm)]);
    this.module = await create({
      canvas: this.canvas,
      host: this,
      noInitialRun: true,
      instantiateWasm: (imports, done) => { WebAssembly.instantiate(wasm, imports).then((instance) => done(instance, wasm)); return {}; },
      print: (t) => this.log(t),
      printErr: (t) => this.log(t),
    });
    const { FS } = this.module;
    FS.mkdir(DATA);
    for (const [name, bytes] of Object.entries(this.saves)) {
      FS.writeFile(`${DATA}/${name}`, bytes);
      this.written.set(name, FS.stat(`${DATA}/${name}`).mtime.getTime());
    }
    this.audio = new Audio(this.urls.speaker, {
      rate: () => this.module._a2_mix_rate(),
      mix: (n) => {
        const at = this.module._a2_mix(n);
        return at ? this.module.HEAPF32.slice(at >> 2, (at >> 2) + n * 2) : null;
      },
    });
  }

  /** Runs until the player leaves the game. */
  run(args = []) {
    this.last = performance.now();
    return new Promise((ended, broken) => {
      this.ended = ended;
      // After its first wait the program runs from the clock of the page, and what goes wrong in it
      // comes out there.
      const caught = (error) => { if (error instanceof WebAssembly.RuntimeError || error?.name === 'ExitStatus') broken(error); };
      window.addEventListener('error', (e) => caught(e.error));
      window.addEventListener('unhandledrejection', (e) => caught(e.reason));
      this.module.callMain([DATA, ...args]);
    });
  }

  log(text) {
    if (/ERROR/.test(text)) console.error(text);
    else if (this.verbose) console.log(text);
  }

  // What the program asks (port/web/platform/host.js)

  clock() {
    const now = performance.now();
    // A tab that slept or a computer that was busy does not make the game jump.
    if (!this.paused) this.time += Math.min(now - this.last, 250);
    this.last = now;
    return this.time;
  }

  frame(drawn) {
    if (drawn) {
      this.frames++;
      this.onframe();
    }
    this.audio.fill();
    this.keepSaves();
    return new Promise((resolve) => {
      this.next = resolve;
      if (!this.paused) this.request();
    });
  }

  request() {
    this.asked = requestAnimationFrame(() => {
      const { next } = this;
      this.next = null;
      next?.();
    });
  }

  /** Bit 0: a hit since the last look; bit 1: the turbo or the handbrake pushes. */
  force() { return this.module?._a2_page_force?.() || 0; }

  pause(on) {
    if (on === this.paused) return;
    this.clock();
    this.paused = on;
    this.audio.pause(on);
    if (on) cancelAnimationFrame(this.asked);
    else if (this.next) this.request();
  }

  /** One picture while the game stands still, for a new size or look. */
  redraw() {
    if (!this.paused || !this.next) return;
    const { next } = this;
    this.next = null;
    next();
  }

  fileSize(path) { return this.files.size(path); }
  fileData(path) { return this.files.read(path); }
  archiveSize(path) { return this.files.archiveSize(path); }
  filmOpen(path) { return this.files.filmOpen(path); }
  filmRead(put) { this.files.filmRead(put); }
  filmHave() { return this.files.filmHave(); }
  filmClose() { this.files.filmClose(); }

  /** The program needs a file that is not here yet. */
  async need(path) {
    this.clock();
    const { time } = this;
    this.onwait(true);
    try {
      for (;;) {
        try {
          await this.files.need(path);
          break;
        } catch (error) {
          console.warn(String(error));
          await this.onfail(error);
        }
      }
    } finally {
      this.onwait(false);
      this.time = time; // the wait is not part of the game
      this.last = performance.now();
    }
  }

  // What the game writes: careers and settings

  keepSaves(now = false) {
    if (!now && this.frames % 30) return;
    const { FS } = this.module;
    let changed = false;
    for (const name of FS.readdir(DATA)) {
      if (name === '.' || name === '..') continue;
      const time = FS.stat(`${DATA}/${name}`).mtime.getTime();
      if (this.written.get(name) === time) continue;
      this.written.set(name, time);
      changed = true;
    }
    if (changed) this.onsave(Object.fromEntries([...this.written.keys()].map((name) => [name, FS.readFile(`${DATA}/${name}`)])));
  }

  // Input

  /** scancode and keycode as SDL has them: source/input/keyboard.js. */
  key(scancode, sym, down) { this.module._a2_key(scancode, sym, down ? 1 : 0); }
  /** A file that comes in place of the game's own, for this run. */
  put(name, text) { this.module.FS.writeFile(`${DATA}/${name}`, Uint8Array.from(text, (c) => c.charCodeAt(0) & 255)); }
  /** One value of an ini file of the game, as Windows's WritePrivateProfileString. */
  ini(name, section, key, value) {
    const { FS } = this.module;
    const path = `${DATA}/${name}`;
    const bytes = FS.analyzePath(path).exists ? FS.readFile(path) : this.files.read(name);
    const lines = Array.from(bytes, (b) => String.fromCharCode(b)).join('').split('\n');
    const is = (a, b) => a.trim().toLowerCase() === b.toLowerCase();
    const head = lines.findIndex((l) => is(l, `[${section}]`));
    if (head < 0) lines.push(`[${section}]\r`, `${key}=${value}\r`, '');
    else {
      let at = head + 1;
      while (at < lines.length && !/^\s*\[/.test(lines[at]) && !is(lines[at].split('=')[0], key)) at++;
      if (at < lines.length && !/^\s*\[/.test(lines[at])) {
        const old = lines[at].slice(lines[at].indexOf('=') + 1);
        if (Number.parseInt(old, 10) === value) return;
        lines[at] = `${key}=${value}\r`;
      } else lines.splice(head + 1, 0, `${key}=${value}\r`);
    }
    this.put(name, lines.join('\n'));
  }

  /** Which of MODE the game is in, and what it waits for. */
  mode() { return this.module._a2_page_mode(); }
  stage() { return this.module._a2_page_stage(); }
  /** How far the instruments in a corner (0 top left, 1 top right, 2 bottom left, 3 bottom right) keep from it, in pixels of the canvas. */
  room(corner, x, y) { this.module._a2_page_room(corner, x, y); }
  /** x, y: -1..1; buttons: 1 handbrake, 2 turbo. */
  joystick(x, y, buttons) { this.module._a2_joystick(x, y, buttons); }
  /** The size of the 3D picture; 0 0: the canvas's. */
  picture(w, h, samples) { this.module._ff_picture(w, h, samples); }
  samples() { return this.module._ff_samples(); }
  letter(code) { this.module._a2_letter(code); }
  /** In pixels of the canvas. button: 0 moved, 1 down, 2 up. */
  mouse(x, y, button) { this.module._a2_mouse(Math.round(x), Math.round(y), button); }
}
