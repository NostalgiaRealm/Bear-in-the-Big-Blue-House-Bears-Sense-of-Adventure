// Adapted from Imagine That! f2d94a3, tools/native/check-range-cache.mjs.
// Chrome sees the public URL. Only its sandbox profile trusts the test certificate.
// Both runtime directories stay read-only. File times below are simulated on the wire.
import assert from 'node:assert/strict';
import {execFileSync} from 'node:child_process';
import {createHash, X509Certificate} from 'node:crypto';
import {once} from 'node:events';
import fs from 'node:fs';
import {createSecureServer} from 'node:http2';
import path from 'node:path';
import {gzipSync} from 'node:zlib';

export const site = new URL('https://games.nostalgiarealm.com/bearssenseofadventure/');
export const hash = data => createHash('sha256').update(data).digest('hex');
export const json = (file, obj) => fs.writeFileSync(file, JSON.stringify(obj, null, 2) + '\n');

export async function inspect(root) {
  root = fs.realpathSync(root);
  // Website 1.0.3 differs from its offline archive in game/files.json.
  const manifest = fs.readFileSync(root + '.sha256', 'utf8');
  const files = {};
  for (const line of manifest.trimEnd().split('\n')) {
    const [, sha256, rel] = /^([a-f0-9]{64})  ([\w./-]+)$/.exec(line);
    assert(!rel.includes('..') && !rel.startsWith('/') && !Object.hasOwn(files, rel));
    const file = path.join(root, rel);
    assert.equal(fs.realpathSync(file), file);
    const digest = createHash('sha256');
    for await (const chunk of fs.createReadStream(file)) digest.update(chunk);
    assert.equal(digest.digest('hex'), sha256, rel);
    files[rel] = {sha256, size: fs.statSync(file).size};
  }
  for (const name of ['index.html','game/main.js','game/worker.js','game/files.json','game/bear.wasm']) assert(files[name], name);
  const version = fs.readFileSync(root + '/index.html', 'utf8').match(/name="application-version" content="([^"]+)"/)[1];
  const catalog = JSON.parse(fs.readFileSync(root + '/game/files.json'));
  for (const item of catalog) {
    const url = new URL(item.url, site);
    assert(url.href.startsWith(site.href));
    const file = files[url.pathname.slice(site.pathname.length)];
    assert.equal(file.size, item.size);
    file.query = url.search;
    if (version === '1.0.3') assert.match(file.query, /^\?release=\d{8}T\d{6}Z$/, 'Use the preserved website files, not the offline ZIP');
  }
  return {root, version, manifest:hash(manifest), files};
}

// Keep the full runtime locations private. Public evidence only needs hashes and sizes.
export function inventory({version, manifest, files}) {
  return {version, manifest, files};
}

const types = {html:'text/html', css:'text/css', js:'application/javascript', json:'application/json',
  wasm:'application/wasm', bmp:'image/x-ms-bmp'};
export async function stage(builds, mode, wire, {probe=false}={}) {
  const cert = execFileSync('openssl', ['req','-x509','-newkey','ec','-pkeyopt','ec_paramgen_curve:prime256v1',
    '-nodes','-days','1','-subj','/CN='+site.hostname,'-addext','subjectAltName=DNS:'+site.hostname+(probe?',IP:127.0.0.1':''),
    '-keyout','temp.key'], {stdio:['ignore','pipe','pipe']});
  const key = fs.readFileSync('temp.key');
  fs.unlinkSync('temp.key');
  const pub = new X509Certificate(cert).publicKey.export({type:'spki', format:'der'});
  const pin = createHash('sha256').update(pub).digest('base64');
  const epoch = Math.floor(Date.now()/1000)-120;
  let revision = 0;
  const server = createSecureServer({cert, key, allowHTTP1:probe}, (req,res) => {
    res.setHeader('Cross-Origin-Opener-Policy','same-origin');
    res.setHeader('Cross-Origin-Embedder-Policy','require-corp');
    res.setHeader('Cross-Origin-Resource-Policy','same-origin');
    res.setHeader('X-Content-Type-Options','nosniff');
    const end = status => {
      if (status>=400) res.setHeader('Cache-Control','no-store');
      res.writeHead(status);
      res.end();
    };
    const host = probe ? '127.0.0.1:'+port : site.host;
    if ((req.headers[':authority'] || req.headers.host)!==host || req.method!=='GET') return end(403);
    const u = new URL(req.url,site);
    if (!u.href.startsWith(site.href)) return end(404);
    const rel = u.pathname.slice(site.pathname.length) || 'index.html';
    const build = builds[revision];
    if (!Object.hasOwn(build.files,rel)) return end(404);
    const file = path.join(build.root,rel);
    const {size,sha256,query} = build.files[rel];
    const identical = builds[0].files[rel]?.sha256===sha256;
    // Nginx validators are mtime/length. Never reuse one for different bytes.
    const preserve = mode==='stable' && identical &&
      (query!==undefined || /^game\/(fr\/)?(bear\.wasm|bear\.codemap\.bin|(startup|hall|kitchen|maze)\.bin)$/.test(rel));
    const time = epoch + (preserve ? 0 : revision * 60);
    const lastModified = new Date(time*1000).toUTCString();
    const range = req.headers.range || null, ifRange = req.headers['if-range'] || null;
    const ext = path.extname(rel).slice(1).toLowerCase();
    const negotiates = size>=1024 && ['html','js','css','wasm','bmp','json'].includes(ext);
    const gzip = negotiates && !range && /\bgzip\b/.test(req.headers['accept-encoding']||'');
    const etag = (gzip?'W/':'')+'"'+time.toString(16)+'-'+size.toString(16)+'"';
    const ifNoneMatch = req.headers['if-none-match'] || null, ifModifiedSince = req.headers['if-modified-since'] || null;
    const row = {time:Date.now(), revision, url:req.url, range, ifRange, ifNoneMatch, ifModifiedSince,
      etag, lastModified, gzip, contentRange:null, bytes:0};
    wire.push(row);
    res.on('finish', () => { row.status=res.statusCode; row.finished=true; });
    res.on('error', e => { row.error=e.message; });
    res.setHeader('Cache-Control','no-cache');
    res.setHeader('Content-Type',types[ext]||'application/octet-stream');
    res.setHeader('Accept-Ranges','bytes');
    res.setHeader('ETag',etag);
    res.setHeader('Last-Modified',lastModified);
    if (negotiates) res.setHeader('Vary','Accept-Encoding');
    if (ifNoneMatch ? ifNoneMatch===etag : ifModifiedSince===lastModified) return end(304);
    let start = 0, last = size-1;
    if (range && (!ifRange || ifRange===etag || ifRange===lastModified)) {
      const match = /^bytes=(\d+)-(\d*)$/.exec(range);
      const invalid = () => {
        res.setHeader('Content-Range',row.contentRange='bytes */'+size);
        return end(416);
      };
      if (!match) return invalid();
      start = +match[1];
      if (match[2]) last = Math.min(last,+match[2]);
      if (start>last) return invalid();
      res.statusCode = 206;
      row.contentRange = 'bytes '+start+'-'+last+'/'+size;
      res.setHeader('Content-Range',row.contentRange);
    }
    if (gzip) {
      const body = gzipSync(fs.readFileSync(file), {level:5});
      res.setHeader('Content-Encoding','gzip');
      res.setHeader('Content-Length',row.bytes=body.length);
      return res.end(body);
    }
    res.setHeader('Content-Length',last-start+1);
    const stream = fs.createReadStream(file,{start,end:last});
    stream.on('data', chunk => { row.bytes+=chunk.length; });
    stream.on('error', e => res.destroy(e));
    res.on('close', () => stream.destroy());
    stream.pipe(res);
  });
  const sessions = new Set();
  server.on('session', s => { sessions.add(s); s.on('close', () => sessions.delete(s)); });
  server.listen(0,'127.0.0.1');
  await once(server,'listening');
  const port = server.address().port;
  return {port, cert, args:[
    '--host-resolver-rules=MAP '+site.hostname+' 127.0.0.1:'+port+', MAP * ~NOTFOUND',
    '--ignore-certificate-errors-spki-list='+pin
  ], switch() { revision=1; }, close() { server.close(); for (const s of sessions) s.destroy(); }};
}
