// The game program (port/) on the page: its clock, pictures, files, keys and sound.
import { fetchWasm } from '../fetch-retry.js';
import { Audio } from './audio.js';
import { Files } from './files.js';

const DATA = '/data';

export class Engine {
  /**
   * canvas; urls: { script, wasm, speaker, data: the folder of the packs }; manifest of the edition;
   * saves: { name: bytes } written before; onsave(files) after the game wrote something;
   * onwait(on): the player waits for a download.
   */
  constructor({ canvas, urls, manifest, saves = {}, onsave = () => {}, onwait = () => {}, onframe = () => {} }) {
    Object.assign(this, { canvas, urls, saves, onsave, onwait, onframe });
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
    this.running = Promise.resolve(this.module.callMain([DATA, ...args]));
    return this.running;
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

  pause(on) {
    if (on === this.paused) return;
    this.clock();
    this.paused = on;
    this.audio.pause(on);
    if (on) cancelAnimationFrame(this.asked);
    else if (this.next) this.request();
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
      await this.files.need(path);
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
  letter(code) { this.module._a2_letter(code); }
  /** In pixels of the canvas. button: 0 moved, 1 down, 2 up. */
  mouse(x, y, button) { this.module._a2_mouse(Math.round(x), Math.round(y), button); }
}
