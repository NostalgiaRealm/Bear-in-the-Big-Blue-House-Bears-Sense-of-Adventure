// The main thread can fetch hints while the Stucco worker is blocked in a
// synchronous CD read. Both observe the same deadline and manual retry flag.
const DEADLINE = 0, BLOCKED = 1;
const BACKOFF = [1, 2, 4, 8, 16, 30];
export function retryDelay(header, attempt, now = Date.now()) {
  const value = header?.trim();
  const ms = !value ? NaN : /^\d+$/.test(value) ? Number(value)*1000 : Date.parse(value)-now;
  return Number.isNaN(ms) ? BACKOFF[Math.min(attempt, BACKOFF.length-1)]*1000
    : Math.min(120000, Math.max(100, ms));
}

// A good answer that ends early. It waits and is asked again like a refusal.
export class CutShort extends Error {}
const lost = error => error instanceof CutShort || error instanceof TypeError || error?.name === 'NetworkError';

/**
 * The address for asking again after a short answer: a synchronous request cannot pass the cache in every browser
 * (WebKit and Firefox may hand back the short body they kept), another address does. Servers ignore the addition.
 */
export const askAgain = (url) => `${url}${String(url).includes('?') ? '&' : '?'}retry=${Date.now().toString(36)}`;

export function checkedRange(data, status, range, off, len, size, slice = false) {
  if (status === 206 && !slice) {
    const expected = 'bytes '+off+'-'+(off+len-1)+'/'+size;
    if (range?.toLowerCase() === expected && data.byteLength < len)
      throw new CutShort('Incomplete download');
    if (range?.toLowerCase() !== expected || data.byteLength !== len)
      throw Error('Unexpected Content-Range or length');
    return data;
  }
  // A sliced host may serve a single block as a whole resource.
  // Standard hosts can return the entire representation after If-Range.
  if (status === 200 && data.byteLength < (slice ? len : size))
    throw new CutShort('Incomplete download');
  if (status !== 200 || data.byteLength !== (slice ? len : size))
    throw Error('Unexpected file length');
  return slice ? data : data.subarray(off,off+len);
}

export class Downloads {
  constructor(memory, report) {
    this.state = new BigInt64Array(memory);
    this.report = report;
  }
  get blocked() { return Atomics.load(this.state, BLOCKED) !== 0n }
  delay() { return Math.max(0,Number(Atomics.load(this.state,DEADLINE))-Date.now()) }
  resume() {
    Atomics.store(this.state, BLOCKED, 0n);
    Atomics.notify(this.state, BLOCKED);
  }
  async ready() {
    for (;;) {
      const ms = this.blocked ? 100 : this.delay();
      if (!ms) return;
      await new Promise(resolve=>setTimeout(resolve,ms));
    }
  }
  readySync() {
    for (;;) {
      if (this.blocked) {
        Atomics.wait(this.state,BLOCKED,1n);
        continue;
      }
      const until = Atomics.load(this.state,DEADLINE);
      const ms = Number(until)-Date.now();
      if (ms<=0) return;
      Atomics.wait(this.state,DEADLINE,until,ms);
    }
  }
  refuse(url, status, header, attempt, error, background = false) {
    const detail = error?.message ?? error;
    const busy = status === 429 || status === 503 || lost(error);
    const retry = attempt < (busy ? BACKOFF.length : 1);
    // A speculative fetch must never strand a running scene behind a prompt.
    if (background && !busy) return false;
    const file = new URL(String(url),location.href).pathname.split('/').pop();
    const reason = status && status !== 200 && status !== 206 ? 'HTTP '+status : detail;
    if (busy || retry) {
      const deadline = BigInt(Date.now()+retryDelay(header,attempt));
      let old;
      do {
        old = Atomics.load(this.state,DEADLINE);
        if (old >= deadline) break;
      } while (Atomics.compareExchange(this.state,DEADLINE,old,deadline)!==old);
      this.report({file,reason,manual:false});
    }
    if (background) return false;
    if (!retry && Atomics.compareExchange(this.state,BLOCKED,0n,1n)===0n)
      this.report({file,reason,manual:true});
    return retry;
  }
  async get(url, read, background = false, range = null) {
    for (let attempt=0;;) {
      await this.ready();
      let r;
      try {
        if(this.closed)return;
        r = await fetch(url,{cache:attempt?'reload':'default',signal:this.signal,
          headers:range?{Range:range}:{}});
        if(this.closed)return;
        if (r.status !== 200 && !(range && r.status===206)) {
          await r.body?.cancel();
          throw Error('File unavailable');
        }
        return await read(r);
      } catch (error) {
        if(this.closed)return;
        const retry = this.refuse(url,r?.status,r?.headers.get('Retry-After'),attempt,error,background);
        if (background) return;
        attempt = retry ? attempt+1 : 0;
      }
    }
  }
}

// Each interval has its own HTTP cache entry even after a partial cache
// survives deployment. Keep any host-supplied release key intact.
export function intervalURL(url, offset, length) {
  const target=new URL(url);
  if(/^https?:$/.test(target.protocol))target.searchParams.set('range',offset+'-'+length);
  return target.href;
}
export async function verified(response, expected) {
  const bytes=await response.arrayBuffer();
  const announced=response.headers.get('Content-Encoding')?null:response.headers.get('Content-Length');
  if(announced && bytes.byteLength<Number(announced))
    throw new CutShort('Incomplete download');
  const actual=Array.from(new Uint8Array(await crypto.subtle.digest('SHA-256',bytes)),
    b=>b.toString(16).padStart(2,'0')).join('');
  // Without an announced length a body that ended early only shows here.
  if(!actual.startsWith(expected))throw announced?Error('Incorrect file contents'):new CutShort('Incomplete download');
  return bytes;
}
