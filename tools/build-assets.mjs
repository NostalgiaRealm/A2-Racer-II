#!/usr/bin/env node
// Puts the files of the game in packs for the page: build/data/<edition>.json says where each
// file is, and build/data/packs/ has them, once for all editions. The four archives (*.IMG) are
// taken apart, so that the page only loads what the game reads: "RCS.IMG/12" is entry 12.
//   node tools/build-assets.mjs
import { createHash } from 'node:crypto';
import { copyFileSync, existsSync, mkdirSync, readdirSync, readFileSync, rmSync, statSync, writeFileSync } from 'node:fs';
import { join } from 'node:path';
import { promisify } from 'node:util';
import { gzip } from 'node:zlib';
import { encodeSound } from '../source/engine/codec.js';

const root = join(import.meta.dirname, '..');
const out = join(root, 'build/data');
const editions = JSON.parse(readFileSync(join(root, 'tools/editions.json')));
const LARGEST = 3 * 1024 * 1024; // of a pack, before gzip
const hash = (data) => createHash('sha256').update(data).digest('hex').slice(0, 16);

// What the port never reads: the original's own programs around the game, and its log.
const UNUSED = /\.(EXE|DLL|ICO|LOG)$|^(SETUP\.WAV|VERSIE\.TXT|VERSION\.TXT|INTEL\.INI)$/;

/** The entries of an archive: [{ name, data }]. The index has names (24 bytes each) or only places. */
function readArchive(image, index) {
  const count = index.readUInt16LE(0);
  const named = index.length === 2 + count * 24;
  const entry = (i) => (named ? { name: index.toString('latin1', 2 + i * 24, 22 + i * 24).split('\0')[0], at: index.readUInt32LE(22 + i * 24) } : { name: '', at: index.readUInt32LE(2 + i * 4) });
  return Array.from({ length: count }, (_, i) => {
    const { name, at } = entry(i);
    const end = i + 1 < count ? entry(i + 1).at : image.length;
    return { name: name.toUpperCase(), data: end >= at && end <= image.length ? image.subarray(at, end) : Buffer.alloc(0) };
  });
}

/** What needs it: the menu, every race, one stage, or nothing until it is asked for (its own pack). */
function groupOf(archive, name, size, names) {
  if (name.endsWith('.WAV') && size > 200000) return `sound ${name}`;
  if (archive === 'RCS.IMG') {
    if (name.endsWith('.PCX') && names.has(name.replace(/PCX$/, 'TGA'))) return 'spare'; // the game takes the .tga
    const stage = /^E0(\d)/.exec(name);
    if (stage) return `stage ${stage[1]}`;
    return /^(HI|LO)_/.test(name) ? `sound ${name}` : 'race';
  }
  if (archive === 'RC.IMG') return 'race';
  if (archive) return 'menu';
  const stage = /^ETAPPE(\d)\./.exec(name);
  if (stage) return `stage ${stage[1]}`;
  return name === 'SPEL.DAT' || name === 'CARS.DAT' ? 'race' : 'menu';
}

/** Raser.ini: which stages play a song, [MAPS] argument 9 counts in [MUSIC]. */
function songsOf(ini) {
  const part = (name) => [...(ini.split(new RegExp(`^\\[${name}\\]`, 'im'))[1] || '').split(/^\[/m)[0].matchAll(/^(\d+)=(.*?)\s*$/gm)];
  const songs = part('MUSIC').map(([, , name]) => `${name.toUpperCase()}.WAV`);
  const stages = new Map();
  for (const [, stage, line] of part('MAPS')) {
    const song = songs[line.split(',')[9]];
    if (song) stages.set(song, [...(stages.get(song) || []), `stage ${stage}`]);
  }
  return stages;
}

function encode(name, data) {
  if (/\.WAV$/.test(name) && data.length > 44 && data.readUInt16LE(34) === 16 && data.toString('latin1', 36, 40) === 'data') {
    const channels = data.readUInt16LE(22);
    return { data: Buffer.from(encodeSound(data, 44, channels)), coding: [44, channels] };
  }
  return { data };
}

mkdirSync(join(out, 'packs'), { recursive: true });
mkdirSync(join(out, 'films'), { recursive: true });
const blobs = new Map();
const plans = [];
let films = 0;
let given = 0;
for (const [id, edition] of Object.entries(editions)) {
  const folder = join(root, edition.folder);
  const plan = { id, files: {}, archives: {}, films: {}, groups: new Map() };
  const files = new Map(readdirSync(folder).filter((f) => statSync(join(folder, f)).isFile()).map((f) => [f.toUpperCase(), join(folder, f)]));
  const songs = songsOf(readFileSync(files.get('RASER.INI'), 'latin1')); // a song belongs to the stages that play it
  const add = (path, name, original, group) => {
    given += original.length;
    const key = `${hash(original)}-${original.length}`;
    if (!blobs.has(key)) blobs.set(key, { ...encode(name, original), users: new Set() });
    blobs.get(key).users.add(`${id} ${group}`);
    for (const part of songs.get(name) || [group]) {
      if (!plan.groups.has(part)) plan.groups.set(part, new Set());
      plan.groups.get(part).add(key);
    }
    plan.files[path] = key;
  };
  for (const [name, path] of files) {
    if (UNUSED.test(name)) continue;
    const data = readFileSync(path);
    if (name.endsWith('.SMK')) {
      const file = `films/${hash(data)}.smk`;
      if (!existsSync(join(out, file))) copyFileSync(path, join(out, file));
      plan.films[name] = [file, data.length];
      films += data.length;
    } else if (name.endsWith('.IMG')) {
      const entries = readArchive(data, readFileSync(files.get(name.replace(/IMG$/, 'IND'))));
      const names = new Set(entries.map((e) => e.name));
      plan.archives[name] = data.length;
      entries.forEach((e, i) => add(`${name}/${i}`, e.name, e.data, groupOf(name, e.name, e.data.length, names)));
    } else add(name, name, data, groupOf('', name, data.length));
  }
  plans.push(plan);
}

// Blobs that the same screens of the same editions use go together.
const kinds = new Map();
for (const [key, blob] of blobs) {
  const kind = [...blob.users].sort().join('|');
  if (!kinds.has(kind)) kinds.set(kind, []);
  kinds.get(kind).push(key);
}
const packs = [];
for (const keys of kinds.values()) {
  let pack = null;
  for (const key of keys) {
    const blob = blobs.get(key);
    if (!pack || pack.length + blob.data.length > LARGEST) packs.push(pack = { keys: [], length: 0 });
    Object.assign(blob, { pack, offset: pack.length });
    pack.keys.push(key);
    pack.length += blob.data.length;
  }
}
const names = new Set();
await Promise.all(packs.map(async (pack) => {
  const data = Buffer.concat(pack.keys.map((key) => blobs.get(key).data));
  pack.file = `packs/${hash(data)}.gz`;
  names.add(pack.file);
  const path = join(out, pack.file);
  if (!existsSync(path)) writeFileSync(path, await promisify(gzip)(data, { level: 9 })); // the name says what is in it
  pack.size = statSync(path).size;
}));
for (const name of readdirSync(join(out, 'packs'))) if (!names.has(`packs/${name}`)) rmSync(join(out, 'packs', name));

for (const plan of plans) {
  const mine = [...new Set(Object.values(plan.files).map((key) => blobs.get(key).pack))];
  const place = (key) => {
    const { pack, offset, data, coding } = blobs.get(key);
    return [mine.indexOf(pack), offset, data.length, ...(coding ? [coding] : [])];
  };
  const manifest = {
    packs: mine.map(({ file, size, length }) => ({ file, size, bytes: length })),
    groups: Object.fromEntries([...plan.groups].filter(([g]) => !/^(sound|spare)/.test(g)).map(([group, keys]) => [group, [...new Set([...keys].map((key) => mine.indexOf(blobs.get(key).pack)))].sort((a, b) => a - b)])),
    archives: plan.archives,
    films: plan.films,
    files: Object.fromEntries(Object.entries(plan.files).map(([name, key]) => [name, place(key)])),
  };
  writeFileSync(join(out, `${plan.id}.json`), JSON.stringify(manifest));
  console.log(`${plan.id}: ${mine.length} packs, ${mine.reduce((n, p) => n + p.size, 0)} bytes`);
  for (const [group, list] of Object.entries(manifest.groups).sort()) console.log(`  ${String(list.reduce((n, i) => n + manifest.packs[i].size, 0)).padStart(10)}  ${group}`);
}
const stored = packs.reduce((n, p) => n + p.length, 0);
console.log(`together: ${given} bytes of files, ${stored} once shared, ${packs.reduce((n, p) => n + p.size, 0)} packed; films ${films}`);
