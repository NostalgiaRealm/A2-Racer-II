#!/usr/bin/env node
// A website update, rehearsed at the real address: Chromium with profiles and a disk cache of their
// own, and games.nostalgiarealm.com pointed at a server on this computer (a rule of that browser
// only). For the first release the older version is a simulated one: the same source with another
// version number, another program and another data list. Each update copies the new files first and
// index.html last, and keeps the old files, like tools/deploy-website.sh.
//   node tools/check-upgrade.mjs OLD_FOLDER NEW_FOLDER
// - returning: plays on the old version, closes the browser, comes back on the new one;
// - tab: stays open on the old version across the update and goes to a race it had not loaded;
// - clean: starts on the new one.
import { execFileSync } from 'node:child_process';
import { cpSync, mkdirSync, mkdtempSync, readFileSync, rmSync, statSync, utimesSync } from 'node:fs';
import { createServer } from 'node:https';
import { tmpdir } from 'node:os';
import { extname, join, resolve } from 'node:path';
import { chromium } from 'playwright';
import { M, car, go, launchOptions, mode, newPlayer, openPage, player, press, race, until } from './lib/browser.mjs';

const [oldBuild, newBuild] = process.argv.slice(2).map((f) => resolve(f));
const work = mkdtempSync(join(tmpdir(), 'a2racer2-upgrade-'));
const site = join(work, 'a2racer2');
let failed = 0;
const check = (ok, text) => { if (!ok) failed++; console.log(ok ? '  ok  ' : '  FAIL', text); };
const version = (folder) => /"version":"([^"]+)"/.exec(readFileSync(join(folder, 'index.html'), 'utf8'))[1];
const deploy = (folder) => {
  cpSync(folder, site, { recursive: true, filter: (f) => f !== join(folder, 'index.html') });
  cpSync(join(folder, 'index.html'), join(site, 'index.html'));
};

execFileSync('openssl', ['req', '-x509', '-newkey', 'rsa:2048', '-nodes', '-keyout', join(work, 'key'), '-out', join(work, 'cert'), '-days', '2', '-subj', '/CN=games.nostalgiarealm.com', '-addext', 'subjectAltName=DNS:games.nostalgiarealm.com'], { stdio: 'ignore' });
const spki = execFileSync('bash', ['-c', 'openssl x509 -in "$1" -pubkey -noout | openssl pkey -pubin -outform der | openssl dgst -sha256 -binary | base64', '-', join(work, 'cert')], { encoding: 'utf8' }).trim();
const TYPES = { '.html': 'text/html; charset=utf-8', '.js': 'text/javascript', '.css': 'text/css', '.json': 'application/json', '.wasm': 'application/wasm', '.webp': 'image/webp', '.svg': 'image/svg+xml' };
let requests = [];
const server = createServer({ key: readFileSync(join(work, 'key')), cert: readFileSync(join(work, 'cert')) }, (req, res) => {
  const path = new URL(req.url, 'https://x').pathname.replace(/\/$/, '/index.html');
  const file = join(work, path);
  let stat;
  try { stat = statSync(file); if (!stat.isFile() || !file.startsWith(site)) throw 0; } catch {
    requests.push([404, path]);
    res.writeHead(404, { 'Cache-Control': 'no-store' }).end();
    return;
  }
  // As Nginx makes them: from the time and the size, so an update that touches a file changes them.
  const etag = `"${Math.floor(stat.mtimeMs / 1000).toString(16)}-${stat.size.toString(16)}"`;
  const headers = {
    ETag: etag, 'Last-Modified': stat.mtime.toUTCString(), 'Content-Type': TYPES[extname(file)] || 'application/octet-stream',
    'Cache-Control': /\/(src|engine|data)\//.test(path) ? 'public, max-age=31536000, immutable' : 'no-cache',
  };
  if (req.headers['if-none-match'] === etag) {
    requests.push([304, path, 0]);
    res.writeHead(304, headers).end();
    return;
  }
  requests.push([200, path, stat.size]);
  res.writeHead(200, { ...headers, 'Content-Length': stat.size });
  res.end(readFileSync(file));
});
await new Promise((done) => { server.listen(0, '127.0.0.1', done); });
const address = 'https://games.nostalgiarealm.com/a2racer2/';
const args = [...launchOptions('chromium').args, `--host-resolver-rules=MAP games.nostalgiarealm.com 127.0.0.1:${server.address().port}`, `--ignore-certificate-errors-spki-list=${spki}`];

const open = async (profile) => {
  const context = await chromium.launchPersistentContext(join(work, profile), { ...launchOptions('chromium'), args, viewport: { width: 960, height: 540 }, locale: 'nl-NL' });
  for (const page of context.pages()) page.goto('about:blank').catch(() => {});
  const page = await openPage(context, address, 'nl');
  if (await player(page, 'nl')) for (let i = 0; i < 60 && await mode(page) !== M.MENU; i++) await press(page, 'Escape', 400);
  else await newPlayer(page);
  await until(page, M.MENU);
  return [context, page];
};
const runs = async (page) => page.evaluate(() => JSON.parse(document.getElementById('release').textContent).version);
/** Into the race, a few seconds on the throttle, and out again to the menu. */
async function drive(page) {
  await race(page);
  await go(page);
  const stage = await page.evaluate(() => a2racer2.engine.stage());
  await page.keyboard.down('ArrowUp');
  await page.waitForTimeout(3000);
  await page.keyboard.up('ArrowUp');
  const speed = (await car(page))[4];
  await press(page, 'Escape', 500);
  await until(page, M.QUESTION);
  await press(page, 'j', 700);
  for (let i = 0; i < 20 && await mode(page) !== M.MENU; i++) await press(page, 'Enter', 700);
  return speed > 2 ? stage : -1;
}
/** The save of a player who won the first stage (tools/check-page.mjs play drives one). */
const won = (page) => page.evaluate(() => {
  const key = 'a2racer2:save:nl', files = JSON.parse(localStorage.getItem(key));
  const b = Uint8Array.from(atob(files['SLOTS.RAS']), (c) => c.charCodeAt(0));
  b[0x16] = 3; files['SLOTS.RAS'] = btoa(String.fromCharCode(...b)); localStorage.setItem(key, JSON.stringify(files));
});
const traffic = () => {
  const list = requests;
  requests = [];
  const bad = list.filter(([s]) => s === 404);
  return { list, bad, text: `${list.length} requests, ${(list.reduce((n, r) => n + (r[2] || 0), 0) / 1e6).toFixed(1)} MB${bad.length ? `, missing ${bad.map((r) => r[1])}` : ''}` };
};

try {
  console.log(`${version(oldBuild)} -> ${version(newBuild)}`);
  deploy(oldBuild);
  let [context, page] = await open('returning');
  await page.evaluate(() => { a2racer2.settings.set('fps', true); a2racer2.settings.set('scale', 150); });
  const stage = await drive(page);
  const before = await player(page, 'nl');
  check(await runs(page) === version(oldBuild) && before && stage === 0, `returning: a race on ${version(oldBuild)}, saved ${JSON.stringify(before)}`);
  await page.waitForTimeout(500);
  await context.close();
  console.log(`       ${traffic().text}`);
  const [tabContext, tab] = await open('tab');
  traffic();

  deploy(newBuild);
  for (const pack of readFileSync(join(site, 'index.html'), 'utf8').match(/engine\/[\w-]+\.wasm/g)) utimesSync(join(site, pack), new Date(), new Date()); // same bytes, other validators

  [context, page] = await open('returning');
  let t = traffic();
  check(await runs(page) === version(newBuild), `returning: now ${await runs(page)}; ${t.text}`);
  check(!t.bad.length && t.list.reduce((n, r) => n + (r[2] || 0), 0) < 12e6, 'returning: loads only what changed');
  check(JSON.stringify(await player(page, 'nl')) === JSON.stringify(before), 'returning: the player is kept');
  check(await page.evaluate(() => a2racer2.settings.get('fps') && a2racer2.settings.get('scale') === 150), 'returning: the settings are kept');
  await page.evaluate(() => { a2racer2.engine.keepSaves = () => {}; }); // the prepared progress is not written over
  await won(page);
  await context.close();
  check(!page.problems.length, `returning: no errors ${page.problems.slice(0, 2)}`);
  [context, page] = await open('returning');
  traffic();
  check((await player(page, 'nl')).stage === 3 && await drive(page) === 3, 'returning: a stage that was not loaded before runs too');
  t = traffic();
  check(!t.bad.length && !page.problems.length, `returning: ${t.text} ${page.problems.slice(0, 2)}`);
  await page.waitForTimeout(500);
  await context.close();
  traffic();

  // The old tab: its first race needs files it has not loaded yet.
  const there = await drive(tab);
  t = traffic();
  check(there === 0 && await runs(tab) === version(oldBuild) && !t.bad.length && !tab.problems.length, `tab: still ${await runs(tab)}, a race; ${t.text} ${tab.problems.slice(0, 2)}`);
  const own = await player(tab, 'nl');
  await tab.waitForTimeout(500);
  await tabContext.close();
  const [againContext, again] = await open('tab');
  check(await runs(again) === version(newBuild) && JSON.stringify(await player(again, 'nl')) === JSON.stringify(own), 'tab: opened again it is the new version, with its player');
  await againContext.close();
  traffic();

  [context, page] = await open('clean');
  t = traffic();
  check(await runs(page) === version(newBuild) && !page.problems.length && !t.bad.length, `clean: ${await runs(page)}; ${t.text}`);
  await context.close();
} finally {
  server.close();
  server.closeAllConnections();
  rmSync(work, { recursive: true, force: true });
}
process.exitCode = failed ? 1 : 0;
