// Sound on a simulated mobile connection. Plays the opening films, sign-in,
// front yard, hall and kitchen without skipping, then clicks through quickly.
//   quiet-audio node tools/checks/slow.mjs [RUNTIME] [--line wire|4g|3g] [--engine chromium] [--french] [--measure]
// --measure only reports, for a build that is known to lose sound.
import fs from 'node:fs';
import http from 'node:http';
import path from 'node:path';
import * as playwright from 'playwright';

const argv = process.argv.slice(2), measure = argv.includes('--measure');
const language = argv.includes('--french') ? 'fr' : 'en';
const opt = (name, value) => argv.includes(name) ? argv[argv.indexOf(name) + 1] : value;
const root = fs.realpathSync(argv[0]?.startsWith('--') || !argv[0] ? 'work/release/runtime' : argv[0]);
const line = opt('--line', '4g'), engine = opt('--engine', 'chromium');
const {delay, rate} = {wire: {delay: 0, rate: Infinity}, '4g': {delay: 70, rate: 12e6 / 8}, '3g': {delay: 200, rate: 3e6 / 8}}[line];
const out = `work/checks/slow/${line}-${engine}-${language}-${Date.now()}/`;
fs.mkdirSync(out, {recursive: true});
const sleep = ms => new Promise(r => setTimeout(r, ms));
const types = {'.js': 'text/javascript', '.css': 'text/css', '.html': 'text/html', '.json': 'application/json',
  '.wasm': 'application/wasm', '.bmp': 'image/bmp', '.ico': 'image/x-icon'};

// An ordinary static host behind one shared line. The start-up files arrive at
// full speed, everything after Play at the chosen one.
let slow = false, free = 0, requests = 0, bytes = 0;
const server = http.createServer(async (req, res) => {
  const limited = slow;
  if (limited) { requests++; await sleep(delay); }
  const file = path.join(root, decodeURIComponent(new URL(req.url, 'http://x').pathname).replace(/\/$/, '/index.html'));
  if (!file.startsWith(root + path.sep) || !fs.existsSync(file)) return res.writeHead(404).end();
  const size = fs.statSync(file).size, range = /^bytes=(\d+)-(\d+)$/.exec(req.headers.range || '');
  const start = range ? +range[1] : 0, end = range ? Math.min(+range[2], size - 1) : size - 1;
  res.writeHead(range ? 206 : 200, {'Content-Type': types[path.extname(file)] || 'application/octet-stream',
    'Content-Length': end - start + 1, 'Accept-Ranges': 'bytes', 'Cache-Control': 'no-cache', ETag: `"${size}"`,
    'Cross-Origin-Opener-Policy': 'same-origin', 'Cross-Origin-Embedder-Policy': 'require-corp',
    ...(range && {'Content-Range': `bytes ${start}-${end}/${size}`})});
  for await (const chunk of fs.createReadStream(file, {start, end, highWaterMark: 16384})) {
    if (res.destroyed) return;
    if (limited) {
      bytes += chunk.length;
      free = Math.max(free, performance.now()) + chunk.length * 1000 / rate;
      await sleep(free - performance.now());
    }
    res.write(chunk);
  }
  res.end();
});
await new Promise(ready => server.listen(0, '127.0.0.1', ready));

// What the listener misses: the output is held although sound is queued. The
// mixer itself counts sound that it could not supply in time (starvedMs).
function listen() {
  const heard = window.heard = {held: 0, holes: [], longest: 0};
  let last = performance.now(), open = null;
  const start = last;
  setInterval(() => {
    const now = performance.now(), step = now - last, {held, paused, active, context} = bear.audio();
    last = now;
    if (!(held && !paused && active && context === 'suspended')) { open = null; return; }
    if (!open) heard.holes.push(open = {at: Math.round(now - start), ms: 0, scene: bear.state.scene});
    open.ms += step; heard.held += step; heard.longest = Math.max(heard.longest, open.ms);
  }, 4);
}

const type = playwright[engine];
const browser = await type.launch({headless: true, ...(engine === 'chromium' && {args: ['--disable-gpu', '--autoplay-policy=no-user-gesture-required']})});
const page = await (await browser.newContext({viewport: {width: 960, height: 720}})).newPage();
const errors = [], marks = [];
page.on('pageerror', e => errors.push(e.message));
let failure, t0;
const mark = name => { marks.push([((Date.now() - t0) / 1000).toFixed(1), name]); console.log(...marks.at(-1)); };
const point = async (x, y) => {
  const r = await page.locator('#screen').boundingBox();
  return [r.x + (x + .4) * r.width / 640, r.y + (y + .4) * r.height / 480];
};
const click = async (x, y, wait = 490) => {
  await page.mouse.move(...await point(x, y)); await sleep(110);
  await page.mouse.click(...await point(x, y), {delay: 50}); await sleep(wait);
};
const state = () => page.evaluate(() => ({scene: bear.state.scene, token: bear.state.token, cut: bear.state.cutscene?.kind, crash: window.__crash?.message}));
async function until(scene, {skip = false, ms = 200000} = {}) {
  let s;
  for (const end = Date.now() + ms; Date.now() < end; await sleep(100)) {
    s = await state();
    if (s.crash) throw Error(s.crash);
    if (s.scene === scene) return mark(scene);
    if (skip && s.cut) { await page.keyboard.press('e', {delay: 60}); await sleep(200); }
  }
  await page.screenshot({path: out + 'missing.png'});
  throw Error('Never reached ' + scene + ': ' + JSON.stringify(s));
}
/** Nobody has spoken and no film has played for a moment. */
async function silent(ms, skip = false) {
  let calm = Date.now(), token;
  for (const end = Date.now() + ms; Date.now() < end; await sleep(150)) {
    const s = await state();
    if (s.cut || s.token !== token) { calm = Date.now(); token = s.token; }
    else if (Date.now() - calm > 1500) return mark('silent');
    if (skip && s.cut) { await page.keyboard.press('e', {delay: 60}); await sleep(200); }
  }
  mark('still speaking');
}
try {
  await page.goto(`http://127.0.0.1:${server.address().port}/`);
  // The game itself starts to load at the first choice, which is Play here.
  await page.waitForFunction(() => window.bear && document.querySelector('#play.painted'));
  if (language !== 'en') await page.locator(`#languages input[value="${language}"]`).check({force: true});
  await page.locator('#play').click();
  await page.waitForFunction(() => bear.state.ready);
  slow = true; t0 = Date.now();
  await page.evaluate(listen);
  await until('SignInScreen'); await silent(25000);
  await page.keyboard.type('Test', {delay: 100}); await page.keyboard.press('Enter'); await silent(20000);
  await click(93, 348); await click(425, 343); await click(582, 240);
  await until('FrontScreen'); await silent(90000); await click(321, 356);
  await until('EntryHallScreen');
  // Everyone is introduced and sings the song first, about three minutes.
  await silent(250000); await until('EntryHallScreen'); await silent(90000); await sleep(4000); await click(127, 171);
  await until('KitchenScreen'); await silent(90000); await sleep(4000);
  const route = await page.evaluate(() => structuredClone({...heard, audio: bear.audio(), native: bear.state.directSound, reads: bear.state.reads}));
  await page.screenshot({path: out + 'route.png'});
  // The same line, but the player does not wait for anyone.
  mark('quickly');
  await click(538, 390); await until('MazeMasterScreen', {skip: true}); await silent(30000, true); await sleep(600);
  await click(257, 386); await until('MouseMazeScreen', {skip: true});
  const starved = Math.round(route.native?.starvedMs || 0);
  const lost = Math.round(route.held + starved), holes = route.holes.length + (route.native?.starved || 0);
  const result = {line, engine, language, seconds: Math.round((Date.now() - t0) / 1000), lost, holes, longest: Math.round(route.longest),
    starved, late: route.native?.late, waited: Math.round(route.reads?.waitingMs || 0), played: +route.audio.seconds.toFixed(1), requests, megabytes: +(bytes / 1e6).toFixed(1)};
  fs.writeFileSync(out + 'report.json', JSON.stringify({result, route, marks, errors}, null, 1));
  console.log(JSON.stringify(result));
  for (const h of route.holes.filter(h => h.ms > 40)) console.log(`  ${Math.round(h.ms)} ms at ${(h.at / 1000).toFixed(1)} s, ${h.scene}`);
  if (errors.length) throw Error(errors.join('\n'));
  if (!measure && (lost >= 200 || holes >= 3)) throw Error(`${lost} ms of sound lost in ${holes} holes`);
  console.log(measure ? 'MEASURED' : 'PASS');
} catch (e) {
  failure = e;
  console.error(e.message);
  await page.screenshot({path: out + 'failure.png'}).catch(() => {});
}
await browser.close(); server.close(); server.closeAllConnections();
process.exit(failure ? 1 : 0);
