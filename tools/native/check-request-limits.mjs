// Adapted from Bear’s Imagine That! f2d94a3 and the Sense 1.0.3 website upgrade route.
// Real Chrome against one exported game on an ephemeral loopback port.
// One isolated case per invocation. Resume a suite by running only missing cases.
//   node tools/native/check-request-limits.mjs list
//   node tools/native/check-request-limits.mjs RUNTIME CASE OUT [--baseline]
//   node tools/native/check-request-limits.mjs summary OLD_REPORTS NEW_REPORTS
// Use OUT = OLD_REPORTS/CASE or NEW_REPORTS/CASE. The baseline switch expects
// the 1.0.3 failures. No routing, HTTP interception or preloaded browser state.
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { once } from 'node:events';
import fs from 'node:fs';
import http from 'node:http';
import path from 'node:path';
import { chromium } from 'playwright';
import { decode } from '../parity/decode-guest.mjs';

const boot = {
  worker: 'game/worker.js', seconds: 'game/bear.wasm', metadata: 'game/bear.meta.json',
  codemap: 'game/bear.codemap.bin', catalog: 'game/files.json', startup: 'game/startup.bin'
};
const cases = ['control', 'quota', ...Object.keys(boot), 'background', 'date', 'movie',
  'permanent', 'bad-range', 'short-range', 'full'];
if (process.argv[2] === 'list') {
  console.log(cases.join('\n'));
  process.exit(0);
}
const [input, scenario, out, option] = process.argv.slice(2);
const baseline = option === '--baseline';
const json = value => JSON.stringify(value, null, 2) + '\n';
const read = file => JSON.parse(fs.readFileSync(file, 'utf8'));
const digest = data => createHash('sha256').update(data).digest('hex');

if (input === 'summary') {
  const load = (dir, old) => Object.fromEntries(cases.map(name => {
    const r = read(path.join(dir, name, 'report.json'));
    assert(r.passed && r.scenario === name && r.baseline === old, 'Review ' + dir + '/' + name);
    return [name, r];
  }));
  const old = load(scenario, true), current = load(out, false);
  const describe = row => ({
    version: row.version, outcome: row.outcome, cold: row.marks.playable,
    hallToKitchen: row.transition, total: row.marks.saved, sync: row.sync?.length, refused: row.refusals,
    retry: row.retry, compared: row.compared, timeMs: row.elapsed
  });
  const result = { simulated: true, cases: {} };
  for (const name of cases) {
    result.cases[name] = { previous: describe(old[name]), candidate: describe(current[name]) };
    assert.equal(current[name].version, current.control.version);
    assert.equal(old[name].version, old.control.version);
  }
  // Request attempts include retries. Compare successful synchronous loads
  // separately, on the same input route with no refusals. Group archive reads
  // by resource to make any nondeterministic differences visible.
  const key = r => [r.file, r.offset, r.length].join(':');
  const previous = old.control.sync.map(key), next = current.control.sync.map(key);
  result.additional = next.filter(r => !previous.includes(r));
  result.removed = previous.filter(r => !next.includes(r));
  result.requestDelta = current.control.marks.playable.requests - old.control.marks.playable.requests;
  result.syncDelta = next.length - previous.length;
  if (!process.stdout.write(json(result))) await once(process.stdout, 'drain');
  assert(result.syncDelta <= 0, 'More synchronous loads, inspect the interval lists');
  assert(result.requestDelta <= 0, 'More cold requests, investigate the increase');
  process.exit(0);
}
assert(input && cases.includes(scenario) && out && (!option || baseline),
  'Usage: node tools/native/check-request-limits.mjs RUNTIME ' + cases.join('|') + ' OUT [--baseline]');
const root = fs.realpathSync(input);
const file = rel => path.join(root, rel);
const version = fs.readFileSync(file('index.html'), 'utf8').match(/name="application-version" content="([^"]+)"/)?.[1];
assert(version && (!baseline || version === '1.0.3'), 'Expected a packaged release');
const assets = new Map(read(file('game/files.json')).map(asset => [asset.url.replace(/^\.\//, ''), asset]));
assert(assets.has('game/cd.sar'), 'Run tools/package-web.py first');
fs.mkdirSync(out, { recursive: true });
const output = name => path.join(out, name);
assert(!fs.existsSync(output('report.json')), 'Choose a new output directory to keep the previous result');
const prefix = '/local-sense/';
const wire = [], observations = [], errors = [], comparisons = [];
const start = Date.now(), elapsed = () => Date.now() - start;
const quota = { maximum: 2, windowMs: 650 };
const report = { simulated: true, scenario, baseline, version, quota, wire, observations,
  errors, marks: {}, retry: [], compared: { bodies: 0, bytes: 0 }, passed: false };
const poison = Buffer.from('<html>Simulated server refusal. Never decode this as game data.</html>');
let stage = 'cover', armed = true, origin;
const types = { '.js': 'application/javascript', '.css': 'text/css', '.html': 'text/html',
  '.json': 'application/json', '.wasm': 'application/wasm', '.bmp': 'image/bmp', '.ico': 'image/x-icon' };

// Count the whole page. Limit the downloads controlled by the loader, after
// the static HTML, CSS, launcher art and initial JS have loaded.
const admitted = [];
function fault(row) {
  if (!armed || !row.asset || stage === 'after') return;
  if (scenario === 'quota' && stage === 'cover') {
    while (admitted.length && row.at - admitted[0] >= quota.windowMs) admitted.shift();
    if (admitted.length >= quota.maximum) return 429;
    admitted.push(row.at);
  }
  if (boot[scenario] === row.file) return scenario === 'metadata' ? 503 : 429;
  if (scenario === 'background' && row.file === 'game/kitchen.bin') return 503;
  if (scenario === 'movie' && row.movie) return 503;
  // Limit a full response to one modest file. Never send the whole CD.
  if (scenario === 'full' && row.range && row.size > row.length && row.size <= 8000000) return 200;
  if (stage === 'transition') {
    if (scenario === 'permanent' && ((row.range && !row.movie) || wire.some(r => r.injected))) return 429;
    if (row.range && !row.movie) {
      if (scenario === 'date') return 503;
      if (scenario === 'bad-range' || scenario === 'short-range') return 206;
    }
  }
}
function bytes(rel, from, length) {
  const buffer = Buffer.alloc(length), fd = fs.openSync(file(rel), 'r');
  try { assert.equal(fs.readSync(fd, buffer, 0, length, from), length); }
  finally { fs.closeSync(fd); }
  return buffer;
}
function serve(req, res) {
  if (req.method !== 'GET' || req.headers.host !== new URL(origin).host) return res.writeHead(403).end();
  const url = new URL(req.url, origin);
  assert.equal(url.origin, origin);
  assert(url.pathname.startsWith(prefix), url.pathname);
  const rel = url.pathname.slice(prefix.length) || 'index.html';
  assert(/^(index\.html|(?:game|source)\/[a-zA-Z0-9._/-]+)$/.test(rel) && !rel.includes('..'), rel);
  const src = file(rel);
  assert(fs.realpathSync(src) === src && fs.statSync(src).isFile(), src);
  const size = fs.statSync(src).size;
  const row = { id: wire.length, at: elapsed(), stage, file: rel, range: req.headers.range,
    query: url.search.replace(/[?&]retry=\w+$/, ''), // a synchronous retry has its own address
    key: url.searchParams.get('range'), asset: rel.startsWith('game/') && rel !== 'game/main.js',
    referrer: req.headers.referer?.slice(origin.length), size, bytes: 0 };
  wire.push(row);
  res.setHeader('Cross-Origin-Opener-Policy', 'same-origin');
  res.setHeader('Cross-Origin-Embedder-Policy', 'require-corp');
  res.setHeader('X-Test-Id', row.id);
  if (row.range) {
    assert.equal(assets.get(rel)?.size, size);
    const [, a, b] = /^bytes=(\d+)-(\d+)$/.exec(row.range);
    row.offset = +a;
    row.length = +b - row.offset + 1;
    assert(row.length > 0 && row.offset + row.length <= size);
    if (!baseline) assert.equal(row.key, row.offset + '-' + row.length, 'Incorrect cache key ' + req.url);
    // CD RangeReader uses 64 KiB-aligned pages. Movie streams start at
    // member offsets. Confirm independently with Chrome fetch vs XHR.
    row.movie = rel === 'game/cd.sar' && (row.offset % 65536 !== 0 || row.length > 262144);
  } else assert(!assets.has(rel), 'Unexpected whole archive request ' + rel);
  const forced = fault(row);
  if (forced) {
    if (!['quota', 'permanent'].includes(scenario)) armed = false;
    row.injected = true;
    if (forced >= 400) {
      row.status = forced;
      row.denied = elapsed();
      row.bytes = poison.length;
      if (scenario === 'date') row.after = new Date(Date.now() + 3200).toUTCString();
      else if (scenario !== 'quota') row.after = ['seconds','background'].includes(scenario) ? '2' : '1';
      if (row.after) res.setHeader('Retry-After', row.after);
      res.writeHead(forced, { 'Content-Type': 'text/html', 'Content-Length': poison.length,
        'Cache-Control': 'no-store' });
      return res.end(poison);
    }
  }
  row.status = row.range && forced !== 200 ? 206 : 200;
  row.from = row.status === 206 ? row.offset : 0;
  row.bytes = row.status === 206 ? row.length : size;
  if (row.status === 206) {
    const total = size + Number(forced === 206 && scenario === 'bad-range');
    row.contentRange = 'bytes ' + row.offset + '-' + (row.offset + row.length - 1) + '/' + total;
    res.setHeader('Content-Range', row.contentRange);
    if (forced && scenario === 'short-range') row.bytes--;
  }
  const body = bytes(rel, row.from, row.bytes);
  row.sha256 = digest(body);
  res.writeHead(row.status, {
    'Content-Type': types[path.extname(rel).toLowerCase()] || 'application/octet-stream',
    'Cache-Control': forced ? 'no-store' : 'public, max-age=600',
    'Accept-Ranges': 'bytes', 'Content-Length': row.bytes
  });
  res.end(body);
}
const server = http.createServer((req, res) => {
  try { serve(req, res); }
  catch (e) { errors.push(String(e)); res.writeHead(500).end(); }
});

// Inspect actual Chrome response bytes without intercepting the request.
// A fresh disk read supplies the reference. Cached pages retain X-Test-Id.
async function compare(response) {
  if (!response.url().startsWith(origin + prefix)) throw Error('Unexpected origin ' + response.url());
  const row = wire[Number(response.headers()['x-test-id'])];
  assert(row, 'Missing response identifier ' + response.url());
  row.type = response.request().resourceType();
  if (!row.asset || response.status() >= 400 || row.stage === 'after') return;
  assert.equal(response.status(), row.status);
  const body = await response.body();
  assert(!body.equals(poison), row.file + ' cached the refusal page');
  assert(body.equals(bytes(row.file, row.from, row.bytes)), 'Different game bytes at ' + response.url());
  row.comparisons = (row.comparisons || 0) + 1;
  report.compared.bodies++;
  report.compared.bytes += body.length;
}

class OldFailure extends Error {}

// Real page input and read-only state observations from the 1.0.3
// website-upgrade driver. No direct writes to the guest or game state.
const guestKey = 'bear.sense.1999.save.C:\\KA\\BEAR\\Andy.sav';
const guest = page => page.evaluate(k => localStorage.getItem(k), guestKey);
const synchronous = row => row.range && row.type === 'xhr' && row.status < 400 &&
  !(row.injected && ['short-range','bad-range'].includes(scenario) && !baseline);
const state = page => page.evaluate(() => ({
  scene: window.bear?.state.scene, token: window.bear?.state.token, ready: window.bear?.state.ready,
  crash: window.__crash?.message, reads: window.bear?.state.reads,
  retry: !!document.querySelector('#retry')?.getClientRects().length,
  status: document.querySelector('#network')?.textContent,
  waiting: !!document.querySelector('#network')?.getClientRects().length
}));

async function play(page) {
  const wait = ms => page.waitForTimeout(ms);
  const shot = label => page.screenshot({ path: output(label + '.png') });
  async function mark(name) {
    report.marks[name] = { at: elapsed(), requests: wire.length,
      bytes: wire.reduce((total,row) => total + row.bytes, 0), ...await state(page) };
  }
  async function settle(scene, ms = 1000) {
    let since = 0, skipped = 0;
    const end = Date.now() + 90000;
    while (Date.now() < end) {
      const s = await state(page);
      if (s.crash) throw new OldFailure(s.crash);
      if (s.retry) {
        assert.equal(scenario, 'permanent', 'Unexpected manual retry: ' + s.status);
        const row = wire.find(r => r.injected && s.status.includes(path.basename(r.file)));
        assert(row && s.status.includes(String(row.status)), s.status);
        await shot('refused');
        report.manual = { at: elapsed(), status: s.status };
        const before = wire.length;
        await wait(1200);
        assert.equal(wire.length, before, 'Requests continued during manual retry');
        armed = false;
        await page.locator('#retry').click();
        await page.locator('#retry').waitFor({ state: 'hidden', timeout: 5000 });
        continue;
      }
      if (!baseline && scenario === 'background' && s.waiting && !report.backgroundInput) {
        // The game is waiting for kitchen art. UI controls must remain usable.
        const button = page.locator('#volume');
        const prior = await button.getAttribute('aria-pressed');
        await button.click({timeout: 1200});
        assert.notEqual(await button.getAttribute('aria-pressed'), prior);
        await button.click({timeout: 1200});
        assert.equal(await button.getAttribute('aria-pressed'), prior);
        report.backgroundInput = {at: elapsed(), scene: s.scene};
      }
      if (scene === 'ready') {
        if (s.ready) return;
      } else if (s.token && s.token !== skipped) {
        since = 0;
        skipped = s.token;
        await page.keyboard.press('Escape', { delay: 80 });
      } else if (!s.token && (!scene || scene === s.scene)) {
        since ||= Date.now();
        if (Date.now() - since >= ms) return;
      } else since = 0;
      await wait(85);
    }
    throw Error('Waiting for ' + scene + ' ' + JSON.stringify(await state(page)));
  }
  async function click(x,y,scene,ms) {
    const p = await page.evaluate(() => bear.stage);
    await page.mouse.move(p.x + p.w * (x + .5) / 640, p.y + p.h * (y + .5) / 480);
    await wait(105);
    await page.mouse.down();
    await wait(85);
    await page.mouse.up();
    await wait(180);
    await settle(scene,ms);
  }
  async function map(x,y,scene) {
    const p = await page.evaluate(() => bear.stage);
    await page.mouse.move(p.x + p.w / 2, p.y + p.h - 2);
    await wait(1150);
    await click(313,427,'',1300);
    await click(x,y,scene,1750);
  }
  await page.addInitScript(() => {
    const messages = window.testMessages = [];
    new MutationObserver(() => {
      const status = document.querySelector('#network');
      if (!status || !status.getClientRects().length || !status.textContent) return;
      const text = status.textContent;
      if (text !== messages.at(-1)?.text) messages.push({ at: Date.now(), text });
    }).observe(document, { childList: true, subtree: true, attributes: true, characterData: true });
  });

  const hall = 'EntryHallScreen', kitchen = 'KitchenScreen', sign = 'SignInScreen';
  const pageResponse = await page.goto(origin + prefix + '?measure');
  assert.equal(pageResponse.status(),200);
  assert(await page.evaluate(() => crossOriginIsolated));
  assert.equal(await guest(page), null);
  if (!baseline) await page.locator('#lang-en').click();
  await settle('ready');
  await mark('ready');
  stage = 'intro';
  await page.locator('#play').click();
  await settle(sign,950);
  await mark('playable');
  stage = 'sign-in';
  for (const k of [...'Andy','Enter']) {
    await page.keyboard.press(k,{delay:80});
    await wait(70);
  }
  await settle(sign,850);
  await click(93,348,sign,650);
  await click(425,343,sign,650);
  await click(582,240,hall,1900);
  await mark('hall');
  stage = 'transition';
  await click(202,317,'SightChoiceScreen',2150);
  await mark('sight');
  for (let n=0; n<3; n++) await click(394,66,n===2 ? kitchen : 'SightChoiceScreen',1950);
  await mark('kitchen');
  stage = 'basket';
  await click(283,357,kitchen,2450);
  await map(344,276,hall);
  await mark('saved');
  await shot('saved');
  const data = Buffer.from(await guest(page),'base64');
  const {missions,flags,items,profile} = decode(data);
  report.saved = {sha256:digest(data), profile, items, sight:missions[4], active:flags[0][4]};
  assert.deepEqual(items,['BlueBerries1']);
  assert.deepEqual(profile,[2,1,0]);
  assert.deepEqual(missions[4],{wanted:['Green','CheesePic','DiscoBall'],found:[]});
  assert.equal(flags[0][4],1);
  assert.equal(wire.filter(row => row.file === 'index.html').length,1,'Unexpected game reload');
  await page.locator('#network').waitFor({state:'hidden',timeout:5000});

  // Chrome may hold one synchronous XHR's DevTools notifications until the
  // next worker read. Continue to an uncached room outside the measurements.
  stage = 'after';
  await map(422,267,'LivingRoomScreen');
  await Promise.all(comparisons);
}

function inspect() {
  const measured = wire.filter(r => r.stage !== 'after');
  const refusals = measured.filter(r => r.status === 429 || r.status === 503);
  report.refusals = refusals.length;
  const injected = measured.filter(r => r.injected);
  if (scenario === 'control') assert.equal(injected.length, 0);
  else assert(injected.length, 'Server never injected the expected response');
  // URL and byte counts describe server transfers. Chrome reports the
  // synchronous worker reads as XHR, streamed movie parts as fetch.
  report.sync = measured.filter(synchronous).map(({id,file,offset,length}) => ({id,file,offset,length}));
  for (const mark of Object.values(report.marks))
    mark.sync = report.sync.filter(r => r.id < mark.requests).length;
  if (report.marks.kitchen) {
    report.transition = {};
    for (const key of ['requests','bytes','sync','at'])
      report.transition[key === 'at' ? 'ms' : key] = report.marks.kitchen[key] - report.marks.hall[key];
  }
  const bad = injected[0];
  const again = row => measured.find(r => r.id > row.id && row.file === r.file &&
    row.query === r.query && row.range === r.range);
  if (report.oldFailure) {
    assert(baseline && bad, 'Unexpected game failure');
    if (scenario === 'worker') assert.match(report.oldFailure,/worker/i);
    else if (['seconds','metadata','codemap'].includes(scenario)) assert.match(report.oldFailure,/HTTP (429|503)/);
    else if (scenario === 'catalog') assert.match(report.oldFailure,/JSON|unexpected token/i);
    else if (scenario === 'quota') assert.match(report.oldFailure,/429|JSON|unexpected token/i);
    else assert.match(report.oldFailure,/Missing range|XMLHttpRequest/);
    report.outcome = 'reproduced failure';
    return;
  }
  assert.deepEqual(errors, []);
  assert(report.saved && report.marks.saved && report.sync.length, 'Incomplete route');
  const unchecked = measured.filter(r => r.asset && r.status < 400 && !r.comparisons);
  assert(!unchecked.length, 'Missing Chrome body comparisons: ' + unchecked.map(r => r.id + ' ' + r.file));
  for (const name of Object.values(boot))
    assert(measured.some(r => r.file === name && r.status === 200) || (baseline && name === boot.startup && bad?.file === name),
      'Missing boot asset ' + name);
  if (baseline && bad) {
    assert(['startup','movie','background','bad-range'].includes(scenario), 'Expected 1.0.3 to fail');
    if (scenario === 'bad-range') {
      assert(!again(bad), 'Unexpected retry of malformed Content-Range');
      report.outcome = 'accepted incorrect Content-Range';
    } else report.outcome = 'ignored failed read-ahead, used archive fallback';
    return;
  }
  if (!baseline) {
    assert(measured.some(r => r.file === boot.worker && r.type === 'fetch'), 'Worker bootstrap bypassed fetch');
    assert(report.blobWorker, 'Expected worker loaded from verified blob');
  }
  if (scenario === 'control') {
    assert(measured.some(r => r.range && r.type === 'fetch'), 'Missing movie streaming');
    report.outcome = 'no refusals';
    return;
  }
  if (scenario === 'full') {
    assert.equal(bad.status, 200);
    assert.equal(bad.bytes, bad.size);
    assert(!again(bad), 'Full response was not reused for the requested interval');
    report.outcome = 'accepted full 200 and saved';
    return;
  }
  if (scenario === 'permanent') {
    assert.equal(bad.type,'xhr');
    assert.equal(refusals.filter(r => r.file === bad.file && r.range === bad.range).length,7,
      'Expected one request and six automatic retries');
    assert(report.manual, 'Missing manual retry');
  }
  if (scenario === 'background') {
    assert(report.backgroundInput && report.backgroundInput.at < bad.denied + 2000, 'No input during background wait');
    assert(measured.some(r => r.id > bad.id && r.range && r.type === 'xhr' && r.status === 206) || again(bad),
      'Failed prefetch was never needed');
  }
  if (scenario === 'movie') assert.equal(bad.type,'fetch','No streaming movie refusal');
  if (['date','bad-range','short-range'].includes(scenario)) assert.equal(bad.type,'xhr','No synchronous read refusal');
  assert(observations.length, 'No visible server-wait message');
  for (const row of injected) {
    const next = again(row);
    const denied = row.denied ?? row.at;
    const prior = injected.filter(r => r.id < row.id && row.file === r.file &&
      row.query === r.query && row.range === r.range).length;
    const required = !row.after ? 1000 * Math.min(30, 2 ** prior) : /^\d+$/.test(row.after)
      ? Number(row.after) * 1000 : Date.parse(row.after) - start - denied;
    const ms = next ? next.at - denied : null;
    report.retry.push({ id: row.id, next: next?.id, ms, required });
    // Background prefetch is optional. The worker can serve the same
    // scene by falling back to original archive reads after the deadline.
    if (next) assert(ms >= required - 35, 'Premature retry ' + JSON.stringify(report.retry.at(-1)));
    else assert.equal(scenario,'background','Failed file was not requested again: ' + row.file);
    const early = wire.filter(r => r.asset && r.at > denied + 120 && r.at < denied + required - 35);
    assert(!early.length,'Other downloads ignored the shared delay: ' + early.map(r => r.file));
  }
  report.outcome = 'recovered';
}

let browser, page;
try {
  server.listen(0, '127.0.0.1');
  await once(server, 'listening');
  origin = 'http://127.0.0.1:' + server.address().port;
  const dir = process.platform === 'linux' && !path.isAbsolute(out) ? '/proc/' + process.pid + '/cwd/' + out : path.resolve(out);
  process.env.HOME = dir + '/home';
  process.env.TMPDIR = dir + '/tmp';
  for (const name of [process.env.HOME,process.env.TMPDIR]) fs.mkdirSync(name, {recursive:true});
  browser = await chromium.launch({ executablePath: process.env.CHROME || '/usr/bin/google-chrome', headless: true,
    args: ['--disable-background-networking', '--disable-gpu', '--no-proxy-server',
      '--host-resolver-rules=MAP * ~NOTFOUND, EXCLUDE 127.0.0.1', '--use-fake-device-for-media-stream'] });
  report.browser = browser.version();
  const context = await browser.newContext({ viewport: { width: 960, height: 720 }, serviceWorkers: 'block' });
  page = await context.newPage();
  page.on('worker', worker => { if (worker.url().startsWith('blob:')) report.blobWorker = true; });
  page.on('pageerror', e => errors.push(String(e)));
  context.on('response', r => {
    if (r.url().startsWith('blob:' + origin + '/') || r.url().startsWith('data:')) return;
    comparisons.push(compare(r).catch(e => errors.push(r.url() + ': ' + e)));
  });
  try {
    await play(page);
  } catch (e) {
    if (!(e instanceof OldFailure && baseline)) throw e;
    report.oldFailure = e.message;
    await page.screenshot({ path: output('original-failure.png') });
  }
  observations.push(...await page.evaluate(() => window.testMessages || []));
  inspect();
  report.passed = true;
} catch (e) {
  report.failure = String(e.stack || e);
  if (page) {
    report.last = await state(page).catch(() => null);
    if (!observations.length) observations.push(...await page.evaluate(() => window.testMessages || []).catch(() => []));
    await page.screenshot({ path: output('failure.png'), timeout: 5000 }).catch(() => {});
  }
  console.error(report.failure);
  process.exitCode = 1;
} finally {
  await browser?.close();
  server.close();
  server.closeAllConnections();
  report.elapsed = elapsed();
  fs.writeFileSync(output('report.tmp'), json(report));
  fs.renameSync(output('report.tmp'), output('report.json'));
  console.log(version, scenario, report.passed ? report.outcome : 'FAIL', report.marks.saved?.requests ?? wire.length, 'requests,',
    report.refusals, 'refused,', report.compared.bodies, 'bodies checked.', output('report.json'));
}
