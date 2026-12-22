import {frenchBuild} from './addresses.js';
// Win32 services used by the original BEAR executable and bundled runtimes.
// Adapted from the Maisy host; exact reuse provenance is in docs/reference-provenance.json.
import { GameExit } from './machine.js';
import { normalizePath } from './vfs.js';

const INVALID_HANDLE = 0xFFFFFFFF;
export const GAME_DIR = 'C:\\KA\\BEAR';
export const GAME_EXE = frenchBuild ? GAME_DIR + '\\Tibere.exe' : GAME_DIR + '\\BEAR.EXE';

/**
 * One address-ordered list of free [start, end) spans for the fixed Wasm arena.
 * Ordinary blocks start low, virtual reservations start high. Both can reuse
 * holes left by the other, including holes between still-live CRT regions.
 * Ordinary block headers contain [capacity, requested size, magic, 0].
 */
export class Heap {
  constructor(m, base, limit) {
    this.m = m;
    this.base = base;
    this.limit = limit;
    this.spans = [[base, limit]];
    this.regions = new Map();
    this.bytesInUse = 0; // ordinary payload capacity, excluding headers and virtual reservations
    this.freeBytes = limit - base;
    this.peakBytes = 0; // includes block headers and all outstanding virtual reservations
  }

  get largestFreeSpan() {
    return this.spans.reduce((max, [start, end]) => Math.max(max, end - start), 0);
  }

  // Diagnostic used by the native CRT probes. Regions can have holes between them.
  get pageBump() {
    let bottom = this.limit;
    for (const start of this.regions.keys()) bottom = Math.min(bottom, start);
    return bottom;
  }

  lowerBound(addr) {
    let lo = 0, hi = this.spans.length;
    while (lo < hi) {
      const mid = (lo + hi) >>> 1;
      if (this.spans[mid][0] < addr) lo = mid + 1; else hi = mid;
    }
    return lo;
  }

  take(i, start, end) {
    this.freeBytes -= end - start;
    this.peakBytes = Math.max(this.peakBytes, this.limit - this.base - this.freeBytes);
    const span = this.spans[i];
    if (start === span[0]) {
      if (end === span[1]) this.spans.splice(i, 1);
      else span[0] = end;
    } else {
      if (end < span[1]) this.spans.splice(i + 1, 0, [end, span[1]]);
      span[1] = start;
    }
  }

  giveBack(start, end) {
    this.freeBytes += end - start;
    const i = this.lowerBound(start);
    const prev = this.spans[i - 1], next = this.spans[i];
    if (next && end === next[0]) {
      end = next[1];
      this.spans.splice(i, 1);
    }
    if (prev && prev[1] === start) prev[1] = end;
    else this.spans.splice(i, 0, [start, end]);
  }

  // Internal host callers require a valid pointer. Guest APIs can handle NULL.
  alloc(size, zero = false) {
    const p = this.tryAlloc(size, zero);
    if (!p) throw new Error('out of game memory (requested ' + size + ', free ' + this.freeBytes + ')');
    return p;
  }

  tryAlloc(size, zero = false) {
    if (!Number.isInteger(size) || size < 0 || size > this.limit - this.base) return 0;
    const n = Math.max(16, Math.ceil(size / 16) * 16);
    let best = -1, available = Infinity;
    for (let i = 0; i < this.spans.length; i++) {
      const span = this.spans[i], len = span[1] - span[0];
      if (len >= n + 16 && len < available) {
        best = i;
        available = len;
        if (len === n + 16) break;
      }
    }
    if (best < 0) return 0;
    const start = this.spans[best][0], p = start + 16;
    this.take(best, start, p + n);
    const { u32, u8 } = this.m;
    u32[start >>> 2] = n;
    u32[(p - 12) >>> 2] = size;
    u32[(p - 8) >>> 2] = 0x48454150;
    u32[(p - 4) >>> 2] = 0;
    this.bytesInUse += n;
    if (zero) u8.fill(0, p, p + n);
    return p;
  }

  valid(p) {
    return p >= this.base + 16 && p < this.limit && !(p & 15) && this.m.u32[(p - 8) >>> 2] === 0x48454150;
  }

  sizeOf(p) {
    return this.m.u32[(p - 12) >>> 2];
  }

  release(p) {
    if (!this.valid(p)) return;
    const n = this.m.u32[(p - 16) >>> 2];
    this.m.u32[(p - 8) >>> 2] = 0;
    this.bytesInUse -= n;
    this.giveBack(p - 16, p + n);
  }

  realloc(p, size, zero = false, inPlaceOnly = false) {
    if (!this.valid(p) || !Number.isInteger(size) || size < 0 || size > this.limit - this.base) return 0;
    const { u8, u32 } = this.m;
    const cap = u32[(p - 16) >>> 2], oldSize = this.sizeOf(p);
    const n = Math.max(16, Math.ceil(size / 16) * 16);
    if (n < cap) this.giveBack(p + n, p + cap);
    if (n > cap) {
      const i = this.lowerBound(p + cap), next = this.spans[i];
      if (next && next[0] === p + cap && next[1] >= p + n) {
        this.take(i, p + cap, p + n);
      } else {
        const q = inPlaceOnly ? 0 : this.tryAlloc(size);
        if (!q) return 0;
        u8.copyWithin(q, p, p + oldSize);
        if (zero) u8.fill(0, q + oldSize, q + size);
        this.release(p);
        return q;
      }
    }
    this.bytesInUse += n - cap;
    u32[(p - 16) >>> 2] = n;
    u32[(p - 12) >>> 2] = size;
    if (zero && size > oldSize) u8.fill(0, p + oldSize, p + size);
    return p;
  }

  // The CRT reserves 1 MiB regions, then commits/decommits 32 KiB groups.
  // Wasm is already backed, so commit only validates ownership. Decommit
  // clears pages, while MEM_RELEASE returns the entire reservation.
  pages(size) {
    if (!Number.isInteger(size) || size <= 0 || size > this.limit - this.base) return 0;
    const n = Math.ceil(size / 65536) * 65536;
    for (let i = this.spans.length - 1; i >= 0; i--) {
      const [lo, hi] = this.spans[i];
      const end = Math.floor(hi / 65536) * 65536, start = end - n;
      if (start < lo) continue;
      this.take(i, start, end);
      this.regions.set(start, end);
      this.m.u8.fill(0, start, end);
      return start;
    }
    return 0;
  }

  containsPages(addr, size) {
    if (size <= 0) return false;
    for (const [start, end] of this.regions) {
      if (addr >= start && addr + size <= end) return true;
    }
    return false;
  }

  freePages(addr, size, type) {
    const end = this.regions.get(addr);
    if (type === 0x8000 && end && size === 0) {
      this.regions.delete(addr);
      this.giveBack(addr, end);
      return true;
    }
    if (type !== 0x4000) return false;
    if (size === 0 && end) size = end - addr;
    if (!this.containsPages(addr, size)) return false;
    this.m.u8.fill(0, Math.floor(addr / 4096) * 4096, Math.ceil((addr + size) / 4096) * 4096);
    return true;
  }
}

export function installKernel32(m, host) {
  const { vfs } = host;
  const { u8, u16, u32 } = m;
  const L = m.layout;
  const heap = new Heap(m, L.HEAP_BASE, L.MEM_PAGES * 65536);
  host.heap = heap;
  host.lastError = 0;
  const setErr = (e) => { host.lastError = e; };
  const handles = host.handles = new Map();
  let nextHandle = 0x100;
  host.newHandle = (obj) => { const h = nextHandle; nextHandle += 4; handles.set(h, obj); return h; };
  const K = 'KERNEL32.DLL!';
  const A = 'ADVAPI32.DLL!';

  const cmdLineStr = host.commandLine || '"' + GAME_EXE + '" -s ' + GAME_DIR;
  const cmdLine = m.lowAlloc(cmdLineStr.length + 1);
  m.writeCStr(cmdLine, cmdLineStr);
  const environment = new Map([
    ['WINDIR', 'C:\\WINDOWS'], ['SYSTEMROOT', 'C:\\WINDOWS'],
    ['TEMP', 'C:\\WINDOWS\\TEMP'], ['TMP', 'C:\\WINDOWS\\TEMP'],
    ['PATH', 'C:\\WINDOWS;C:\\WINDOWS\\SYSTEM;' + GAME_DIR],
  ]);
  const environmentBlocks = new Set();
  const makeEnvironment = (wide) => {
    const value = [...environment].map(([key, val]) => key + '=' + val).join('\0') + '\0\0';
    const p = heap.alloc(value.length * (wide ? 2 : 1));
    for (let i = 0; i < value.length; i++) {
      if (wide) u16[(p >> 1) + i] = value.charCodeAt(i); else u8[p + i] = value.charCodeAt(i);
    }
    environmentBlocks.add(p); return p;
  };
  let curDir = GAME_DIR;

  // --- process and CRT start-up ---------------------------------------------
  m.api(K + 'GetVersion', 0, () => 0xC0000004 | 0);    // Windows 95: major 4, minor 0, high bit = Win9x
  m.api(K + 'GetVersionExA', 1, (p) => {
    u32[(p + 4) >> 2] = 4;
    u32[(p + 8) >> 2] = 0;
    u32[(p + 12) >> 2] = 950;
    u32[(p + 16) >> 2] = 1;   // VER_PLATFORM_WIN32_WINDOWS
    u8[p + 20] = 0;
    return 1;
  });
  m.api(K + 'GetProcessVersion', 1, () => 0x00040000);
  m.api(K + 'GetCommandLineA', 0, () => cmdLine);
  m.api(K + 'GetStartupInfoA', 1, (p) => {
    u8.fill(0, p, p + 68);
    u32[p >> 2] = 68;
    return 0;
  });
  m.api(K + 'ExitProcess', 1, (code) => { throw new GameExit(code); });
  m.api(K + 'TerminateProcess', 2, (h, code) => { throw new GameExit(code); });
  m.api(K + 'FatalAppExitA', 2, (a, msg) => { throw new Error('FatalAppExit: ' + m.cstr(msg)); });
  m.api(K + 'GetCurrentProcess', 0, () => 0xFFFFFFFF);
  m.api(K + 'GetCurrentThread', 0, () => 0xFFFFFFFE);
  m.api(K + 'GetCurrentThreadId', 0, () => 1);
  m.api(K + 'GetLastError', 0, () => host.lastError);
  m.api(K + 'SetLastError', 1, (e) => { host.lastError = e; return 0; });
  m.api(K + 'SetErrorMode', 1, () => 0);
  m.api(K + 'SetUnhandledExceptionFilter', 1, () => 0);
  m.api(K + 'UnhandledExceptionFilter', 1, () => 0);
  m.api(K + 'SetConsoleCtrlHandler', 2, () => 1);
  m.api(K + 'RaiseException', 4, (code, flags, n, args) => {
    // C++ throw (0xE06D7363) or SEH. See docs/recompiler.md, Exceptions.
    return host.raiseException(code, flags, n, args);
  });
  m.api(K + 'RtlUnwind', 4, (frame, ip, rec, ret) => host.rtlUnwind(frame, ip, rec, ret));
  m.api(K + 'IsBadWritePtr', 2, (p) => (p < 0x10000 ? 1 : 0));
  m.api(K + 'IsBadReadPtr', 2, (p) => (p < 0x10000 ? 1 : 0));
  m.api(K + 'IsBadCodePtr', 1, (p) => (m.isCode(p) ? 0 : 1));
  m.api(K + 'SetHandleCount', 1, (n) => n);
  m.api(K + 'GetStdHandle', 1, () => 0);
  m.api(K + 'SetStdHandle', 2, () => 1);
  m.api(K + 'GetEnvironmentStrings', 0, () => makeEnvironment(false));
  m.api(K + 'GetEnvironmentStringsA', 0, () => makeEnvironment(false));
  m.api(K + 'GetEnvironmentStringsW', 0, () => makeEnvironment(true));
  const freeEnvironment = (p) => {
    if (!environmentBlocks.delete(p)) { setErr(87); return 0; }
    heap.release(p); return 1;
  };
  m.api(K + 'FreeEnvironmentStringsA', 1, freeEnvironment);
  m.api(K + 'FreeEnvironmentStringsW', 1, freeEnvironment);
  m.api(K + 'SetEnvironmentVariableA', 2, (name, value) => {
    const key = m.cstr(name).toUpperCase();
    if (!key || key.includes('=')) { setErr(87); return 0; }
    if (value) environment.set(key, m.cstr(value)); else environment.delete(key);
    return 1;
  });
  m.api(K + 'GetEnvironmentVariableA', 3, (name, out, size) => {
    const value = environment.get(m.cstr(name).toUpperCase());
    if (value === undefined) { setErr(203); return 0; }
    if (size <= value.length) return value.length + 1;
    if (out) m.writeCStr(out, value, size);
    return value.length;
  });
  m.api(K + 'ExpandEnvironmentStringsA', 3, (src, dst, n) => {
    const s = m.cstr(src).replace(/%([^%]+)%/g, (match, key) => environment.get(key.toUpperCase()) ?? match);
    if (dst && n) m.writeCStr(dst, s, n);
    return s.length + 1;
  });
  m.api(K + 'GetSystemInfo', 1, (p) => {
    u8.fill(0, p, p + 36);
    u32[(p + 4) >> 2] = 4096;
    u32[(p + 8) >> 2] = 0x00010000;
    u32[(p + 12) >> 2] = 0x7FFEFFFF;
    u32[(p + 16) >> 2] = 1;
    u32[(p + 20) >> 2] = 1;
    u32[(p + 24) >> 2] = 586;
    u32[(p + 28) >> 2] = 65536;
    u16[(p + 32) >> 1] = 5;
    return 0;
  });
  m.api(K + 'GlobalMemoryStatus', 1, (p) => {
    const free = heap.freeBytes;
    u32[p >> 2] = 32;
    u32[(p + 4) >> 2] = 50;
    u32[(p + 8) >> 2] = 64 << 20;
    u32[(p + 12) >> 2] = Math.min(free, 48 << 20);
    u32[(p + 16) >> 2] = 256 << 20;
    u32[(p + 20) >> 2] = Math.min(free, 128 << 20);
    u32[(p + 24) >> 2] = 2047 << 20;
    u32[(p + 28) >> 2] = Math.min(free, 1024 << 20);
    return 0;
  });
  m.api(K + 'MulDiv', 3, (a, b, c) => {
    a |= 0; b |= 0; c |= 0;
    if (!c) return -1;
    const r = (a * b) / c;
    return (r >= 0 ? Math.floor(r + 0.5) : Math.ceil(r - 0.5)) | 0;
  });
  m.api(K + 'InterlockedIncrement', 1, (p) => (u32[p >> 2] = (u32[p >> 2] + 1) >>> 0) | 0);
  m.api(K + 'InterlockedDecrement', 1, (p) => (u32[p >> 2] = (u32[p >> 2] - 1) >>> 0) | 0);
  m.api(K + 'InitializeCriticalSection', 1, () => 0);
  m.api(K + 'DeleteCriticalSection', 1, () => 0);
  m.api(K + 'EnterCriticalSection', 1, () => 0);
  m.api(K + 'LeaveCriticalSection', 1, () => 0);
  const tls = [];
  m.api(K + 'TlsAlloc', 0, () => { tls.push(0); return tls.length - 1; });
  m.api(K + 'TlsFree', 1, () => 1);
  m.api(K + 'TlsGetValue', 1, (i) => { host.lastError = 0; return tls[i] | 0; });
  m.api(K + 'TlsSetValue', 2, (i, v) => { tls[i] = v; return 1; });

  // See threads.js for Storm.

  m.api(K + 'DuplicateHandle', 7, (sp, h, tp, out) => { if (out) u32[out >> 2] = h; return 1; });
  m.api(K + 'Sleep', 1, (ms) => { host.sleep(ms); return 0; });

  // --- heap -------------------------------------------------------------------
  m.api(K + 'HeapCreate', 3, () => 1);
  m.api(K + 'HeapDestroy', 1, () => 1);
  m.api(K + 'HeapAlloc', 3, (h, flags, size) => heap.tryAlloc(size, (flags & 8) !== 0));
  m.api(K + 'HeapFree', 3, (h, flags, p) => { heap.release(p); return 1; });
  m.api(K + 'HeapReAlloc', 4, (h, flags, p, size) => heap.realloc(p, size, (flags & 8) !== 0, (flags & 16) !== 0));
  m.api(K + 'HeapSize', 3, (h, flags, p) => heap.sizeOf(p));
  m.api(K + 'VirtualAlloc', 4, (addr, size, type) => {
    if (!size || !(type & 0x3000)) { setErr(87); return 0; }
    if (addr) {
      if ((type & 0x3000) === 0x1000 && heap.containsPages(addr, size)) return Math.floor(addr / 4096) * 4096;
      setErr(487); return 0;
    }
    const p = heap.pages(size);
    if (!p) setErr(8);
    return p;
  });
  m.api(K + 'VirtualFree', 3, (addr, size, type) => {
    if (heap.freePages(addr, size, type)) return 1;
    setErr(487); return 0;
  });

  // Global/Local memory. GMEM_MOVEABLE (2) blocks get a real handle: an 8-byte entry
  // [pointer, lock count | flags] in a table, so GlobalReAlloc can move the data while the
  // handle stays valid, as the title's Mac-style handle code expects. Fixed blocks are pointers.
  const HT_BASE = m.lowAlloc(0x80000);
  const HT_END = HT_BASE + 0x80000;
  let htNext = HT_BASE;
  const htFree = [];
  const isHandle = (h) => h >= HT_BASE && h < HT_END;
  const gAlloc = (flags, size) => {
    const zero = (flags & 0x40) !== 0;
    if ((flags & 2) && !htFree.length && htNext >= HT_END) { setErr(8); return 0; }
    const p = heap.tryAlloc(size, zero);
    if (!p) { setErr(8); return 0; }
    if (!(flags & 2)) return p;
    const h = htFree.pop() || htNext;
    if (h === htNext) htNext += 8;
    u32[h >> 2] = p;
    u32[(h + 4) >> 2] = 0;
    return h;
  };
  const gLock = (h) => {
    if (!isHandle(h)) return h;
    u32[(h + 4) >> 2]++;
    return u32[h >> 2];
  };
  const gUnlock = (h) => {
    if (!isHandle(h)) return 1;
    if (u32[(h + 4) >> 2] > 0) u32[(h + 4) >> 2]--;
    return u32[(h + 4) >> 2] ? 1 : 0;
  };
  const gFree = (h) => {
    if (!h) return 0;
    if (isHandle(h)) {
      if (!u32[h >> 2]) return h;
      heap.release(u32[h >> 2]);
      u32[h >> 2] = 0;
      htFree.push(h);
    } else heap.release(h);
    return 0;
  };
  const gSize = (h) => {
    const p = isHandle(h) ? u32[h >> 2] : h;
    return p && heap.valid(p) ? heap.sizeOf(p) : 0;
  };
  const gReAlloc = (h, size, flags) => {
    if (flags & 0x80) return h;             // GMEM_MODIFY: only attributes change
    const zero = (flags & 0x40) !== 0;
    const movable = isHandle(h);
    const next = heap.realloc(movable ? u32[h >> 2] : h, size, zero);
    if (!next) { setErr(8); return 0; }
    if (!movable) return next;
    u32[h >> 2] = next;
    return h;
  };
  const gHandle = (p) => {
    // pointer -> handle: scan is rare (GlobalHandle is used by the C runtime's GlobalFreePtr style macros)
    for (let h = HT_BASE; h < htNext; h += 8) if (u32[h >> 2] === p) return h;
    return p;
  };
  host.globalLock = gLock;
  host.globalUnlock = gUnlock;
  host.globalAlloc = gAlloc;
  host.globalSize = gSize;
  host.globalFree = gFree;
  for (const pre of ['Global', 'Local']) {
    m.api(K + pre + 'Alloc', 2, gAlloc);
    m.api(K + pre + 'Lock', 1, gLock);
    m.api(K + pre + 'Unlock', 1, gUnlock);
    m.api(K + pre + 'Free', 1, gFree);
    m.api(K + pre + 'Size', 1, gSize);
    m.api(K + pre + 'ReAlloc', 3, gReAlloc);
    m.api(K + pre + 'Handle', 1, gHandle);
    m.api(K + pre + 'Flags', 1, (h) => (isHandle(h) ? u32[(h + 4) >> 2] & 0xFF : 0));
  }
  const atoms = new Map();
  const atomNames = new Map();
  let nextAtom = 0xC000;
  host.addAtom = (s) => {
    const k = s.toUpperCase();
    if (!atoms.has(k)) { atoms.set(k, nextAtom); atomNames.set(nextAtom, s); nextAtom++; }
    return atoms.get(k);
  };
  host.atomName = (a) => atomNames.get(a);
  m.api(K + 'GlobalAddAtomA', 1, (p) => (p < 0x10000 ? p : host.addAtom(m.cstr(p))));
  m.api(K + 'GlobalDeleteAtom', 1, () => 0);
  m.api(K + 'GlobalGetAtomNameA', 3, (a, p, n) => m.writeCStr(p, atomNames.get(a) || '', n));

  // --- time ---------------------------------------------------------------------
  const msNow = () => { host.pollAsync(); return host.nowMs() >>> 0; };
  m.api(K + 'QueryPerformanceFrequency', 1, (p) => { u32[p >> 2] = 1000000; u32[(p + 4) >> 2] = 0; return 1; });
  m.api(K + 'QueryPerformanceCounter', 1, (p) => {
    host.pollAsync();
    const t = Math.floor(host.nowMs() * 1000);
    u32[p >> 2] = t % 4294967296;
    u32[(p + 4) >> 2] = Math.floor(t / 4294967296);
    return 1;
  });
  m.api(K + 'GetTickCount', 0, msNow);
  const writeSystemTime = (p, d) => {
    u16[p >> 1] = d.getUTCFullYear();
    u16[(p + 2) >> 1] = d.getUTCMonth() + 1;
    u16[(p + 4) >> 1] = d.getUTCDay();
    u16[(p + 6) >> 1] = d.getUTCDate();
    u16[(p + 8) >> 1] = d.getUTCHours();
    u16[(p + 10) >> 1] = d.getUTCMinutes();
    u16[(p + 12) >> 1] = d.getUTCSeconds();
    u16[(p + 14) >> 1] = d.getUTCMilliseconds();
  };
  const nowDate = () => new Date(host.wallClockMs());
  m.api(K + 'GetSystemTime', 1, (p) => { writeSystemTime(p, nowDate()); return 0; });
  m.api(K + 'GetLocalTime', 1, (p) => {
    const d = nowDate();
    writeSystemTime(p, new Date(d.getTime() - d.getTimezoneOffset() * 60000));
    return 0;
  });
  const writeFileTime = (p, ms) => {
    const t = BigInt(Math.floor(ms)) * 10000n + 116444736000000000n;
    u32[p >> 2] = Number(t & 0xFFFFFFFFn);
    u32[(p + 4) >> 2] = Number(t >> 32n);
  };
  const copy8 = (a, b) => { u32[b >> 2] = u32[a >> 2]; u32[(b + 4) >> 2] = u32[(a + 4) >> 2]; return 1; };
  m.api(K + 'FileTimeToLocalFileTime', 2, copy8);
  m.api(K + 'LocalFileTimeToFileTime', 2, copy8);
  m.api(K + 'FileTimeToSystemTime', 2, (a, b) => {
    const t = (BigInt(u32[(a + 4) >> 2]) << 32n) | BigInt(u32[a >> 2]);
    writeSystemTime(b, new Date(Number((t - 116444736000000000n) / 10000n)));
    return 1;
  });
  m.api(K + 'SystemTimeToFileTime', 2, (a, b) => {
    const d = Date.UTC(u16[a >> 1], u16[(a + 2) >> 1] - 1, u16[(a + 6) >> 1], u16[(a + 8) >> 1], u16[(a + 10) >> 1], u16[(a + 12) >> 1], u16[(a + 14) >> 1]);
    writeFileTime(b, d);
    return 1;
  });
  m.api(K + 'GetTimeZoneInformation', 1, (p) => { u8.fill(0, p, p + 172); return 0; });

  // --- locale -------------------------------------------------------------------
  m.api(K + 'GetACP', 0, () => 1252);
  m.api(K + 'GetOEMCP', 0, () => 437);
  m.api(K + 'GetCPInfo', 2, (cp, p) => { u8.fill(0, p, p + 18); u32[p >> 2] = 1; u8[p + 4] = 0x3F; return 1; });
  m.api(K + 'IsValidCodePage', 1, () => 1);
  m.api(K + 'IsValidLocale', 2, () => 1);
  m.api(K + 'GetUserDefaultLCID', 0, () => 0x0409);
  m.api(K + 'GetThreadLocale', 0, () => 0x0409);
  const LOCALE = { 0x0E: '.', 0x0F: ',', 0x10: '3;0', 0x1D: '/', 0x1E: ':', 0x1F: 'M/d/yy', 0x20: 'dddd, MMMM dd, yyyy', 0x1003: 'h:mm:ss tt', 0x28: 'AM', 0x29: 'PM', 0x1004: '1252', 0x0B: '437', 0x01: '0409', 0x1001: 'English', 0x1002: 'United States', 0x03: 'ENU' };
  m.api(K + 'GetLocaleInfoA', 4, (lc, t, p, n) => {
    const s = LOCALE[t & 0xFFFF] || '';
    if (!n) return s.length + 1;
    m.writeCStr(p, s, n);
    return Math.min(s.length + 1, n);
  });
  m.api(K + 'GetLocaleInfoW', 4, (lc, t, p, n) => {
    const s = LOCALE[t & 0xFFFF] || '';
    if (!n) return s.length + 1;
    for (let k = 0; k < Math.min(s.length, n - 1); k++) m.view.setUint16(p + k * 2, s.charCodeAt(k), true);
    m.view.setUint16(p + Math.min(s.length, n - 1) * 2, 0, true);
    return Math.min(s.length + 1, n);
  });
  m.api(K + 'MultiByteToWideChar', 6, (cp, fl, src, cb, dst, cw) => {
    let n = cb;
    if (n === 0xFFFFFFFF) { n = 0; while (u8[src + n]) n++; n++; }
    if (!cw) return n;
    n = Math.min(n, cw);
    for (let k = 0; k < n; k++) m.view.setUint16(dst + k * 2, u8[src + k], true);
    return n;
  });
  m.api(K + 'WideCharToMultiByte', 8, (cp, fl, src, cw, dst, cb) => {
    let n = cw;
    if (n === 0xFFFFFFFF) { n = 0; while (m.view.getUint16(src + n * 2, true)) n++; n++; }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) {
      const c = m.view.getUint16(src + k * 2, true);
      u8[dst + k] = c < 256 ? c : 0x3F;
    }
    return n;
  });
  const ctype1 = (c) => {
    let f = 0;
    if (c >= 0x41 && c <= 0x5A) f |= 0x81 | 0x100;
    if (c >= 0x61 && c <= 0x7A) f |= 0x82 | 0x100;
    if (c >= 0x30 && c <= 0x39) f |= 0x84;
    if (c === 0x20 || (c >= 9 && c <= 13)) f |= 0x08;
    if (c === 0x20) f |= 0x40;
    if (c < 0x20 || c === 0x7F) f |= 0x20;
    if ((c >= 0x21 && c <= 0x2F) || (c >= 0x3A && c <= 0x40) || (c >= 0x5B && c <= 0x60) || (c >= 0x7B && c <= 0x7E)) f |= 0x10;
    if ((c >= 0x41 && c <= 0x46) || (c >= 0x61 && c <= 0x66)) f |= 0x80;
    if (c >= 0xC0 && c <= 0xDE && c !== 0xD7) f |= 0x101;
    if (c >= 0xDF && c <= 0xFF && c !== 0xF7) f |= 0x102;
    return f;
  };
  const strTypeA = (t, src, n, out) => {
    if (n === 0xFFFFFFFF) n = 0x7FFFFFFF;
    for (let k = 0; k < n; k++) {
      const c = u8[src + k];
      m.view.setUint16(out + k * 2, ctype1(c), true);
      if (!c && n === 0x7FFFFFFF) break;
    }
    return 1;
  };
  m.api(K + 'GetStringTypeA', 5, (lc, t, src, n, out) => strTypeA(t, src, n, out));
  m.api(K + 'GetStringTypeExA', 5, (lc, t, src, n, out) => strTypeA(t, src, n, out));
  m.api(K + 'GetStringTypeW', 4, (t, src, n, out) => {
    if (n === 0xFFFFFFFF) n = 0x7FFFFFFF;
    for (let k = 0; k < n; k++) {
      const c = m.view.getUint16(src + k * 2, true);
      m.view.setUint16(out + k * 2, ctype1(c), true);
      if (!c && n === 0x7FFFFFFF) break;
    }
    return 1;
  });
  const lcmapChar = (c, fl) => {
    if (fl & 0x200 && ((c >= 0x61 && c <= 0x7A) || (c >= 0xE0 && c <= 0xFE && c !== 0xF7))) return c - 32;
    if (fl & 0x100 && ((c >= 0x41 && c <= 0x5A) || (c >= 0xC0 && c <= 0xDE && c !== 0xD7))) return c + 32;
    return c;
  };
  m.api(K + 'LCMapStringA', 6, (lc, fl, src, n, dst, cb) => {
    if (n === 0xFFFFFFFF) { n = 0; while (u8[src + n]) n++; n++; }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) u8[dst + k] = lcmapChar(u8[src + k], fl);
    return n;
  });
  m.api(K + 'LCMapStringW', 6, (lc, fl, src, n, dst, cb) => {
    if (n === 0xFFFFFFFF) { n = 0; while (m.view.getUint16(src + n * 2, true)) n++; n++; }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) m.view.setUint16(dst + k * 2, lcmapChar(m.view.getUint16(src + k * 2, true), fl), true);
    return n;
  });
  const latin1At = (p, n) => { let s = ''; for (let k = 0; k < n; k++) s += String.fromCharCode(u8[p + k]); return s; };
  host.latin1At = latin1At;
  m.api(K + 'CompareStringA', 6, (lc, fl, a, na, b, nb) => {
    const sa = na === 0xFFFFFFFF ? m.cstr(a) : latin1At(a, na);
    const sb = nb === 0xFFFFFFFF ? m.cstr(b) : latin1At(b, nb);
    const x = fl & 1 ? sa.toLowerCase() : sa;
    const y = fl & 1 ? sb.toLowerCase() : sb;
    return x < y ? 1 : x > y ? 3 : 2;
  });
  m.api(K + 'CompareStringW', 6, (lc, flags, a, na, b, nb) => {
    const text = (p, n) => {
      let s = '';
      for (let k = 0; n === 0xFFFFFFFF || k < n; k++) {
        const c = m.view.getUint16(p + k * 2, true);
        if (n === 0xFFFFFFFF && !c) break;
        s += String.fromCharCode(c);
      }
      return flags & 1 ? s.toUpperCase() : s;
    };
    const x = text(a, na), y = text(b, nb);
    return x < y ? 1 : x > y ? 3 : 2;
  });
  m.api(K + 'lstrlenA', 1, (p) => { if (!p) return 0; let n = 0; while (u8[p + n]) n++; return n; });
  m.api(K + 'lstrcpyA', 2, (d, s) => { let k = 0; do { u8[d + k] = u8[s + k]; } while (u8[s + k++]); return d; });
  m.api(K + 'lstrcpynA', 3, (d, s, n) => {
    if (!n) return d;
    let k = 0;
    while (k < n - 1 && u8[s + k]) { u8[d + k] = u8[s + k]; k++; }
    u8[d + k] = 0;
    return d;
  });
  m.api(K + 'lstrcatA', 2, (d, s) => { let e = d; while (u8[e]) e++; let k = 0; do { u8[e + k] = u8[s + k]; } while (u8[s + k++]); return d; });
  const cmp = (a, b) => (a < b ? -1 : a > b ? 1 : 0);
  m.api(K + 'lstrcmpA', 2, (a, b) => cmp(m.cstr(a), m.cstr(b)));
  m.api(K + 'lstrcmpiA', 2, (a, b) => cmp(m.cstr(a).toLowerCase(), m.cstr(b).toLowerCase()));
  m.api(K + 'FormatMessageA', 7, (fl, src, id, lang, buf, n) => {
    const s = 'Error ' + id;
    if (fl & 0x100) { const p = heap.alloc(s.length + 1); m.writeCStr(p, s); u32[buf >> 2] = p; } else m.writeCStr(buf, s, n);
    return s.length;
  });

  // --- modules and resources ----------------------------------------------------
  const mods = m.meta.modules.map((x) => ({ ...x, loaded: !x.isDll, refs: 0 }));
  host.modules = mods;
  const MAIN = mods[0];
  const modByBase = (h) => (h ? mods.find((x) => x.base === h) : MAIN);
  host.modByBase = modByBase;
  const SYSTEM = new Map();          // handles for implemented host service modules
  for (const [k, name] of ['KERNEL32', 'USER32', 'GDI32', 'ADVAPI32', 'WINMM', 'COMDLG32', 'SHELL32', 'COMCTL32', 'WINSPOOL', 'DDRAW', 'DSOUND', 'OLE32'].entries()) SYSTEM.set(name, 0x7F000000 + k * 0x10000);
  const systemRefs = new Map([...SYSTEM.values()].map((base) => [base, 1]));
  const modulePath = (x) => x.isDll ? GAME_DIR + '\\' + x.file : GAME_EXE;
  host.initializeModules = () => {
    for (const x of mods.filter((module) => module.isDll && !module.loaded)) {
      x.loaded = true;
      x.refs++;
      if (x.entry && !m.call(x.entry, [x.base, 1, 0])) {
        x.loaded = false;
        throw new Error('Native DLL initialization failed: ' + x.file);
      }
    }
  };
  m.api(K + 'GetModuleHandleA', 1, (p) => {
    if (!p) return MAIN.base;
    const n = m.cstr(p).split(/[\\/]/).pop().toUpperCase();
    const x = mods.find((y) => y.file.toUpperCase() === n || y.file.toUpperCase() === n + '.EXE' || modulePath(y).split('\\').pop().toUpperCase() === n);
    if (x && x.loaded) return x.base;
    return SYSTEM.get(n.replace(/\.(DLL|DRV)$/, '')) || 0;
  });
  m.api(K + 'GetModuleFileNameA', 3, (h, p, n) => {
    const native = modByBase(h);
    const system = [...SYSTEM].find(([, base]) => base === h)?.[0];
    if (!native && !system) { setErr(126); return 0; }
    const name = native ? modulePath(native) : 'C:\\WINDOWS\\SYSTEM\\' + system + (system === 'WINSPOOL' ? '.DRV' : '.DLL');
    if (!n) { setErr(122); return 0; }
    m.writeCStr(p, name, n);
    return Math.min(name.length, n);
  });
  m.api(K + 'LoadLibraryA', 1, (p) => {
    const full = m.cstr(p);
    const n = full.split(/[\\/]/).pop().toUpperCase();
    const x = mods.find((y) => y.isDll && y.file.toUpperCase() === n);
    if (x) {
      x.refs++;
      if (!x.loaded) {
        x.loaded = true;
        host.log('LoadLibrary ' + full + ' -> ' + x.name + ' at ' + x.base.toString(16));
        if (x.entry && !m.call(x.entry, [x.base, 1, 0])) {   // DllMain(DLL_PROCESS_ATTACH)
          x.loaded = false;
          x.refs--;
          setErr(1114);
          return 0;
        }
      }
      return x.base;
    }
    const sys = SYSTEM.get(n.replace(/\.(DLL|DRV)$/, ''));
    if (sys) { systemRefs.set(sys, systemRefs.get(sys) + 1); return sys; }
    host.log('LoadLibrary ' + full + ' -> not available');
    host.missingLibraries.add(n);
    setErr(126);
    return 0;
  });
  host.missingLibraries = new Set();
  m.api(K + 'FreeLibrary', 1, (handle) => {
    const native = modByBase(handle);
    if (native?.isDll && native.loaded && native.refs > 0) {
      if (--native.refs === 0) {
        if (native.entry) m.withNativeContext(() => m.call(native.entry, [native.base, 0, 0]));
        native.loaded = false;
      }
      return 1;
    }
    if (systemRefs.get(handle) > 0) { systemRefs.set(handle, systemRefs.get(handle) - 1); return 1; }
    setErr(6); return 0;
  });
  m.api(K + 'GetProcAddress', 2, (h, name) => {
    const x = mods.find((y) => y.base === h);
    if (x) {
      const e = name < 0x10000 ? x.exports.find((y) => y[0] === name) : x.exports.find((y) => y[1] === m.cstr(name));
      return e ? e[2] : 0;
    }
    for (const [dll, base] of SYSTEM) {
      if (base === h) {
        const full = dll + (dll === 'WINSPOOL' ? '.DRV!' : '.DLL!') + (name < 0x10000 ? '#' + name : m.cstr(name));
        if (full==='DDRAW.DLL!DirectDrawCreate' && host.directDrawCreate) return host.directDrawCreate;
        if (m._ids.has(full) && m.bound.has(full)) return L.THUNK_BASE + m._ids.get(full);
        host.log('GetProcAddress ' + full + ' -> not available');
        return 0;
      }
    }
    return 0;
  });

  // Resources are read from the module image in memory (PE resource directory).
  const resDir = (x) => {
    const pe = x.base + u32[(x.base + 0x3C) >> 2];
    return u32[(pe + 24 + 96 + 2 * 8) >> 2] ? x.base + u32[(pe + 24 + 96 + 2 * 8) >> 2] : 0;
  };
  const resName = (root, p) => {
    // p: offset of a counted UTF-16 string
    const n = u16[(root + p) >> 1];
    let s = '';
    for (let k = 0; k < n; k++) s += String.fromCharCode(m.view.getUint16(root + p + 2 + k * 2, true));
    return s;
  };
  const resFind = (root, dir, key) => {
    // key: number (id) or string (name). Returns the entry's offset field or 0.
    const named = u16[(dir + 12) >> 1];
    const ids = u16[(dir + 14) >> 1];
    for (let k = 0; k < named + ids; k++) {
      const e = dir + 16 + k * 8;
      const nm = u32[e >> 2];
      if (typeof key === 'number') {
        if (!(nm & 0x80000000) && nm === key) return u32[(e + 4) >> 2];
      } else if ((nm & 0x80000000) && resName(root, nm & 0x7FFFFFFF).toUpperCase() === key) return u32[(e + 4) >> 2];
    }
    return 0;
  };
  const resKey = (p) => {
    if (p < 0x10000) return p;
    const s = m.cstr(p);
    return s[0] === '#' ? parseInt(s.slice(1), 10) : s.toUpperCase();
  };
  host.findResource = (hMod, name, type) => {
    const x = modByBase(hMod);
    if (!x) return 0;
    const root = resDir(x);
    if (!root) return 0;
    let o = resFind(root, root, type);
    if (!(o & 0x80000000)) return 0;
    o = resFind(root, root + (o & 0x7FFFFFFF), name);
    if (!(o & 0x80000000)) return 0;
    const dir = root + (o & 0x7FFFFFFF);
    if (u16[(dir + 12) >> 1] + u16[(dir + 14) >> 1] === 0) return 0;
    const first = u32[(dir + 16 + 4) >> 2];      // first language
    return root + first;                          // -> IMAGE_RESOURCE_DATA_ENTRY
  };
  /** Returns {ptr, size} of a resource, or null. name/type: id or upper-case string. */
  host.resource = (hMod, name, type) => {
    const e = host.findResource(hMod, name, type);
    if (!e) return null;
    const x = modByBase(hMod);
    return { ptr: x.base + u32[e >> 2], size: u32[(e + 4) >> 2], entry: e, module: x };
  };
  const rsrcModule = new Map();
  m.api(K + 'FindResourceA', 3, (hMod, name, type) => {
    const e = host.findResource(hMod, resKey(name), resKey(type));
    if (e) rsrcModule.set(e, modByBase(hMod));
    else setErr(1814);
    return e;
  });
  m.api(K + 'LoadResource', 2, (hMod, e) => {
    if (!e) return 0;
    const x = rsrcModule.get(e) || modByBase(hMod);
    return x.base + u32[e >> 2];
  });
  m.api(K + 'LockResource', 1, (p) => p);
  m.api(K + 'SizeofResource', 2, (hMod, e) => (e ? u32[(e + 4) >> 2] : 0));

  // --- files --------------------------------------------------------------------
  const full = (p) => normalizePath(p, curDir);
  host.fullPath = full;
  const openFile = (path, access, disp, original = path) => {
    const write = (access & 0x40000000) !== 0;
    const st = vfs.stat(path);
    if (!st && (disp === 3 || disp === 5)) { setErr(2); return INVALID_HANDLE; }
    if (st && st.dir) { setErr(5); return INVALID_HANDLE; }
    if (st && disp === 1) { setErr(80); return INVALID_HANDLE; }
    if (write && st && st.readOnly) { setErr(5); return INVALID_HANDLE; }
    const f = { type: 'file', path, pos: 0, write, st: null };
    if (disp === 2 || disp === 5 || !st) vfs.create(path, original);
    f.st = vfs.stat(path);
    setErr(0);
    return host.newHandle(f);
  };
  m.api(K + 'CreateFileA', 7, (pName, access, share, sec, disp) => {
    const original = m.cstr(pName), path = full(original);
    const h = openFile(path, access, disp, original);
    if (host.traceFiles) host.log('CreateFile ' + path + ' disp ' + disp + ' -> ' + (h === INVALID_HANDLE ? 'not found' : h));
    return h;
  });
  const readAt = (f, buf, n) => {
    const size = vfs.size(f.st);
    const got = Math.max(0, Math.min(n, size - f.pos));
    if (got) vfs.read(f.st, f.pos, got, u8, buf);
    f.pos += got;
    return got;
  };
  const writeAt = (f, buf, n) => {
    vfs.write(f.st, f.pos, u8.subarray(buf, buf + n));
    f.pos += n;
    f.dirty = true;
    return n;
  };
  m.api(K + 'ReadFile', 5, (h, buf, n, pGot) => {
    const f = handles.get(h);
    if (!f || f.type !== 'file') { setErr(6); if (pGot) u32[pGot >> 2] = 0; return 0; }
    const got = readAt(f, buf, n);
    if (pGot) u32[pGot >> 2] = got;
    return 1;
  });
  m.api(K + 'WriteFile', 5, (h, buf, n, pDone) => {
    const f = handles.get(h);
    if (!f || f.type !== 'file') {
      if (pDone) u32[pDone >> 2] = n;      // stdout/stderr of the C runtime
      if (n) host.log('[stdout] ' + latin1At(buf, Math.min(n, 400)));
      return 1;
    }
    writeAt(f, buf, n);
    if (pDone) u32[pDone >> 2] = n;
    return 1;
  });
  const seek = (f, dist, method) => {
    const base = method === 0 ? 0 : method === 1 ? f.pos : vfs.size(f.st);
    const np = base + dist;
    if (np < 0) { setErr(131); return -1; }
    f.pos = np;
    return np;
  };
  m.api(K + 'SetFilePointer', 4, (h, dist, pHigh, method) => {
    const f = handles.get(h);
    if (!f || f.type !== 'file') { setErr(6); return 0xFFFFFFFF; }
    const r = seek(f, dist | 0, method);
    if (r >= 0) setErr(0);
    return r >>> 0;
  });
  m.api(K + 'SetEndOfFile', 1, (h) => { const f = handles.get(h); if (f) { vfs.truncate(f.st, f.pos); f.dirty = true; } return 1; });
  m.api(K + 'FlushFileBuffers', 1, (h) => { const f = handles.get(h); if (f && f.dirty) { vfs.flush(f.st); f.dirty = false; } return 1; });
  m.api(K + 'GetFileSize', 2, (h, pHigh) => {
    const f = handles.get(h);
    if (pHigh) u32[pHigh >> 2] = 0;
    return f && f.type === 'file' ? vfs.size(f.st) : 0xFFFFFFFF;
  });
  m.api(K + 'GetFileType', 1, (h) => (handles.has(h) ? 1 : 0));
  m.api(K + 'GetFileTime', 4, (h, c, a, w) => {
    for (const p of [c, a, w]) if (p) writeFileTime(p, Date.UTC(1999, 6, 15, 16, 3));
    return 1;
  });
  m.api(K + 'SetFileTime', 4, () => 1);
  m.api(K + 'LockFile', 5, () => 1);
  m.api(K + 'UnlockFile', 5, () => 1);
  m.api(K + 'CloseHandle', 1, (h) => {
    const f = handles.get(h);
    if (f && f.type === 'file' && f.dirty) vfs.flush(f.st);
    handles.delete(h);
    return 1;
  });
  m.api(K + 'DeleteFileA', 1, (p) => (vfs.remove(full(m.cstr(p))) ? 1 : (setErr(2), 0)));
  m.api(K + 'CopyFileA', 3, (source, target, failIfExists) => {
    const from = full(m.cstr(source)), to = full(m.cstr(target));
    const src = vfs.stat(from), dst = vfs.stat(to);
    if (!src) { setErr(2); return 0; }
    if (src.dir || from === to || dst?.dir || dst?.readOnly || vfs.drives[to[0]]?.type !== 3) { setErr(5); return 0; }
    if (dst && failIfExists) { setErr(80); return 0; }
    if (!vfs.stat(to.slice(0, to.lastIndexOf('\\')))?.dir) { setErr(3); return 0; }
    const data = new Uint8Array(src.size);
    vfs.read(src, 0, src.size, data, 0);
    vfs.add(to, data, { persist: true, readOnly: src.readOnly });
    vfs.stat(to).attributes = src.attributes ?? (src.readOnly ? 1 : 32);
    vfs.flush(vfs.stat(to));
    return 1;
  });
  m.api(K + 'MoveFileA', 2, (a, b) => (vfs.rename(full(m.cstr(a)), full(m.cstr(b)), m.cstr(b)) ? 1 : (setErr(2), 0)));
  m.api(K + 'GetFileAttributesA', 1, (p) => {
    const st = vfs.stat(full(m.cstr(p)));
    if (!st) { setErr(2); return 0xFFFFFFFF; }
    return st.dir ? 0x10 : st.attributes ?? (st.readOnly ? 0x01 : 0x20);
  });
  m.api(K + 'SetFileAttributesA', 2, (p, attributes) => {
    const name = full(m.cstr(p)), file = vfs.stat(name);
    if (!file) { setErr(2); return 0; }
    if (file.dir || file.reader || vfs.drives[name[0]]?.type !== 3) { setErr(5); return 0; }
    file.attributes = attributes & 0x27;
    file.readOnly = !!(attributes & 1);
    return 1;
  });
  m.api(K + 'GetCurrentDirectoryA', 2, (n, p) => m.writeCStr(p, curDir, n));
  m.api(K + 'SetCurrentDirectoryA', 1, (p) => {
    const next = full(m.cstr(p));
    if (!vfs.stat(next)?.dir) { setErr(3); return 0; }
    curDir = next; return 1;
  });
  m.api(K + 'CreateDirectoryA', 2, (p) => {
    const name = full(m.cstr(p));
    if (vfs.stat(name)) { setErr(183); return 0; }
    if (name.startsWith('D:')) { setErr(5); return 0; }
    vfs.mkdir(name); return 1;
  });
  m.api(K + 'GetSystemDirectoryA', 2, (p, n) => m.writeCStr(p, 'C:\\WINDOWS\\SYSTEM', n));
  m.api(K + 'GetWindowsDirectoryA', 2, (p, n) => m.writeCStr(p, 'C:\\WINDOWS', n));
  m.api(K + 'GetTempPathA', 2, (n, p) => m.writeCStr(p, 'C:\\WINDOWS\\TEMP\\', n));
  m.api(K + 'OutputDebugStringA', 1, (p) => { host.log(m.cstr(p)); return 0; });
  m.api(K + 'GetCurrentProcessId', 0, () => 1);
  let processPriority = 0x20;
  m.api(K + 'GetPriorityClass', 1, () => processPriority);
  m.api(K + 'SetPriorityClass', 2, (process, priority) => { processPriority = priority; return 1; });
  m.api(K + 'DisableThreadLibraryCalls', 1, (module) => { const x = modByBase(module); if (!x) { setErr(6); return 0; } x.noThreadNotifications = true; return 1; });
  m.api(K + 'GetFullPathNameA', 4, (pName, n, buf, pFile) => {
    const s = full(m.cstr(pName));
    m.writeCStr(buf, s, n);
    if (pFile) u32[pFile >> 2] = buf + s.lastIndexOf('\\') + 1;
    return s.length;
  });
  m.api(K + 'GetShortPathNameA', 3, (src, dst, n) => { const s = m.cstr(src); m.writeCStr(dst, s, n); return s.length; });
  m.api(K + 'GetTempFileNameA', 4, (dir, pre, uniq, out) => { m.writeCStr(out, 'C:\\WINDOWS\\TEMP\\' + m.cstr(pre) + '0001.TMP'); return 1; });
  m.api(K + 'GetDriveTypeA', 1, (p) => {
    const r = (p ? m.cstr(p) : curDir).slice(0, 1).toUpperCase();
    const d = vfs.drives[r];
    return d ? d.type : 1;       // 3 fixed, 5 CD-ROM, 1 no root
  });
  m.api(K + 'GetVolumeInformationA', 8, (pRoot, pName, nName, pSerial, pMaxLen, pFlags, pFs, nFs) => {
    const r = (pRoot ? m.cstr(pRoot) : curDir).slice(0, 1).toUpperCase();
    const d = vfs.drives[r];
    if (!d) { setErr(21); return 0; }
    if (pName) m.writeCStr(pName, d.label, nName);
    if (pSerial) u32[pSerial >> 2] = d.serial;
    if (pMaxLen) u32[pMaxLen >> 2] = d.type === 5 ? 110 : 255;
    if (pFlags) u32[pFlags >> 2] = d.type === 5 ? 0x80000 : 6;
    if (pFs) m.writeCStr(pFs, d.type === 5 ? 'CDFS' : 'FAT', nFs);
    return 1;
  });
  m.api(K + 'GetDiskFreeSpaceA', 5, (pRoot, a, b, c, d) => {
    u32[a >> 2] = 8; u32[b >> 2] = 512; u32[c >> 2] = 50000; u32[d >> 2] = 100000;
    return 1;
  });
  m.api(K + 'DeviceIoControl', 8, () => { setErr(1); return 0; });   // no VWIN32/CD-ROM ioctl: callers fall back
  const finds = new Map();
  const fillFind = (p, e) => {
    u8.fill(0, p, p + 318);
    u32[p >> 2] = e.dir ? 0x10 : 0x20;
    for (const o of [4, 12, 20]) writeFileTime(p + o, Date.UTC(1999, 6, 15, 16, 3));
    u32[(p + 32) >> 2] = e.size;
    m.writeCStr(p + 44, e.name, 260);
    m.writeCStr(p + 304, e.name.length <= 12 ? e.name : '', 14);
  };
  m.api(K + 'FindFirstFileA', 2, (pName, pData) => {
    const pattern = full(m.cstr(pName));
    const list = vfs.find(pattern);
    if (host.traceFiles) host.log('FindFirstFile ' + pattern + ' -> ' + list.length);
    if (!list.length) { setErr(2); return INVALID_HANDLE; }
    const h = host.newHandle({ type: 'find', list, k: 1 });
    fillFind(pData, list[0]);
    return h;
  });
  m.api(K + 'FindNextFileA', 2, (h, pData) => {
    const f = handles.get(h);
    if (f?.type !== 'find') { setErr(18); return 0; }
    if (f.k >= f.list.length) {
      // BEAR 0047bbc0 enumerates guests to exhaustion without FindClose.
      // No entry remains. Repeated reads still return ERROR_NO_MORE_FILES
      // and the host's idempotent FindClose still succeeds.
      handles.delete(h);
      setErr(18);
      return 0;
    }
    fillFind(pData, f.list[f.k++]);
    return 1;
  });
  m.api(K + 'FindClose', 1, (h) => { handles.delete(h); return 1; });
  // 16-bit style file calls used by the plug-ins and OpenFile.
  m.api(K + '_lopen', 2, (p, mode) => openFile(full(m.cstr(p)), mode & 3 ? 0xC0000000 : 0x80000000, 3));
  m.api(K + '_lcreat', 2, (p) => openFile(full(m.cstr(p)), 0xC0000000, 2, m.cstr(p)));
  m.api(K + '_lclose', 1, (h) => { const f = handles.get(h); if (f && f.dirty) vfs.flush(f.st); handles.delete(h); return 0; });
  const lread = (h, buf, n) => { const f = handles.get(h); return f ? readAt(f, buf, n) : -1; };
  const lwrite = (h, buf, n) => { const f = handles.get(h); return f ? writeAt(f, buf, n) : -1; };
  m.api(K + '_lread', 3, lread);
  m.api(K + '_hread', 3, lread);
  m.api(K + '_hwrite', 3, lwrite);
  m.api(K + '_llseek', 3, (h, off, org) => { const f = handles.get(h); return f ? seek(f, off | 0, org) : -1; });
  m.api(K + 'OpenFile', 3, (pName, pOf, style) => {
    const path = full(m.cstr(pName));
    if (pOf) { u8.fill(0, pOf, pOf + 136); u8[pOf] = 136; m.writeCStr(pOf + 8, path, 128); }
    if (style & 0x4000) return vfs.stat(path) ? 1 : (setErr(2), -1);          // OF_EXIST
    if (style & 0x0200) return vfs.remove(path) ? 1 : -1;                      // OF_DELETE
    const h = openFile(path, style & 3 ? 0xC0000000 : 0x80000000, style & 0x1000 ? 2 : 3, m.cstr(pName));
    return h === INVALID_HANDLE ? -1 : h;
  });
  m.api(K + 'WinExec', 2, (p) => { host.log('WinExec ' + m.cstr(p) + ' ignored'); return 2; });

  // --- profile files and registry: one persisted key/value store -----------------
  const store = host.settingsStore;      // Map<string,string>, persisted by the platform
  const iniKey = (file, sec, key) => 'ini|' + file.toUpperCase() + '|' + sec.toUpperCase() + '|' + key.toUpperCase();
  const iniGet = (file, sec, key, def) => { const v = store.get(iniKey(file, sec, key)); return v === undefined ? def : v; };
  const iniName = (p) => (p ? m.cstr(p).split(/[\\/]/).pop() : 'WIN.INI');
  m.api(K + 'GetPrivateProfileStringA', 6, (sec, key, def, buf, n, file) => {
    const v = sec && key ? iniGet(iniName(file), m.cstr(sec), m.cstr(key), def ? m.cstr(def) : '') : '';
    return m.writeCStr(buf, v, n);
  });
  m.api(K + 'GetPrivateProfileIntA', 4, (sec, key, def, file) => {
    const v = iniGet(iniName(file), m.cstr(sec), m.cstr(key), null);
    const n = v === null ? NaN : parseInt(v, 10);
    return Number.isNaN(n) ? def : n;
  });
  m.api(K + 'WritePrivateProfileStringA', 4, (sec, key, val, file) => {
    if (!sec || !key) return 1;
    const k = iniKey(iniName(file), m.cstr(sec), m.cstr(key));
    if (val) store.set(k, m.cstr(val)); else store.delete(k);
    host.saveSettings();
    return 1;
  });
  m.api('USER32.DLL!GetProfileStringA', 5, (sec, key, def, buf, n) => m.writeCStr(buf, iniGet('WIN.INI', m.cstr(sec), m.cstr(key), def ? m.cstr(def) : ''), n));
  m.api(K + 'GetProfileStringA', 5, (sec, key, def, buf, n) => m.writeCStr(buf,
    iniGet('WIN.INI', m.cstr(sec), m.cstr(key), def ? m.cstr(def) : ''), n));
  m.api(K + 'GetProfileIntA', 3, (sec, key, fallback) => {
    const value = iniGet('WIN.INI', m.cstr(sec), m.cstr(key), null);
    const number = value === null ? NaN : parseInt(value, 10);
    return Number.isNaN(number) ? fallback : number;
  });

  const regKeys = new Map();
  const ROOTS = { 0x80000000: 'HKCR', 0x80000001: 'HKCU', 0x80000002: 'HKLM', 0x80000003: 'HKU' };
  const regPath = (h, sub) => {
    const base = ROOTS[h] || regKeys.get(h);
    if (base === undefined) return null;
    const s = sub ? m.cstr(sub).replace(/^\\+|\\+$/g, '') : '';
    return (s ? base + '\\' + s : base).toUpperCase();
  };
  const regExists = (path) => {
    if (store.has('regkey|' + path)) return true;
    for (const k of store.keys()) if (k.startsWith('reg|' + path + '|') || k.startsWith('reg|' + path + '\\') || k.startsWith('regkey|' + path + '\\')) return true;
    return false;
  };
  const regOpen = (h, sub, out, create) => {
    const path = regPath(h, sub);
    if (path === null) return 6;
    if (!create && !regExists(path)) { host.log('Registry key unavailable: ' + path); return 2; }
    if (create && !store.has('regkey|' + path)) { store.set('regkey|' + path, '1'); host.saveSettings(); }
    const k = 0x52000000 + regKeys.size * 4 + 4;
    regKeys.set(k, path);
    u32[out >> 2] = k;
    return 0;
  };
  m.api(A + 'RegOpenKeyA', 3, (h, sub, out) => regOpen(h, sub, out, false));
  m.api(A + 'RegOpenKeyExA', 5, (h, sub, opt, sam, out) => regOpen(h, sub, out, false));
  m.api(A + 'RegCreateKeyA', 3, (h, sub, out) => regOpen(h, sub, out, true));
  m.api(A + 'RegCreateKeyExA', 9, (h, sub, r, cls, opt, sam, sec, out, disp) => { if (disp) u32[disp >> 2] = 1; return regOpen(h, sub, out, true); });
  m.api(A + 'RegCloseKey', 1, (h) => { regKeys.delete(h); return 0; });
  const regRead = (path, name, pType, pData, pSize) => {
    const v = store.get('reg|' + path + '|' + name.toUpperCase());
    if (v === undefined) return 2;
    const [type, payload] = [v.slice(0, 1), v.slice(2)];
    let bytes;
    if (type === 's') { bytes = new Uint8Array(payload.length + 1); for (let k = 0; k < payload.length; k++) bytes[k] = payload.charCodeAt(k) & 255; } else if (type === 'd') { bytes = new Uint8Array(new Uint32Array([Number(payload)]).buffer); } else bytes = Uint8Array.from(payload.split(',').filter(Boolean).map(Number));
    if (pType) u32[pType >> 2] = type === 's' ? 1 : type === 'd' ? 4 : 3;
    if (pSize) {
      const room = u32[pSize >> 2];
      u32[pSize >> 2] = bytes.length;
      if (pData) { if (room < bytes.length) return 234; u8.set(bytes, pData); }
    }
    return 0;
  };
  const regWrite = (path, name, type, pData, size) => {
    let v;
    if (type === 1 || type === 2) v = 's:' + m.cstr(pData);
    else if (type === 4) v = 'd:' + u32[pData >> 2];
    else v = 'b:' + Array.from(u8.subarray(pData, pData + size)).join(',');
    store.set('reg|' + path + '|' + name.toUpperCase(), v);
    host.saveSettings();
    return 0;
  };
  m.api(A + 'RegQueryValueExA', 6, (h, name, r, pType, pData, pSize) => { const p = regPath(h, 0); return p === null ? 6 : regRead(p, name ? m.cstr(name) : '', pType, pData, pSize); });
  m.api(A + 'RegQueryValueA', 4, (h, sub, pData, pSize) => { const p = regPath(h, sub); return p === null ? 6 : regRead(p, '', 0, pData, pSize); });
  m.api(A + 'RegSetValueExA', 6, (h, name, r, type, pData, size) => { const p = regPath(h, 0); return p === null ? 6 : regWrite(p, name ? m.cstr(name) : '', type, pData, size); });
  m.api(A + 'RegSetValueA', 5, (h, sub, type, pData) => { const p = regPath(h, sub); return p === null ? 6 : regWrite(p, '', 1, pData, 0); });
  m.api(A + 'RegDeleteKeyA', 2, () => 0);
  m.api(A + 'RegDeleteValueA', 2, (h, name) => { const p = regPath(h, 0); if (p !== null) { store.delete('reg|' + p + '|' + m.cstr(name).toUpperCase()); host.saveSettings(); } return 0; });
  m.api(A + 'GetFileSecurityA', 5, () => 0);
  m.api(A + 'SetFileSecurityA', 3, () => 1);
}

export function installServices(m,h) {
  const K='KERNEL32.DLL!',A='ADVAPI32.DLL!',U='USER32.DLL!',{u32}=m;
  m.api(K+'GetProcessHeap',0,()=>1);
  m.api(K+'GetLogicalDrives',0,()=>12);
  m.api(K+'FreeResource',1,()=>0);
  m.api(K+'OpenProcess',3,(_,i,id)=>id===1?h.newHandle({type:'process'}):0);
  m.api(K+'GetExitCodeProcess',2,(_,p)=>{u32[p>>>2]=259;return 1});
  m.api(K+'VirtualQuery',3,(addr,p,n)=>{
    if(n<28||addr>=m.mem.buffer.byteLength)return 0;
    u32.set([addr&~4095,addr&~65535,4,4096,0x1000,4,0x20000],p>>>2);return 28;
  });
  m.api(K+'FileTimeToDosDateTime',3,(p,d,t)=>{
    const date=new Date(Number(m.view.getBigUint64(p,true)/10000n)-11644473600000);
    m.u16[d>>1]=((date.getFullYear()-1980)<<9)|((date.getMonth()+1)<<5)|date.getDate();
    m.u16[t>>1]=(date.getHours()<<11)|(date.getMinutes()<<5)|(date.getSeconds()>>1);return 1;
  });
  m.api(K+'GetSystemTimeAsFileTime',1,p=>m.view.setBigUint64(p,BigInt(Math.floor(h.wallClockMs())+11644473600000)*10000n,true));
  m.api(A+'GetUserNameA',2,(p,n)=>{if(u32[n>>>2]<6)return 0;m.writeCStr(p,'Guest');u32[n>>>2]=6;return 1;});
  m.api(A+'RegFlushKey',1,()=>{h.saveSettings();return 0});
  m.api(U+'LoadImageA',6,(_,id,type)=>type===1?0x9900+id:0);
  let clip=0;
  m.api(U+'OpenClipboard',1,()=>1);m.api(U+'CloseClipboard',0,()=>1);
  m.api(U+'GetClipboardData',1,fmt=>fmt===1?clip:0);
  m.api(U+'SetClipboardData',2,(fmt,p)=>fmt===1?(clip=p):0);
  m.api(U+'EmptyClipboard',0,()=>{clip=0;return 1;});
  m.api(K+'LoadModule',2,()=>2);
}
