// Play the preserved website builds on their original HTTPS origin in fresh
// Chrome profiles. The browser only resolves this host, to a loopback server.
// No guest import, storage edits, save injection or game-state writes.
import assert from 'node:assert/strict';
import { execFileSync } from 'node:child_process';
import { createHash, X509Certificate } from 'node:crypto';
import { once } from 'node:events';
import fs from 'node:fs';
import https from 'node:https';
import path from 'node:path';
import { chromium } from 'playwright';
import { decode } from '../parity/decode-guest.mjs';

const site = new URL('https://games.nostalgiarealm.com/bearssenseofadventure/');
const versions = ['1.0.0', '1.0.1', '1.0.2'];
const roots = process.argv.slice(2);
assert.equal(roots.length, 4, 'Supply three extracted web roots in release order, then the current staged web root.');
const sum = data => createHash('sha256').update(data).digest('hex');
const key = 'bear.sense.1999.save.C:\\KA\\BEAR\\Andy.sav';
const settings = 'bear.sense.1999.settings';
const builds = {};
for (const [i, version] of [...versions, 'local'].entries()) {
  const root = path.resolve(roots[i]);
  const manifest = version === 'local' ? fs.readFileSync('tools/native/runtime.sha256', 'utf8') :
    execFileSync('git', ['show', 'v' + version + ':tools/native/runtime.sha256'], {encoding: 'utf8'});
  const hashes = {};
  for (const line of manifest.trimEnd().split('\n')) {
    const [, digest, name] = /^([a-f0-9]{64})  ([\w./-]+)$/.exec(line);
    assert.ok(!name.includes('..') && !name.startsWith('/'));
    const hash = createHash('sha256');
    for await (const chunk of fs.createReadStream(path.join(root, name))) hash.update(chunk);
    assert.equal(hash.digest('hex'), digest, version + ' ' + name);
    hashes[name] = digest;
  }
  assert.ok(hashes['game/main.js'] && hashes['index.html'] && hashes['game/bear.wasm']);
  builds[version] = { root, manifest: sum(manifest), hashes };
}
fs.mkdirSync('work/parity', {recursive: true});
const out = fs.mkdtempSync('work/parity/website-upgrade-');
const profileRoot = process.platform === 'linux' ? '/proc/' + process.pid + '/cwd/' + out : path.resolve(out);
console.log(out);
const report = { site: site.href, builds, runs: [] };
const write = () => fs.writeFileSync(out + '/summary.json', JSON.stringify(report, null, 2) + '\n');
process.env.HOME = profileRoot + '/home';
process.env.TMPDIR = profileRoot + '/tmp';
fs.mkdirSync(process.env.HOME);
fs.mkdirSync(process.env.TMPDIR);

// Trust a one-use local certificate only in this test's browser processes.
const keyFile = out + '/temp.key';
const cert = execFileSync('openssl', ['req', '-x509', '-newkey', 'ec', '-pkeyopt', 'ec_paramgen_curve:prime256v1',
  '-nodes', '-days', '1', '-subj', '/CN=' + site.hostname, '-addext', 'subjectAltName=DNS:' + site.hostname,
  '-keyout', keyFile], {stdio: ['ignore', 'pipe', 'pipe']});
const privateKey = fs.readFileSync(keyFile);
fs.unlinkSync(keyFile);
const publicKey = new X509Certificate(cert).publicKey.export({type: 'spki', format: 'der'});
const pin = createHash('sha256').update(publicKey).digest('base64');
const types = {html:'text/html; charset=utf-8', js:'text/javascript', css:'text/css',
  json:'application/json', wasm:'application/wasm', bmp:'image/bmp'};
let current;
const server = https.createServer({cert, key: privateKey}, (req, res) => {
  const end = code => {res.writeHead(code); res.end();};
  if (!current || req.headers.host !== site.host || !['HEAD','GET'].includes(req.method)) return end(403);
  const url = new URL(req.url, site);
  if (url.origin !== site.origin || !url.pathname.startsWith(site.pathname)) return end(404);
  const name = url.pathname.slice(site.pathname.length) || 'index.html';
  const build = builds[current.version];
  if (!Object.hasOwn(build.hashes, name)) return end(404);
  current.reads[name] = (current.reads[name] || 0) + 1;
  const file = path.join(build.root, name), size = fs.statSync(file).size;
  const tag = '"' + build.hashes[name] + '"';
  const range = req.headers.range;
  const ext = path.extname(file).slice(1).toLowerCase();
  res.setHeader('Cross-Origin-Opener-Policy', 'same-origin');
  res.setHeader('Cross-Origin-Embedder-Policy', 'require-corp');
  res.setHeader('Cross-Origin-Resource-Policy', 'same-origin');
  res.setHeader('Cache-Control', 'no-cache');
  res.setHeader('Content-Type', types[ext] || 'application/octet-stream');
  res.setHeader('Accept-Ranges', 'bytes');
  res.setHeader('ETag', tag);
  if (!range && req.headers['if-none-match'] === tag) return end(304);
  let start = 0, last = size - 1;
  if (range) {
    const m = /^bytes=(\d+)-(\d*)$/.exec(range);
    if (!m) return end(416);
    start = +m[1];
    if (m[2]) last = Math.min(last, +m[2]);
    if (start > last) return end(416);
    res.statusCode = 206;
    res.setHeader('Content-Range', 'bytes ' + start + '-' + last + '/' + size);
  }
  res.setHeader('Content-Length', last - start + 1);
  if (req.method === 'HEAD') return res.end();
  const stream = fs.createReadStream(file, {start, end: last});
  res.on('close', () => stream.destroy());
  stream.pipe(res);
});
server.listen(0, '127.0.0.1');
await once(server, 'listening');
const rules = 'MAP ' + site.hostname + ' 127.0.0.1:' + server.address().port + ', MAP * ~NOTFOUND';
const chrome = {
  headless: true, executablePath: process.env.CHROME || '/usr/bin/google-chrome',
  viewport: {width: 960, height: 720}, serviceWorkers: 'block',
  args: ['--disable-background-networking', '--no-proxy-server', '--host-resolver-rules=' + rules,
    '--ignore-certificate-errors-spki-list=' + pin],
};

async function run(name, sequence) {
  const steps = [];
  report.runs.push({name, steps});
  let previous;
  for (const [index, version] of sequence.entries()) {
    const step = {version, reads: {}, inputs: [], shots: [], errors: []};
    steps.push(step);
    current = step;
    const context = await chromium.launchPersistentContext(profileRoot + '/' + name, chrome);
    const page = context.pages()[0] || await context.newPage();
    const prefix = out + '/' + name + '-' + index + '-' + version;
    const wait = ms => page.waitForTimeout(ms);
    const state = () => page.evaluate(() => ({
      scene: window.bear?.state.scene, token: window.bear?.state.token, crash: window.__crash,
    }));
    page.on('pageerror', e => step.errors.push(String(e)));
    const shot = async label => {
      const file = prefix + '-' + label + '.png';
      const hash = sum(await page.screenshot({path:file}));
      const view = await state();
      step.shots.push({label, file, hash, ...view});
      console.log(name, version, label, view.scene);
      write();
    };
    const storage = () => page.evaluate(([k, s]) => ({
      keys: Object.keys(localStorage).filter(key => key.startsWith('bear.sense.1999.save.')).sort(),
      raw: localStorage.getItem(k), settings: localStorage.getItem(s),
    }), [key, settings]);
    async function settle(scene, ms = 1000) {
      let since = 0, skipped = 0;
      const start = Date.now();
      while (Date.now() - start < 30000) {
        const s = await state();
        assert.ok(!s.crash, JSON.stringify(s.crash));
        if (s.token && s.token !== skipped) {
          since = 0;
          skipped = s.token;
          await page.keyboard.press('Escape', {delay:80});
          step.inputs.push(['Escape', s.scene]);
        } else if (!s.token && (!scene || scene === s.scene)) {
          since ||= Date.now();
          if (Date.now() - since >= ms) return;
        } else since = 0;
        await wait(85);
      }
      throw Error('Waiting for ' + scene + ' ' + JSON.stringify(await state()));
    }
    async function click(x, y, scene, ms) {
      const p = await page.evaluate(() => bear.stage);
      step.inputs.push([x, y, (await state()).scene]);
      await page.mouse.move(p.x + p.w * (x + .5) / 640, p.y + p.h * (y + .5) / 480);
      await wait(105);
      await page.mouse.down();
      await wait(85);
      await page.mouse.up();
      await wait(180);
      await settle(scene, ms);
    }
    async function map(x, y, scene) {
      const p = await page.evaluate(() => bear.stage);
      await page.mouse.move(p.x + p.w / 2, p.y + p.h - 2);
      step.inputs.push(['toolbar']);
      await wait(1150);
      await click(313, 427, '', 1300);
      await click(x, y, scene, 1750);
    }
    const hall = 'EntryHallScreen', kitchen = 'KitchenScreen';
    async function signInPage() {
      await page.locator('#play').click();
      await settle('SignInScreen', 950);
    }
    async function newGuest(guest, birthday) {
      for (const k of [...guest, 'Enter']) {
        await page.keyboard.press(k, {delay:80});
        await wait(70);
      }
      step.inputs.push([guest, 'Enter']);
      await settle('SignInScreen', 850);
      for (let i = 0; i < birthday; i++) await click(93, 348, 'SignInScreen', 650);
      for (let i = 0; i < birthday; i++) await click(425, 343, 'SignInScreen', 650);
    }
    async function secondGuest(saved) {
      const other = key.replace('Andy.sav', 'Zoe.sav');
      const readOther = () => page.evaluate(k => localStorage.getItem(k), other);
      await page.reload();
      await signInPage();
      await newGuest('Zoe', 2);
      await click(582, 240, hall, 1900);
      const both = await storage();
      assert.deepEqual(both.keys, [key, other]);
      assert.equal(both.raw, saved.raw);
      const extra = await readOther();
      assert.ok(extra);
      const bytes = Buffer.from(extra, 'base64');
      assert.deepEqual(decode(bytes, 'Zoe.sav').profile, [3, 2, 0]);
      await page.reload();
      await signInPage();
      await click(105, 207, 'SignInScreen', 1050);
      await shot('second-guest');
      assert.deepEqual(await storage(), both);
      assert.equal(await readOther(), extra);
      await click(582, 240, hall, 1900);
      await shot('second-restored');
      assert.equal((await storage()).raw, saved.raw);
      step.secondGuest = {key:other, hash:sum(bytes), originalPreserved:true};
    }
    async function photo() {
      await click(555, 113, 'CameraScreen', 1250);
      await click(315, 285, kitchen, 1350);
      await click(274, 402, kitchen, 2300);
      await click(334, 183, kitchen, 2400);
      await shot('photo');
    }
    async function finishSight() {
      await photo();
      await map(422, 267, 'LivingRoomScreen');
      await click(122, 317, 'ColorMixerScreen', 1650);
      for (const [x,y] of [[541,202],[254,84],[168,261],[393,263],[168,261]]) {
        await click(x, y, 'ColorMixerScreen');
      }
      await settle('ColorMixerScreen', 2300);
      await click(147, 250, 'LivingRoomScreen', 2650);
      await map(351, 137, 'AtticScreen');
      await click(453, 384, 'TrunkLightScreen', 1450);
      for (const x of [271,271,326,326,379,379]) await click(x, 311, 'TrunkLightScreen', 730);
      await settle('TrunkLightScreen', 2700);
      await shot('trunk');
      await click(323, 168, 'SightCompletionScreen', 3300);
      for (const [x,y] of [[62,384],[104,137],[302,142],[542,145],[283,302],[311,134],[543,282],[310,42]]) {
        await click(x, y, '', 1100);
      }
      if ((await state()).scene === 'SightCompletionScreen') await click(350, 354, '', 1150);
      await settle('StoryBookScreen', 2800);
      await shot('book');
      // Stop after the book, while the original still owes the Mixing Bowl.
      await click(35, 33, kitchen, 3400);
    }
    try {
      const response = await page.goto(site.href);
      assert.equal((await response.serverAddr()).ipAddress, '127.0.0.1');
      assert.equal(page.url(), site.href);
      await page.waitForFunction(() => window.bear?.state.ready || window.__crash);
      assert.ok(await page.evaluate(() => crossOriginIsolated && !window.__crash));
      step.browser = await page.evaluate(() => navigator.userAgent);
      const initial = await storage();
      if (previous) assert.deepEqual(initial, previous, 'Guest and settings before input');
      else assert.deepEqual(initial, {keys:[], raw:null, settings:null});
      step.atLoad = initial.raw && sum(Buffer.from(initial.raw, 'base64'));
      step.settings = initial.settings && sum(initial.settings);
      await signInPage();
      if (previous) await click(105, 182, 'SignInScreen', 1050);
      else await newGuest('Andy', 1);
      await shot('guest');
      await click(582, 240, hall, 1900);
      await shot('hall');
      const reloaded = version === 'local' && sequence[index - 1] === 'local';
      const reward = name === 'reward';
      if (!previous) {
        await click(202, 317, 'SightChoiceScreen', 2150);
        for (let n = 0; n < 3; n++) await click(394, 66, n === 2 ? kitchen : 'SightChoiceScreen', 1950);
        await click(283, 357, kitchen, 2450);
        if (reward) await finishSight();
      } else if (reward) {
        if (reloaded) {
          await click(127, 171, kitchen, 1850);
          await map(344, 276, hall);
        } else {
          await click(202, 317, kitchen, 3400);
          await shot('pending');
          await click(390, 277, hall, 4200);
        }
      } else if (version === '1.0.1') {
        await map(117, 213, 'OtterPondScreen');
        await click(80, 449, 'OtterPondScreen', 2450);
      } else if (version === '1.0.2') {
        await map(270, 207, 'BathroomScreen');
        await click(42, 118, 'BathroomScreen', 3200);
      } else {
        await click(202, 317, kitchen, 2100);
        await shot('resumed');
        if (!reloaded) await photo();
      }
      if (!reward) await map(344, 276, hall);
      await shot('saved');
      const saved = await storage();
      assert.deepEqual(saved.keys, [key]);
      const bytes = Buffer.from(saved.raw, 'base64');
      fs.writeFileSync(prefix + '.sav', bytes);
      const {missions, flags, items, profile, scenes} = decode(bytes);
      const kitchenState = scenes[7][3];
      step.saved = {hash: sum(bytes), size: bytes.length, settings: saved.settings && sum(saved.settings),
        mission: missions[4], flags, items, profile, kitchenState};
      write();
      const basket = ['BlueBerries1'];
      if (reward) {
        assert.deepEqual(missions[4], {wanted:[], found:['CheesePic','Green','DiscoBall']});
        assert.deepEqual(flags.map(row => row[4]), [2,2]);
        assert.equal(kitchenState, previous ? 0 : 3);
        if (previous) basket.push('MixingBowl');
      } else {
        const wanted = version === 'local' ? ['Green','DiscoBall'] : ['Green','CheesePic','DiscoBall'];
        const found = version === 'local' ? ['CheesePic'] : [];
        assert.deepEqual(missions[4], {wanted, found});
        assert.equal(flags[0][4], 1);
        if (name === 'chain' && index >= 1) basket.push('BlueBerries2');
        if (name === 'chain' && version === '1.0.2') basket.push('NONE');
      }
      assert.deepEqual(items, basket);
      assert.deepEqual(profile, [2,1,0]);
      assert.ok(saved.settings && (!previous || saved.settings === previous.settings));
      if (previous && !reloaded) assert.notEqual(step.saved.hash, step.atLoad);
      if (reloaded && name === 'from-1.0.2') await secondGuest(saved);
      assert.ok(step.reads['index.html'] && step.reads['game/main.js'] && step.reads['game/worker.js']);
      assert.deepEqual(step.errors, []);
      assert.ok(!(await state()).crash);
      previous = saved;
      step.passed = true;
    } catch (error) {
      step.errors.push(error.stack);
      await shot('failure').catch(() => {});
      throw error;
    } finally {
      write();
      await context.close();
      current = undefined;
    }
  }
}

try {
  const cases = new Map(versions.map(v => ['from-' + v, [v, 'local', 'local']]));
  cases.set('chain', [...versions, 'local', 'local']);
  cases.set('reward', ['1.0.2', 'local', 'local']);
  const names = process.env.UPGRADE_CASE?.split(',') ?? [...cases.keys()];
  for (const name of names) {
    assert.ok(cases.has(name), 'Unknown website test ' + name);
    await run(name, cases.get(name));
  }
  report.passed = true;
  console.log('Verified', report.runs.length, 'website upgrade routes', out);
} finally {
  write();
  server.close();
}
