// Run from the checkout after package-web.py. Test the desktop protocol, or
// give an exported game URL to check ordinary HTTP/1.1 GET responses.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import http from 'node:http';
import https from 'node:https';
import {gunzipSync} from 'node:zlib';
import {GAME_ORIGIN} from '../../electron/runtime.mjs';
import {createGameProtocolHandler} from '../../electron/game-protocol.mjs';

const root = process.argv[3] === '--development' ? 'public' : 'work/release/runtime';
const desktop = !process.argv[2];
const base = new URL(process.argv[2] || GAME_ORIGIN+'/');
assert(!base.username && !base.password && !base.search && !base.hash && base.pathname.endsWith('/'));
const handle = desktop && await createGameProtocolHandler({root});
const headers = ['cross-origin-opener-policy','cross-origin-embedder-policy','cross-origin-resource-policy'];
const checks = [];

async function get(name, accept, range, status) {
  const url = new URL(name, base);
  const fields = {'Accept-Encoding':accept};
  if (range) fields.Range = range;
  let data, actual, h;
  if (desktop) {
    const res = await handle(new Request(url,{headers:fields}));
    actual = res.status;
    h = Object.fromEntries(res.headers);
    data = Buffer.from(await res.arrayBuffer());
  } else {
    const client = url.protocol === 'https:' ? https : http;
    const res = await new Promise((resolve,reject) => {
      client.get(url,{headers:fields,signal:AbortSignal.timeout(30000)},resolve).on('error',reject);
    });
    h = res.headers;
    actual = res.statusCode;
    const parts = [];
    let size = 0;
    for await (const part of res) {
      size += part.length;
      assert(size<=8*1024*1024,'Unexpected large response');
      parts.push(part);
    }
    data = Buffer.concat(parts);
  }
  const encoding = h['content-encoding'] || 'identity';
  const cache = h['cache-control'];
  const interval = h['content-range'];
  assert.equal(actual,status,url.href);
  assert.deepEqual(headers.map(field=>h[field]),['same-origin','require-corp','same-origin']);
  assert(encoding==='identity' || accept==='gzip' && encoding==='gzip');
  const body = encoding==='gzip' ? gunzipSync(data,{maxOutputLength:8*1024*1024}) : data;
  if (h['content-length']) assert.equal(+h['content-length'],data.length);
  if (status>=400) {
    assert.equal(cache,'no-store');
    assert.equal(h.expires,undefined);
  } else {
    assert.equal(cache,'no-cache');
    if (status===206) assert.equal(encoding,'identity');
    if (encoding==='gzip') assert.match(h.vary,/accept-encoding/i);
  }
  checks.push({url:url.href,accept,range,status,cache,encoding,interval,bytes:data.length,decoded:body.length});
  return {body,interval};
}

for (const dir of ['game/','game/fr/']) {
  const file = dir+'files.json';
  const original = fs.readFileSync(root+'/'+file);
  const size = original.length;
  assert(!fs.existsSync(root+'/'+dir+'missing.json'));
  for (const accept of ['identity','gzip']) {
    await get(dir+'missing.json',accept,null,404);
    assert.equal((await get(file,accept,'bytes='+size+'-',416)).interval,'bytes */'+size);
    const part = await get(file,accept,'bytes=8-23',206);
    assert.equal(part.interval,'bytes 8-23/'+size);
    assert.deepEqual(part.body,original.subarray(8,24));
    assert.deepEqual((await get(file,accept,null,200)).body,original);
  }
}
console.log(JSON.stringify({base:base.href,checks},null,2));
