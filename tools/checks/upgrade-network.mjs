import {createHash} from 'node:crypto';
// DevTools alone can show a synthetic 206 while the network downloads a whole 200.
// Record both the worker-visible bytes and the HTTP/2 transactions underneath them.
// Keep Chrome NetLogs private. Export only game paths and selected cache headers.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {site, hash, json} from './upgrade-server.mjs';

const rel = url => new URL(url,site).pathname.slice(site.pathname.length) || 'index.html';
const pathQuery = url => new URL(url).href.slice(site.href.length);
const interval = range => {
  const [,lo,hi] = /^bytes=(\d+)-(\d+)$/.exec(range);
  assert(+lo<=+hi, range);
  return [+lo,+hi,+hi-lo+1];
};
const headers = lines => Object.fromEntries(lines.flatMap(line => {
  const sep = line.indexOf(': ');
  return sep<=0 ? [] : [[line.slice(0,sep).toLowerCase(),line.slice(sep+2)]];
}));
const fields = (h,names) => Object.fromEntries(names.split(' ').map(k => [k,h[k]??null]));

function parseLog(file) {
  const {events, constants} = JSON.parse(fs.readFileSync(file));
  const types = Object.fromEntries(Object.entries(constants.logEventTypes).map(([k,v])=>[v,k]));
  const rows = new Map();
  for (const {source,type,params:p={},time} of events) {
    const name = types[type];
    const at = Number(constants.timeTickOffset)+Number(time);
    if (name==='URL_REQUEST_START_JOB' && p.url?.startsWith(site.href)) {
      rows.set(source.id,{id:source.id,url:pathQuery(p.url),at,range:null,decoded:0,cacheRead:false,transactions:[]});
    }
    const row = rows.get(source.id);
    if (!row) continue;
    if (name==='HTTP_CACHE_CALLER_REQUEST_HEADERS') row.range=headers(p.headers).range??null;
    if (name==='HTTP_CACHE_READ_DATA') row.cacheRead=true;
    if (/^HTTP_TRANSACTION_(?:HTTP2_|QUIC_)?SEND_REQUEST_HEADERS$/.test(name)) {
      row.transactions.push({at, ...fields(headers(p.headers),'range if-range if-none-match if-modified-since'),
        protocol:name.includes('HTTP2')?'h2':'other', transferred:0});
    }
    const t = row.transactions.at(-1);
    if (name==='HTTP_TRANSACTION_READ_RESPONSE_HEADERS') {
      Object.assign(t,{status:Number(p.headers[0].split(' ')[1]),
        ...fields(headers(p.headers),'etag last-modified content-length content-range content-encoding cache-control')});
    }
    // Chrome debits the stream receive window on each incoming DATA payload.
    // Count payload bytes, excluding HEADERS, frame overhead and TLS records.
    if (name==='HTTP2_STREAM_UPDATE_RECV_WINDOW' && p.delta<0) t.transferred-=p.delta;
    if (name==='URL_REQUEST_JOB_FILTERED_BYTES_READ') {
      row.decoded+=p.byte_count;
      if(p.bytes){
        row.hash??=createHash('sha256');
        row.hash.update(Buffer.from(p.bytes,'base64'));
      }
    }
    row.elapsed=at-row.at;
  }
  for(const row of rows.values()){
    if(row.hash)row.sha256=row.hash.digest('hex');
    delete row.hash;
  }
  return [...rows.values()];
}

function expectedDigest(file, start, length) {
  const fd = fs.openSync(file,'r');
  try {
    const bytes=Buffer.alloc(length);
    assert.equal(fs.readSync(fd,bytes,0,length,start),length);
    return hash(bytes);
  } finally { fs.closeSync(fd); }
}

export function observe(context, step, build, live, previous) {
  // A 304 has no response body to hash. Only credit a cache reuse if that
  // profile previously received these exact bytes for the same URL.
  const prior = previous ? JSON.parse(fs.readFileSync(previous.trace)).visible : [];
  const visible = [], pending = [];
  context.on('requestfailed', r => {
    if (r.url().startsWith(site.href)) step.errors.push(pathQuery(r.url())+' '+r.failure()?.errorText);
  });
  context.on('response', r => {
    if (!r.url().startsWith(site.href)) return;
    const url = pathQuery(r.url()), file = rel(url), info = build.files[file];
    const row = {url, at:Date.now(), status:r.status(), range:r.request().headers().range??null,
      ...fields(r.headers(),'etag last-modified content-length content-range content-encoding cache-control')};
    visible.push(row);
    pending.push((async () => {
      assert(info, 'Unexpected game file '+file);
      // Since 1.0.6 the worker also reads the files of a room in pieces. Their address holds the start of their hash.
      const query = info.query ?? (new URL(url,site).searchParams.has('range') ? '?v='+info.sha256.slice(0,16) : undefined);
      const data = query!==undefined;
      const cr = row['content-range'];
      if (data) {
        assert([206,304].includes(row.status), 'Worker response '+url+' '+row.status);
        assert(cr || row.status===304 && row.range, 'Missing content-range');
        const requested = row.range || cr.split('/')[0].replace('bytes ','bytes=');
        const [start,last,length] = interval(requested);
        if (row.status===206) assert.equal(cr,'bytes '+start+'-'+last+'/'+info.size);
        row.expectedBytes=length;
        const u = new URL(url,site), target = new URL(file+query,site);
        if (build.version!=='1.0.3') target.searchParams.set('range',start+'-'+length);
        assert.equal(u.href,target.href,'Worker archive URL');
        row.expected=expectedDigest(build.root+'/'+file,start,length);
      } else {
        assert([200,304].includes(row.status),url+' '+row.status);
        row.expectedBytes=info.size;
        row.expected=info.sha256;
      }
      if (row.status===304) {
        const cached=prior.find(v=>v.url===url && v.expected===row.expected && v.sha256===row.expected);
        assert(cached,'No matching previously verified response for '+url);
        row.revalidatedFrom=previous.name;
        row.sha256=cached.sha256;
        row.bodyBytes=cached.bodyBytes;
        return;
      }
      let body;
      try{body=await r.body();}
      catch(error){
        // DevTools loses access to the last synchronous worker response on
        // normal exit. Verify its actual decoded bytes via the NetLog below.
        if(!data || !/Target page, context or browser has been closed/.test(String(error)))throw error;
        row.verifyAfterExit=true;
        return;
      }
      row.bodyBytes=body.length;
      // The website adds its own preview tags immediately before </head>.
      if (file==='index.html' && live) {
        const original=fs.readFileSync(build.root+'/index.html');
        const i=original.indexOf('</head>');
        const extra=body.subarray(i,i+body.length-original.length);
        assert.equal(hash(extra),'b9abe5f2181ec777fec464b92c8746dc90c7620629e687eb542c469b63ad0202','Unexpected site preview tags');
        row.previewBytes=extra.length;
        body=Buffer.concat([body.subarray(0,i),body.subarray(i+extra.length)]);
      }
      row.sha256=hash(body);
      assert.equal(body.length,row.expectedBytes);
      assert.equal(row.sha256,row.expected,'Stale or corrupt response');
    })().catch(e => { row.failure=String(e); step.errors.push(url+' '+row.failure); }));
  });

  return {
    visible,
    async checkpoint() {
      await Promise.all(pending);
      const identity = {};
      for (const file of ['index.html','game/main.js','game/worker.js','game/files.json','game/bear.wasm']) {
        const r=visible.find(row=>rel(row.url)===file);
        assert.equal(r?.sha256,build.files[file].sha256,file+' '+(r?.failure||''));
        identity[file]=r.sha256;
      }
      step.identity=identity;
      assert.deepEqual(step.errors,[]);
    },
    async finish() {
      await Promise.all(pending);
      const rows = parseLog(step.name+'.netlog.json');
      for(const row of visible.filter(r=>r.verifyAfterExit)){
        const wire=rows.find(w=>w.url===row.url && w.range===row.range &&
          w.sha256===row.expected && w.decoded===row.expectedBytes);
        assert(wire,'Missing verified final response '+row.url);
        row.sha256=wire.sha256;
        row.bodyBytes=wire.decoded;
      }
      step.trace = step.name+'.trace.json';
      json(step.trace,{visible,rows});
      for (const r of visible.filter(r=>r.revalidatedFrom)) {
        assert(rows.some(w=>w.url===r.url && w.decoded===r.bodyBytes && w.transactions.some(t=>t.status===304)),
          'No matching revalidation and cache read for '+r.url);
      }
      step.requests=rows.length;
      step.revalidations=0;
      step.transferred=0;
      step.decoded=0;
      step.full=[];
      step.validators=[];
      step.ranges=[];
      for (const row of rows) {
        const file=rel(row.url), info=build.files[file];
        assert(info,file);
        step.decoded+=row.decoded;
        if (row.range) {
          const [start,last,length]=interval(row.range);
          step.ranges.push({file,start,last,at:row.at,id:row.id});
          assert(start>=0 && last<info.size);
          if (!row.transactions.some(t=>t.status===200)) assert.equal(row.decoded,length,row.url);
        }
        for (const t of row.transactions) {
          assert.equal(t.protocol,'h2','HTTP/2 is required for transfer accounting');
          step.transferred+=t.transferred;
          if (t.status===304) {
            assert.equal(t.transferred,0);
            step.revalidations++;
          } else if (t.status===206) {
            const [start,last,length]=interval(t.range);
            assert.equal(t['content-range'],'bytes '+start+'-'+last+'/'+info.size);
            assert.equal(t['content-encoding'],null);
            assert.equal(Number(t['content-length']),length);
            assert.equal(t.transferred,length,'Partial transfer '+file);
            step.validators.push({file,at:t.at,etag:t.etag,lastModified:t['last-modified']});
            if (t['if-range']) assert([t.etag,t['last-modified']].includes(t['if-range']));
          } else {
            assert.equal(t.status,200,file);
            if (t.range || row.range || info.query!==undefined) step.full.push({file,id:row.id,...t});
            if (t['content-length']) assert.equal(t.transferred,Number(t['content-length']),file);
          }
        }
      }
      assert(step.transferred>0 && step.ranges.length>0);
      return rows;
    }
  };
}

// A newly fetched interval must be disjoint from ALL earlier reads, even when
// the cache key changed. Compare by original archive name and byte boundaries.
export function freshRead(step, rows, prior) {
  const earlier = [...prior,...step.ranges.filter(r=>r.at<step.cameraAt)];
  for (const row of rows) {
    const file=rel(row.url);
    if (row.at<step.cameraAt || row.at>step.photoAt || !row.range || !file.endsWith('.sar')) continue;
    const before = earlier.filter(r=>r.file===file);
    if (!before.length) continue;
    const [start,last,length]=interval(row.range);
    if (before.some(r=>r.last>=start && r.start<=last)) continue;
    const t=row.transactions.find(t=>t.status===206 && t.range===row.range);
    if (!t) continue;
    const seen=before[0];
    step.unseen={url:row.url,id:row.id,earlier:{id:seen.id,start:seen.start,last:seen.last},
      requested:row.range,expected:length,decoded:row.decoded,...t};
    return;
  }
  throw Error('Camera route did not read an unseen interval of an earlier partial archive');
}
