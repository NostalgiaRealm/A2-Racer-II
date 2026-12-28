// From the keys of the browser to the numbers of SDL, which the game knows.
const SCAN = { Enter: 40, Escape: 41, Backspace: 42, Tab: 43, Space: 44, Minus: 45, Equal: 46, BracketLeft: 47, BracketRight: 48, Backslash: 49, Semicolon: 51, Quote: 52, Backquote: 53, Comma: 54, Period: 55, Slash: 56, CapsLock: 57,
  Insert: 73, Home: 74, PageUp: 75, Delete: 76, End: 77, PageDown: 78, ArrowRight: 79, ArrowLeft: 80, ArrowDown: 81, ArrowUp: 82, NumpadDivide: 84, NumpadMultiply: 85, NumpadSubtract: 86, NumpadAdd: 87, NumpadEnter: 88, Numpad0: 98, NumpadDecimal: 99,
  ControlLeft: 224, ShiftLeft: 225, AltLeft: 226, ControlRight: 228, ShiftRight: 229, AltRight: 230 };
for (let i = 0; i < 26; i++) SCAN[`Key${String.fromCharCode(65 + i)}`] = 4 + i;
for (let i = 1; i <= 9; i++) {
  SCAN[`Digit${i}`] = 29 + i;
  SCAN[`Numpad${i}`] = 88 + i;
}
SCAN.Digit0 = 39;
for (let i = 1; i <= 12; i++) SCAN[`F${i}`] = 57 + i;

const PLAIN = { Enter: 13, Escape: 27, Backspace: 8, Tab: 9, Space: 32, Delete: 127, Minus: 45, Equal: 61, BracketLeft: 91, BracketRight: 93 };

/** { scancode, sym } of a KeyboardEvent's code, or null. key: what it types. */
export function sdlKey(code, key = '') {
  const scancode = SCAN[code];
  if (!scancode) return null;
  if (PLAIN[code]) return { scancode, sym: PLAIN[code] };
  if (/^[a-z0-9]$/i.test(key)) return { scancode, sym: key.toLowerCase().charCodeAt(0) };
  if (/^Key/.test(code)) return { scancode, sym: code.charCodeAt(3) + 32 };
  if (/^Digit/.test(code)) return { scancode, sym: code.charCodeAt(5) };
  return { scancode, sym: scancode | (1 << 30) };
}

/** The number of a letter in the character set of the game (Windows-1252), 0 when it has none. */
export function letterCode(text) {
  const code = [...text].length === 1 ? text.codePointAt(0) : 0;
  return (code >= 32 && code < 127) || (code >= 160 && code < 256) ? code : 0;
}

/** What a key press does: the codes of the browser go to key(code, down, typed), letters to letter(code). */
export class Keyboard {
  /** handlers: key(code, down, typed), letter(code), isTyping(), special(e): true when the page took it. */
  constructor(target, handlers) {
    this.held = new Map();
    target.addEventListener('keydown', (e) => {
      if (handlers.special(e)) {
        e.preventDefault();
        return;
      }
      const typing = handlers.isTyping();
      if (typing && e.key && [...e.key].length === 1 && !e.ctrlKey && !e.metaKey) {
        const code = letterCode(e.key);
        if (code) handlers.letter(code);
        e.preventDefault();
        return;
      }
      // the window's own keys: Alt+F4 closes, F5 loads again, F11 is full screen
      if (!sdlKey(e.code) || e.metaKey || (e.altKey && e.code === 'F4') || e.code === 'F5' || e.code === 'F11') return;
      e.preventDefault();
      if (e.repeat && !(typing && e.code === 'Backspace')) return;
      this.held.set(e.code, e.key);
      handlers.key(e.code, true, e.key);
    });
    target.addEventListener('keyup', (e) => {
      if (!this.held.has(e.code)) return;
      const typed = this.held.get(e.code);
      this.held.delete(e.code);
      e.preventDefault();
      handlers.key(e.code, false, typed);
    });
  }

  clear() { this.held.clear(); }
}
