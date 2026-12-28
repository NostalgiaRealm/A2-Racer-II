// The files of the game: the packs of tools/build-assets.mjs, loaded when something needs them.
import { fetchBytes, fetchWith, SHORT } from '../fetch-retry.js';
import { decode } from './codec.js';

const baseName = (path) => path.slice(path.lastIndexOf('/') + 1).toUpperCase();

/** "RCS.IMG/12" stays, "/data/Raser.ini" becomes "RASER.INI". */
const keyOf = (path) => (/^[A-Z]+\.IMG\/\d+$/i.test(path) ? path.toUpperCase() : baseName(path));

async function unzip(bytes, length) {
  const stream = new Blob([bytes]).stream().pipeThrough(new DecompressionStream('gzip'));
  const out = new Uint8Array(length);
  let at = 0;
  for (const reader = stream.getReader(); ;) {
    const { done, value } = await reader.read();
    if (done) break;
    out.set(value, at);
    at += value.length;
  }
  if (at !== length) throw new Error(`a pack has ${at} bytes instead of ${length}`);
  return out;
}

export class Files {
  /** base: the address of the folder of the manifest's packs. progress(loaded, total) while the player waits. */
  constructor(manifest, base) {
    this.manifest = manifest;
    this.base = base;
    this.packs = new Map(); // by number: the data, or a promise of it
    this.progress = () => {};
    this.loaded = 0;
    this.film = null;
  }

  load(index) {
    let pack = this.packs.get(index);
    if (!pack) {
      const { file, size, bytes } = this.manifest.packs[index];
      pack = fetchBytes(this.base + file, undefined, { size })
        .then((data) => { this.loaded += size; this.progress(); return unzip(data, bytes); })
        .then((data) => { if (this.packs.get(index) === pack) this.packs.set(index, data); return data; })
        .catch((e) => { this.packs.delete(index); throw e; });
      this.packs.set(index, pack);
    }
    return pack;
  }

  /** Everything of these groups, such as 'menu', 'race' and 'stage 3'. */
  async group(names, progress) {
    const wanted = [...new Set(names.flatMap((name) => this.manifest.groups[name] || []))].filter((i) => !(this.packs.get(i) instanceof Uint8Array));
    const total = wanted.reduce((n, i) => n + this.manifest.packs[i].size, 0);
    let done = 0;
    await Promise.all(wanted.map(async (i) => {
      await this.load(i);
      done += this.manifest.packs[i].size;
      progress?.(done, total);
    }));
  }

  /** How much of what is being loaded is here, 0..1. */
  part() {
    const busy = [...this.packs].filter(([, pack]) => !(pack instanceof Uint8Array)).map(([i]) => i);
    if (!busy.length) this.wave = null;
    this.wave = new Set([...(this.wave || []), ...busy]);
    const sum = (list) => list.reduce((n, i) => n + this.manifest.packs[i].size, 0);
    const all = sum([...this.wave]);
    return all ? 1 - sum(busy) / all : 0;
  }

  /** Lets go of what only these groups have. The browser's cache keeps it. */
  drop(names, keep) {
    const kept = new Set(keep.flatMap((name) => this.manifest.groups[name] || []));
    for (const i of names.flatMap((name) => this.manifest.groups[name] || [])) if (!kept.has(i) && this.packs.get(i) instanceof Uint8Array) this.packs.delete(i);
  }

  /** -1: there is no such file. -2: it has to be loaded first, with need. */
  size(path) {
    const place = this.manifest.files[keyOf(path)];
    if (!place) return -1;
    return this.packs.get(place[0]) instanceof Uint8Array ? place[2] : -2;
  }

  need(path) {
    return this.load(this.manifest.files[keyOf(path)][0]);
  }

  read(path) {
    const [pack, offset, length, coding] = this.manifest.files[keyOf(path)];
    return decode(this.packs.get(pack).subarray(offset, offset + length), coding);
  }

  text(path) {
    return new TextDecoder('windows-1252').decode(this.read(path));
  }

  archiveSize(path) {
    return this.manifest.archives[baseName(path)] || 0;
  }

  /** A film comes in while it plays. */
  filmOpen(path) {
    this.filmClose();
    const [file, size] = this.manifest.films[baseName(path)] || [];
    if (!file) return 0;
    this.film = { file, size, have: 0, stop: new AbortController() };
    return size;
  }

  filmRead(put) {
    const { film } = this;
    fetchWith(this.base + film.file, { signal: film.stop.signal }, async (r) => {
      let at = 0;
      for (const reader = r.body.getReader(); ;) {
        const { done, value } = await reader.read();
        if (this.film !== film) return undefined;
        if (done) break;
        if (at + value.length > film.size) throw new Error(`${film.file} is too long`);
        put(value, at);
        at += value.length;
        film.have = Math.max(film.have, at);
      }
      return at < film.size ? SHORT : undefined;
    }).catch((e) => { if (this.film === film) { film.failed = true; film.have = film.size; console.warn(String(e)); } });
  }

  filmHave() {
    return this.film ? this.film.have : 0;
  }

  filmClose() {
    if (!this.film) return;
    this.film.stop.abort();
    this.film = null;
  }
}
