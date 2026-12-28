// The game on the page: the size of the picture, every way to steer, and the buttons.
import { MODE } from './engine/engine.js';
import { Gamepads, PAD } from './input/gamepad.js';
import { Keyboard, sdlKey } from './input/keyboard.js';
import { bindHold, Wheel } from './input/touch.js';
import { memoryBudget } from './settings.js';
import { storeSaves } from './saves.js';
import { t } from './strings.js';
import { Repeat } from './ui/focus.js';
import { NameKeyboard } from './ui/name-keyboard.js';
import { safeAreaInsets } from './ui/safe-area.js';
import { applyProgram } from './program.js';
import { SettingsPanel } from './ui/settings-panel.js';

const $ = (id) => document.getElementById(id);
const HANDBRAKE = 1; // the buttons of the original's joystick
const TURBO = 2;

const icon = (paths) => `<svg viewBox="0 0 24 24" aria-hidden="true">${paths}</svg>`;
const ICONS = {
  gear: icon('<circle cx="12" cy="12" r="3.2"/><path d="M12 2.8v3M12 18.2v3M2.8 12h3M18.2 12h3M5.5 5.5l2.1 2.1M16.4 16.4l2.1 2.1M5.5 18.5l2.1-2.1M16.4 7.6l2.1-2.1"/><circle cx="12" cy="12" r="6.6"/>'),
  back: icon('<path d="M10 5l-6 6 6 6M4 11h10a6 6 0 0 1 6 6v2"/>'),
  pause: icon('<path d="M8 5v14M16 5v14"/>'),
  camera: icon('<path d="M3 8h4l2-3h6l2 3h4v11H3z"/><circle cx="12" cy="13" r="3.5"/>'),
  look: icon('<path d="M12 4v13M6 12l6 6 6-6M5 21h14"/>'),
  brake: icon('<circle cx="12" cy="12" r="6.5"/><path d="M12 8.5v4M12 15.3v.2M4 5.5a10.5 10.5 0 0 0 0 13M20 5.5a10.5 10.5 0 0 1 0 13"/>'),
  turbo: icon('<path d="M5 5l7 7-7 7M12 5l7 7-7 7"/>'),
};

export class App {
  /** options: { edition, settings, developer: what its tools asked for this start, or null, leave(), otherVersion(), develop(wish) }. */
  constructor(options) {
    Object.assign(this, options);
    this.canvas = $('canvas');
    this.port = $('port');
    this.input = matchMedia('(pointer: coarse)').matches ? 'touch' : 'keys'; // what was used last
    this.camera = 0;
    this.dirty = true;
    this.hidden = false; // F9
    this.running = true;
    this.mode = -1;
    this.releases = [];
    this.held = new Set(); // keys that are down for the game
    this.buttons = 0; // of the screen: HANDBRAKE, TURBO
    this.pointer = { x: 320, y: 240, used: false }; // the game's own, moved by a controller
    this.limits = { size: 4096, samples: 0, memory: memoryBudget() };
  }

  /** args: for the checks. */
  async start(engine, args) {
    this.engine = engine;
    this.setMaster();
    const gl = document.createElement('canvas').getContext('webgl2');
    if (gl) {
      this.limits.size = Math.min(gl.getParameter(gl.MAX_TEXTURE_SIZE), gl.getParameter(gl.MAX_RENDERBUFFER_SIZE), 8192);
      this.limits.samples = gl.getParameter(gl.MAX_SAMPLES);
      gl.getExtension('WEBGL_lose_context')?.loseContext();
    }
    this.buildButtons();
    this.bind();
    this.layout();
    this.settings.listeners.add((key) => this.settingChanged(key));
    applyProgram(this.edition.id, this.settings, engine);
    requestAnimationFrame((now) => this.look(now));
    $('loading').hidden = true;
    engine.run([...args, ...this.developerArgs()]).then(() => this.ended(), (error) => this.fail(error));
  }

  ended() {
    if (this.stopped) return;
    this.stopped = true;
    this.engine.keepSaves(true);
    this.leave();
  }

  /** The developer tools: a race of its own, from which nothing is kept (store). */
  developerArgs() {
    const { developer, engine } = this;
    if (!developer) return [];
    if (developer.film) return ['--no-intro', '--film', developer.film];
    if (developer.tweak) engine.put('Raser.ini', engine.files.text('Raser.ini').replace(/TWEAK_MODE\s*=\s*0/, 'TWEAK_MODE=1'));
    return ['--view', `etappe${developer.stage}`, '--game'];
  }

  // What the player keeps.
  store(files) {
    if (this.developer) return;
    if (!storeSaves(this.edition.id, files) && !this.saidNotSaved) {
      this.saidNotSaved = true;
      this.notice(t('notSaved'), 9000);
    }
  }

  setMaster() {
    this.engine.audio.setMaster(this.settings.get('volume') / 100, this.settings.get('mute'));
  }

  settingChanged(key) {
    if (key === 'volume' || key === 'mute') this.setMaster();
    if (key === 'fullscreen') this.fillScreen();
    if (key.startsWith(`${this.edition.id}:`)) applyProgram(this.edition.id, this.settings, this.engine);
    if (key === 'touch' && this.settings.get('touch') === 'on') this.input = 'touch';
    this.dirty = true;
    this.mode = -1;
  }

  fillScreen() {
    const page = document.documentElement;
    const now = document.fullscreenElement || document.webkitFullscreenElement;
    const wanted = this.settings.get('fullscreen');
    try {
      if (wanted && !now) (page.requestFullscreen || page.webkitRequestFullscreen)?.call(page, { navigationUI: 'hide' })?.catch?.(() => {});
      if (!wanted && now) (document.exitFullscreen || document.webkitExitFullscreen)?.call(document)?.catch?.(() => {});
    } catch { /* not possible here */ }
  }

  get touch() {
    const choice = this.settings.get('touch');
    return choice === 'on' || (choice === 'auto' && this.input === 'touch');
  }

  // The picture fills the page; the game's instruments make room for the buttons.
  layout() {
    this.dirty = false;
    const w = Math.max(1, innerWidth);
    const h = Math.max(1, innerHeight);
    const ratio = devicePixelRatio || 1;
    const outW = Math.min(this.limits.size, Math.max(1, Math.round(w * ratio)));
    const outH = Math.min(this.limits.size, Math.max(1, Math.round(h * ratio)));
    const size = this.settings.renderSize(outW, outH, this.limits);
    if (this.canvas.width !== outW) this.canvas.width = outW;
    if (this.canvas.height !== outH) this.canvas.height = outH;
    this.engine.picture(size.width, size.height, size.samples);
    this.drawn = size;
    this.panel?.show(size, this.limits);

    const tall = h > w * 1.15;
    this.port.classList.toggle('tall', tall);
    const safe = safeAreaInsets();
    const rect = (id) => {
      const r = $(id).getBoundingClientRect();
      return r.width && !this.hidden ? r : null;
    };
    const corner = rect('corner');
    const wheel = rect('wheel');
    const actions = rect('actions');
    const bottom = Math.max(safe.bottom, wheel ? h - wheel.top + 4 : 0, actions && tall ? h - actions.top + 4 : 0);
    const rooms = tall ? [
      [safe.left, corner ? corner.bottom + 2 : safe.top], [safe.right, safe.top], [safe.left, bottom], [safe.right, bottom],
    ] : [
      [corner ? corner.right + 4 : safe.left, safe.top], [safe.right, safe.top],
      [wheel ? wheel.right + 4 : safe.left, safe.bottom], [actions ? w - actions.left + 4 : safe.right, safe.bottom],
    ];
    // A pause leaves the instruments where the buttons left them.
    const still = this.mode === MODE.PAUSE || this.mode === MODE.QUESTION;
    if (still && this.roomsFor === `${w}x${h}` && !this.hidden) {
      this.engine.redraw();
      return;
    }
    this.roomsFor = `${w}x${h}`;
    rooms.forEach(([x, y], i) => this.engine.room(i, (x / w) * outW, (y / h) * outH));
    this.engine.redraw();
  }

  // Keys, for the game: by the name the browser gives them.
  key(code, down, typed) {
    const key = sdlKey(code, typed);
    if (!key || (!down && !this.held.has(code))) return;
    if (down) this.held.add(code);
    else this.held.delete(code);
    this.engine.key(key.scancode, key.sym, down);
  }

  pulse(code) {
    this.key(code, true);
    this.key(code, false);
  }

  nextCamera() {
    const keys = this.edition.cameras;
    this.camera = (this.camera + 1) % keys.length;
    this.pulse(`Digit${keys[this.camera]}`);
  }

  buildButtons() {
    const names = { gear: 'settings', back: 'back', pause: 'pause', camera: 'camera', look: 'lookBack', brake: 'handbrake', turbo: 'turbo' };
    for (const [id, word] of Object.entries(names)) {
      $(id).innerHTML = ICONS[id];
      $(id).setAttribute('aria-label', t(word));
      $(id).title = t(word);
    }
    $('look').hidden = !this.edition.lookBack;
    $('wheel').setAttribute('aria-label', t('wheel'));
    $('skip').textContent = t('skip');
    $('yes').textContent = t('yes');
    $('no').textContent = t('no');
    this.wheel = new Wheel($('wheel'));
    const hold = (id, action) => this.releases.push(bindHold($(id), action));
    const joystick = (bit) => (down) => { this.buttons = down ? this.buttons | bit : this.buttons & ~bit; };
    hold('turbo', joystick(TURBO));
    hold('brake', joystick(HANDBRAKE));
    hold('look', (down) => this.key('Digit3', down));
    // On the way up, so that the same finger doesn't press what comes next.
    const press = (id, action) => $(id).addEventListener('click', (e) => { e.preventDefault(); $(id).blur(); action(); });
    press('gear', () => this.openPanel());
    press('back', () => this.pulse('Escape'));
    press('pause', () => this.pulse('KeyP'));
    press('camera', () => this.nextCamera());
    press('skip', () => this.pulse('Escape'));
    press('yes', () => this.pulse('KeyJ'));
    press('no', () => this.pulse('KeyN'));
    this.names = new NameKeyboard($('name-keyboard'), {
      letter: (code) => this.engine.letter(code),
      key: (code) => this.pulse(code),
    });
    this.panel = new SettingsPanel($('settings'), this.settings, {
      closed: () => {
        this.settlePad();
        this.canvas.focus({ preventScroll: true });
        this.updateRunning();
      },
      otherVersion: this.otherVersion,
      lookBack: this.edition.lookBack,
      edition: this.edition.id,
      developer: {
        stages: this.edition.stages, tweak: this.edition.tweak,
        open: (kind, stage, tweak) => this.develop(kind === 'stage' ? { stage, tweak } : { film: kind }),
      },
    });
    this.repeat = new Repeat();
    this.pads = new Gamepads(() => this.settings.get('deadzone') / 100);
  }

  openPanel() {
    if (this.panel.isOpen) return;
    this.hidden = false;
    this.port.hidden = false;
    this.releaseAll();
    this.settlePad();
    this.panel.open();
    this.panel.show(this.drawn, this.limits);
    this.updateRunning();
  }

  toggleOverlays() {
    this.hidden = !this.hidden;
    if (this.hidden) {
      if (this.panel.isOpen) this.panel.close();
      if (this.port.contains(document.activeElement)) document.activeElement.blur();
      this.releaseAll();
    }
    this.port.hidden = this.hidden;
    this.mode = -1;
    this.dirty = true;
  }

  releaseAll() {
    for (const release of this.releases) release();
    this.wheel?.release();
    this.keyboard?.clear();
    this.buttons = 0;
    for (const code of [...this.held]) this.key(code, false);
    if (this.pointer.down) this.press(false);
    this.engine.joystick(0, 0, 0);
  }

  settlePad() {
    this.pads?.settle();
    this.repeat?.clear();
    if (this.pointer.down) this.press(false);
  }

  updateRunning() {
    const running = this.visible !== false && !this.panel.isOpen && !this.stopped;
    if (running === this.running) return;
    this.running = running;
    this.engine.pause(!running);
    if (running) this.engine.audio.unlock();
  }

  use(input) {
    if (this.input === input) return;
    this.input = input;
    this.mode = -1;
    this.dirty = true;
  }

  bind() {
    const { canvas } = this;
    this.keyboard = new Keyboard(window, {
      key: (code, down, typed) => {
        if (down && !this.running) return;
        if (down) this.use('keys');
        this.pointer.used = false;
        this.key(code, down, typed);
      },
      letter: (code) => { if (this.running) { this.use('keys'); this.engine.letter(code); } },
      isTyping: () => this.running && this.engine.mode() === MODE.NAME,
      special: (e) => this.specialKey(e),
    });
    const gesture = () => { if (this.running) this.engine.audio.unlock(); };
    for (const type of ['pointerdown', 'pointerup', 'keydown', 'touchend']) window.addEventListener(type, gesture, { capture: true, passive: true });

    // The mouse and one finger are the game's own pointer. Three fingers bring the hidden buttons back.
    const fingers = new Set();
    let most = 0;
    const at = (e, button) => this.engine.mouse((e.clientX / innerWidth) * canvas.width, (e.clientY / innerHeight) * canvas.height, button);
    canvas.addEventListener('pointerdown', (e) => {
      if (e.pointerType === 'mouse' && e.button !== 0) return;
      this.use(e.pointerType === 'touch' ? 'touch' : 'keys');
      fingers.add(e.pointerId);
      most = Math.max(most, fingers.size);
      e.preventDefault();
      if (!this.running || fingers.size > 1) return;
      canvas.setPointerCapture?.(e.pointerId);
      this.engine.mode() === MODE.MENU || this.engine.mode() === MODE.NAME ? at(e, 1) : (this.pressed = true);
    });
    canvas.addEventListener('pointermove', (e) => {
      if (!this.running || (e.pointerType === 'touch' && !fingers.has(e.pointerId))) return;
      this.pointer.used = false;
      document.body.classList.remove('still');
      clearTimeout(this.stillTimer);
      this.stillTimer = setTimeout(() => document.body.classList.add('still'), 2500);
      if (this.engine.mode() !== MODE.DRIVE) at(e, 0);
    });
    const up = (e) => {
      if (!fingers.delete(e.pointerId) || fingers.size) return;
      const count = most;
      most = 0;
      const tapped = this.pressed;
      this.pressed = false;
      if (this.running) at(e, 2);
      if (e.type === 'pointercancel') return;
      if (count >= 3) this.toggleOverlays();
      else if (count === 1 && tapped && this.running) this.tap();
    };
    window.addEventListener('pointerup', up);
    window.addEventListener('pointercancel', up);
    window.addEventListener('contextmenu', (e) => { if (!e.target.closest?.('#settings')) e.preventDefault(); });
    window.addEventListener('pointerdown', (e) => { if (e.pointerType === 'touch') this.use('touch'); }, { capture: true });

    const resized = () => { this.dirty = true; };
    window.addEventListener('resize', resized);
    window.visualViewport?.addEventListener('resize', resized);
    screen.orientation?.addEventListener?.('change', () => { this.releaseAll(); resized(); });
    document.addEventListener('fullscreenchange', () => {
      resized();
      const on = Boolean(document.fullscreenElement);
      // Leaving it with Esc is a choice too.
      if (this.settings.get('fullscreen') !== on) this.settings.set('fullscreen', on);
    });
    const seen = () => {
      this.visible = document.visibilityState === 'visible' && document.hasFocus();
      if (!this.visible) this.releaseAll();
      this.updateRunning();
    };
    document.addEventListener('visibilitychange', seen);
    window.addEventListener('blur', seen);
    window.addEventListener('focus', seen);
    window.addEventListener('pagehide', () => { if (!this.stopped) this.engine.keepSaves(true); });
    canvas.addEventListener('webglcontextlost', (e) => {
      e.preventDefault();
      this.fail(new Error('the graphics card was lost'));
    });
    canvas.focus({ preventScroll: true });
  }

  specialKey(e) {
    if (e.code === 'F9') {
      if (!e.repeat) this.toggleOverlays();
      return true;
    }
    if (!this.running) return false;
    if (e.code === 'KeyE' && this.engine.mode() === MODE.FILM) {
      if (!e.repeat) this.pulse('Escape');
      return true;
    }
    return false;
  }

  /** A tap or click on the picture outside the menus. */
  tap() {
    switch (this.engine.mode()) {
      case MODE.FILM: case MODE.WAIT: this.pulse('Escape'); break;
      case MODE.PAUSE: case MODE.OVER: this.pulse('Enter'); break;
      default:
    }
  }

  // The game's pointer, by controller: in pixels of its 640x480 screen.
  movePointer(x, y, seconds) {
    const { pointer } = this;
    pointer.x = Math.max(0, Math.min(639, pointer.x + x * Math.abs(x) * 520 * seconds));
    pointer.y = Math.max(0, Math.min(479, pointer.y + y * Math.abs(y) * 520 * seconds));
    pointer.used = true;
    this.pointAt(0);
  }

  pointAt(button) {
    const { width: w, height: h } = this.canvas;
    const k = Math.min(w / 640, h / 480);
    this.engine.mouse((w - 640 * k) / 2 + (this.pointer.x + 0.5) * k, (h - 480 * k) / 2 + (this.pointer.y + 0.5) * k, button);
  }

  press(down) {
    this.pointer.down = down;
    this.pointAt(down ? 1 : 2);
  }

  // The controller, once per picture.
  readPad(now, seconds) {
    const pad = this.pads.read();
    if (!pad) return null;
    if (pad.lost) {
      this.settlePad();
      this.key('Digit3', false);
      if (this.running && this.input === 'pad' && this.engine.mode() === MODE.DRIVE) this.pulse('KeyP');
      return null;
    }
    if (pad.used) this.use('pad');
    if (this.panel.isOpen) {
      this.panel.pad(pad, now);
      return pad;
    }
    if (!this.running) return pad;
    if (pad.pressed(PAD.R3)) this.toggleOverlays();
    if (pad.pressed(PAD.L3)) {
      this.openPanel();
      return pad;
    }
    const mode = this.engine.mode();
    if (mode === MODE.DRIVE) {
      if (this.edition.lookBack && pad.held(PAD.RB) !== Boolean(this.looking)) {
        this.looking = pad.held(PAD.RB);
        this.key('Digit3', this.looking);
      }
      if (pad.pressed(PAD.Y)) this.nextCamera();
      if (pad.pressed(PAD.START)) this.pulse('KeyP');
      if (pad.pressed(PAD.BACK)) this.pulse('Escape');
      return pad;
    }
    const step = this.repeat.step(pad.x, pad.y, now);
    const yes = pad.pressed(PAD.A) || pad.pressed(PAD.START);
    const no = pad.pressed(PAD.B) || pad.pressed(PAD.BACK);
    if (mode === MODE.NAME) {
      if (!this.names.isOpen) return pad;
      if (step) this.names.move(...step);
      if (pad.pressed(PAD.A)) this.names.press();
      if (pad.pressed(PAD.X)) this.names.erase();
      if (no) this.pulse('Escape');
      if (pad.pressed(PAD.START)) this.pulse('Enter');
    } else if (mode === MODE.QUESTION) {
      if (yes) this.pulse('KeyJ');
      if (no) this.pulse('KeyN');
    } else if (mode === MODE.PAUSE || mode === MODE.OVER) {
      if (yes || no || pad.pressed(PAD.X)) this.pulse('Enter');
    } else if (mode === MODE.FILM || mode === MODE.WAIT) {
      if (yes || no || pad.pressed(PAD.X)) this.pulse('Escape');
    } else if (mode === MODE.MENU) {
      // The right stick has the game's pointer, and the left one too unless the D-pad was used last.
      const sticks = pad.rx || pad.ry ? [pad.rx, pad.ry] : pad.cross ? [0, 0] : [pad.x, pad.y];
      if (sticks[0] || sticks[1]) this.movePointer(...sticks, seconds);
      if (pad.cross && step) {
        this.pointer.used = false;
        this.pulse(step[0] ? (step[0] > 0 ? 'ArrowRight' : 'ArrowLeft') : step[1] > 0 ? 'ArrowDown' : 'ArrowUp');
      }
      if (pad.held(PAD.A) !== Boolean(this.pointer.down) && (this.pointer.used || this.pointer.down)) this.press(pad.held(PAD.A));
      else if (pad.pressed(PAD.A) && !this.pointer.used) this.pulse('Enter');
      if (pad.pressed(PAD.START)) this.pulse('Enter');
      if (no) this.pulse('Escape');
    }
    return pad;
  }

  // Which buttons there are now.
  showButtons(mode) {
    const { touch } = this;
    const drives = mode === MODE.DRIVE;
    document.body.classList.toggle('drives', drives || mode === MODE.FILM || mode === MODE.WAIT);
    $('corner').hidden = mode === MODE.FILM || mode === MODE.WAIT;
    $('back').hidden = !touch || !(drives || mode === MODE.MENU);
    $('pause').hidden = $('camera').hidden = !touch || !drives;
    $('drive').hidden = !touch || !drives;
    $('answers').hidden = mode !== MODE.QUESTION || this.input === 'keys';
    $('skip').hidden = mode !== MODE.FILM || !this.settings.get('skipButton');
    $('fps').hidden = !this.settings.get('fps');
    if (mode === MODE.NAME && this.input !== 'keys') this.names.open(this.input === 'pad', true);
    else this.names.close();
    if (!touch || !drives) this.wheel.release();
    if (mode === MODE.MENU || mode === MODE.FILM) this.loadAhead(mode);
    this.dirty = true; // the buttons say where the instruments go
  }

  /** While the player is in the menus: the next race; and the last stage goes. */
  loadAhead(mode) {
    const { files } = this.engine;
    const stage = `stage ${this.engine.stage()}`;
    if (mode === MODE.MENU) files.drop(Object.keys(files.manifest.groups).filter((g) => g.startsWith('stage ')), ['menu', 'race', stage]);
    if (navigator.connection?.saveData) return;
    files.group(['race']).then(() => files.group([stage])).catch(() => {}); // when it is needed it is asked again
  }

  frameDrawn() { this.pictures = (this.pictures || 0) + 1; }

  countFrames(now) {
    if (!this.countedAt) this.countedAt = now;
    if (now - this.countedAt < 500) return;
    this.fps = ((this.pictures || 0) * 1000) / (now - this.countedAt);
    $('fps').textContent = `${Math.round(this.fps)} FPS`;
    this.pictures = 0;
    this.countedAt = now;
  }

  /** A file did not come, also after asking again (fetch-retry.js): the player says when to go on. */
  failedToLoad() {
    return new Promise((again) => { problem(t('loadFailed'), t('retry'), again); });
  }

  /** The game waits for a file. */
  wait(on) {
    this.waitsSince = on ? performance.now() : 0;
    if (!on) $('loading').hidden = true;
  }

  look(now) {
    if (this.stopped) return;
    requestAnimationFrame((next) => this.look(next));
    const seconds = Math.min(0.1, (now - (this.lookedAt || now)) / 1000);
    this.lookedAt = now;
    try {
      const pad = this.readPad(now, seconds);
      const mode = this.engine.mode();
      if (mode !== this.mode) {
        if (this.mode >= 0 && mode !== this.mode) {
          this.settlePad();
          if (this.looking) this.key('Digit3', this.looking = false);
        }
        if (mode === MODE.DRIVE && this.mode === MODE.WAIT) this.camera = 0;
        this.mode = mode;
        this.showButtons(mode);
      }
      if (mode === MODE.MENU && this.stage !== this.engine.stage()) {
        this.stage = this.engine.stage();
        this.loadAhead(mode);
      }
      if (this.running && mode === MODE.DRIVE) {
        if (this.touch && this.input === 'touch') this.engine.joystick(this.wheel.x, this.wheel.y, this.buttons);
        else if (pad && this.input === 'pad') this.engine.joystick(pad.x, pad.drive, (pad.held(PAD.B) ? HANDBRAKE : 0) | (pad.held(PAD.A) ? TURBO : 0));
        else this.engine.joystick(0, 0, 0);
      }
      const force = this.engine.force();
      const shakes = this.running && mode === MODE.DRIVE && this.input === 'pad' && this.settings.get('vibration');
      this.pads.rumble(shakes ? force : 0, shakes ? now : Infinity);
      if (this.dirty) this.layout();
      this.countFrames(now);
      if (this.waitsSince && now - this.waitsSince > 250) showProgress(this.engine.files.part());
    } catch (error) {
      this.fail(error);
    }
  }

  notice(text, ms) {
    $('notice').textContent = text;
    $('notice').hidden = false;
    clearTimeout(this.noticeTimer);
    this.noticeTimer = setTimeout(() => { $('notice').hidden = true; }, ms);
  }

  fail(error) {
    if (this.stopped) return;
    this.stopped = true;
    console.error(error);
    this.engine.audio.pause(true);
    problem(`${t('failed')} (${String(error.message || error).split('\n')[0].slice(0, 200)})`, t('restart'), () => location.reload());
  }
}

let busyUntil = 0;
/** The server refuses requests: say so under the bar for this long. */
export function showBusy(ms) { busyUntil = performance.now() + ms; }

export function showProgress(part) {
  $('loading').hidden = false;
  $('loading-text').textContent = performance.now() < busyUntil ? t('busy') : `${t('loading')} ${Math.round(part * 100)}%`;
  $('loading-bar').firstElementChild.style.width = `${part * 100}%`;
}

export function problem(text, action, handler) {
  const box = $('problem');
  const line = document.createElement('p');
  line.textContent = text;
  box.replaceChildren(line);
  if (action) {
    const button = document.createElement('button');
    button.type = 'button';
    button.textContent = action;
    button.addEventListener('click', () => {
      box.hidden = true;
      handler();
    });
    box.append(button);
  }
  box.hidden = false;
  box.querySelector('button')?.focus();
}
