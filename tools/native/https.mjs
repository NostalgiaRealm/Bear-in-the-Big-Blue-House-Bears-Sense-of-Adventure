// Standalone HTTPS host. See docs/hosting.md. Keep the export read-only.
// Adapts the inventory and static server in Imagine That! f2d94a3,
// tools/native/check-browsers.mjs, to the two Stucco editions.
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import fs from 'node:fs';
import https from 'node:https';
import path from 'node:path';
import {gzipSync} from 'node:zlib';

const {HOST = '127.0.0.1', PORT = '8443', TLS_KEY, TLS_CERT, TRACE} = process.env;
const [directory, base = '/', extra] = process.argv.slice(2);
assert(directory && !extra && TLS_KEY && TLS_CERT,
  'Usage: TLS_KEY=key.pem TLS_CERT=chain.pem node https.mjs RUNTIME [/folder/]');
assert(/^\/(?:[A-Za-z0-9_-][A-Za-z0-9._-]*\/)*$/.test(base), 'Use / or a path like /games/bear/');
assert(/^\d+$/.test(PORT) && Number(PORT) <= 65535, 'Invalid port');
const root = fs.realpathSync(directory);
const manifest = fs.existsSync(path.join(root, 'runtime.sha256')) ?
  path.join(root, 'runtime.sha256') : path.resolve(root, '../runtime.sha256');
const types = {
  '.html':'text/html; charset=utf-8', '.css':'text/css', '.js':'text/javascript',
  '.json':'application/json', '.wasm':'application/wasm', '.bmp':'image/bmp',
};
const files = new Map();

// The manifest is also the allowlist. Reject redirects via the filesystem.
// Keep only the precompressed variants in memory. Stream the CD files.
for (const line of fs.readFileSync(manifest, 'utf8').trimEnd().split(/\r?\n/)) {
  const [, hash, name] = /^([a-f0-9]{64})  (index\.html|(?:game|source\/web)\/[A-Za-z0-9_./-]+)$/.exec(line) || [];
  assert(name && !files.has(name) && name.split('/').every(part => part && part !== '.' && part !== '..'),
    'Invalid or duplicate manifest entry: ' + line);
  const file = path.resolve(root, name);
  assert(fs.realpathSync(file) === file && fs.statSync(file).isFile(), 'Unsafe file: ' + name);
  const {size, mtime} = fs.statSync(file);
  const type = types[path.extname(name).toLowerCase()];
  const item = {file, size, date:mtime.toUTCString(), etag:'"' + hash + '"', type:type || 'application/octet-stream'};
  const digest = createHash('sha256');
  if (type || /\/(startup|hall|kitchen|maze|bear\.codemap)\.bin$/.test(name)) {
    const data = fs.readFileSync(file);
    digest.update(data);
    item.gzip = gzipSync(data, {level:3});
    item.gzipTag = '"' + createHash('sha256').update(item.gzip).digest('hex') + '"';
  } else {
    for await (const chunk of fs.createReadStream(file)) digest.update(chunk);
  }
  assert.equal(digest.digest('hex'), hash, 'SHA-256 mismatch: ' + name);
  files.set(name, item);
}
for (const name of ['index.html', 'source/web/style.css', 'game/main.js', 'game/files.json', 'game/worker.js',
  'game/bear.wasm', 'game/cd.sar']) assert(files.has(name), 'Missing: ' + name);

function acceptsGzip(value = '') {
  return value.split(',').some(part => {
    const m = /^\s*gzip\s*(?:;\s*q=([0-9.]+))?\s*$/i.exec(part);
    return m && (m[1] === undefined || +m[1] > 0);
  });
}

// Handle one bounded, open-ended or suffix byte range.
function interval(range, size) {
  const m = /^bytes=(\d*)-(\d*)$/i.exec(range);
  if (!m || (!m[1] && !m[2])) return null;
  const start = m[1] ? Number(m[1]) : Math.max(0, size - Number(m[2]));
  const end = m[1] && m[2] ? Math.min(Number(m[2]), size - 1) : size - 1;
  return start <= end ? [start, end] : null;
}

const trace = TRACE && fs.openSync(TRACE, 'wx', 0o600);
const server = https.createServer({key:fs.readFileSync(TLS_KEY), cert:fs.readFileSync(TLS_CERT)}, (req, res) => {
  const {range, 'if-range':ifRange, 'if-none-match':ifNoneMatch} = req.headers;
  const head = req.method === 'HEAD';
  if (TRACE) res.once('close', () => {
    const {etag, 'last-modified':lastModified, 'content-range':contentRange, 'content-encoding':encoding} = res.getHeaders();
    const bytes = res.writableFinished ? (head ? 0 : Number(res.getHeader('Content-Length') || 0)) : null;
    fs.writeSync(trace, JSON.stringify({ms:Date.now(), method:req.method, url:req.url, range, ifRange, ifNoneMatch,
      status:res.statusCode, etag, lastModified, contentRange, encoding, bytes}) + '\n');
  });
  res.setHeader('Cross-Origin-Opener-Policy', 'same-origin');
  res.setHeader('Cross-Origin-Embedder-Policy', 'require-corp');
  res.setHeader('Cross-Origin-Resource-Policy', 'same-origin');
  res.setHeader('X-Content-Type-Options', 'nosniff');
  res.setHeader('Content-Security-Policy', "connect-src 'self'; worker-src 'self' blob:; img-src 'self' data: blob:; media-src 'self' blob:");
  res.setHeader('Cache-Control', 'no-store');
  if (!head && req.method !== 'GET') return res.writeHead(405, {Allow:'GET, HEAD'}).end();
  const pathname = req.url.split('?', 1)[0];
  if (base !== '/' && pathname === base.slice(0, -1)) {
    return res.writeHead(308, {Location:base + req.url.slice(pathname.length)}).end();
  }
  const item = pathname.startsWith(base) && files.get(pathname.slice(base.length) || 'index.html');
  if (!item) return res.writeHead(404).end();
  const {file, size, date} = item;
  const gzip = item.gzip && !range && acceptsGzip(req.headers['accept-encoding']);
  const etag = gzip ? item.gzipTag : item.etag;
  res.setHeader('Content-Type', item.type);
  res.setHeader('Accept-Ranges', 'bytes');
  res.setHeader('ETag', etag);
  res.setHeader('Last-Modified', date);
  if (item.gzip) res.setHeader('Vary', 'Accept-Encoding');
  if (gzip) res.setHeader('Content-Encoding', 'gzip');
  const matches = ifNoneMatch ? ifNoneMatch.split(',').some(tag => tag.trim().replace(/^W\//, '') === etag || tag.trim() === '*')
    : req.headers['if-modified-since'] === date;
  if (matches) {
    res.setHeader('Cache-Control', 'no-cache');
    return res.writeHead(304).end();
  }

  let start = 0, end = size - 1;
  if (!head && range && (!ifRange || ifRange === etag || ifRange === date)) {
    const pair = interval(range, size);
    if (!pair) return res.writeHead(416, {'Content-Range':'bytes */' + size}).end();
    [start, end] = pair;
    res.statusCode = 206;
    res.setHeader('Content-Range', 'bytes ' + start + '-' + end + '/' + size);
  }
  res.setHeader('Cache-Control', 'no-cache');
  res.setHeader('Content-Length', gzip ? item.gzip.length : end - start + 1);
  if (head || !size) return res.end();
  if (gzip) return res.end(item.gzip);
  const stream = fs.createReadStream(file, {start, end});
  stream.on('error', () => res.destroy());
  res.on('close', () => stream.destroy());
  stream.pipe(res);
});
server.listen(Number(PORT), HOST, () => {
  const host = HOST.includes(':') ? '[' + HOST + ']' : HOST;
  console.log('https://' + host + ':' + server.address().port + base);
});
