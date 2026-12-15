// Indexed DirectDraw device for BEAR.EXE 00490151 and its Smacker DLL.
// Adapted from Rick's local Barbie Paardrijclub source/host/directdraw.js
// at 99a40a79de4986781a8aab04643cc41c4d8e6399, originating in the local
// A2 host. Input SHA-256 67c257c23ccae6b5bbef2e6e1102081d1ff2a34afeedf09c4d6f0923da85134c.
// This version uses byte pitch, clipped dirty regions, separate display palette
// updates, synchronous flips and a transparent system pointer. BEAR draws the
// in-game cursor into its indexed frame. See original-game-decompiled/native.
import { installBlit } from './blit.js';

const DD = (n) => (0x88760000 | n) | 0;
const OK = 0, INVALID = 0x80070057 | 0, UNSUPPORTED = 0x80004001 | 0;
const NOINTERFACE = 0x80004002 | 0, BUSY = DD(430), LOST = DD(450), STILL = DD(540);
const IID = {
  unknown: '0000000000000000c000000000000046',
  draw: '80db146c33a7ce11a5210020af0be560',
  draw2: 'e0f3a6b3432bcf11a2de00aa00b93356',
  surface: '81db146c33a7ce11a5210020af0be560',
  palette: '84db146c33a7ce11a5210020af0be560',
  clipper: '85db146c33a7ce11a5210020af0be560',
};
const PAL8 = { flags: 0x60, bits: 8, r: 0, g: 0, b: 0, a: 0 };

export function installDirectDraw(host) {
  const { m } = host;
  installBlit(host);
  if (!m.bound.has('USER32.DLL!CreateCursor')) {
    // At 00490151 BEAR supplies AND=1, XOR=0 over the entire 32x32 mask.
    let cursor = 0x9800;
    m.api('USER32.DLL!CreateCursor', 7, (instance, hotX, hotY, width, height, and, xor) => {
      if (!and || !xor || width > 256 || height > 256 || !width || !height) return 0;
      const stride = ((width + 15) >> 4) * 2;
      const rgba = new Uint8ClampedArray(width * height * 4);
      for (let y=0; y<height; y++) for (let x=0; x<width; x++) {
        const pos = y*stride + (x>>3), mask = 128 >> (x&7), index = (y*width+x)*4;
        const light = (m.u8[xor+pos] & mask) !== 0;
        rgba[index] = rgba[index+1] = rgba[index+2] = light ? 255 : 0;
        rgba[index+3] = (m.u8[and+pos] & mask) && !light ? 0 : 255;
      }
      const h = cursor++;
      host.cursors.set(h, { w:width, h:height, hx:hotX, hy:hotY, rgba, css:'none' });
      return h;
    });
  }
  const { u8, u32, i32 } = m;
  const objects = new Map(), vtables = new Map();
  const surfaces = new Set();
  const stats = { flips: 0, copies: 0, fills: 0, locks: 0, dcAcquires: 0, paletteUpdates: 0, statusPolls: 0, unsupported: [] };
  const mode = { width: host.screen.width, height: host.screen.height, bits: 8 };
  let displayedPalette = null, displayedPaletteVersion = 0;
  const displayPalette = (pal) => {
    if (pal && (pal !== displayedPalette || pal.version !== displayedPaletteVersion)) {
      host.setDisplayPalette(pal.rgb);
      displayedPalette = pal; displayedPaletteVersion = pal.version;
    }
  };
  const guid = (p) => Array.from(u8.subarray(p, p + 16), (v) => v.toString(16).padStart(2, '0')).join('');
  const fail = (name) => {
    if (!stats.unsupported.includes(name)) { stats.unsupported.push(name); host.log?.('Unsupported DirectDraw operation: ' + name); }
    return UNSUPPORTED;
  };
  // stdcall COM includes the interface pointer as the first stack argument.
  const define = (name, count, entries) => {
    const vt = m.lowAlloc(count * 4);
    for (let k = 0; k < count; k++) {
      const entry = entries.find((e) => e[0] === k * 4);
      const [off, label, n, fn] = entry || [k * 4, 'slot' + k, 0, () => fail(name + '::slot' + k)];
      const thunk = m.makeThunk(name + '::' + label, (n + 1) * 4, (esp) => {
        const self = objects.get(u32[(esp + 4) >> 2]);
        if (!self || self.disposed) return DD(130);
        const args = [];
        for (let j = 0; j < n; j++) args.push(u32[(esp + 8 + j * 4) >> 2]);
        return fn(self, ...args);
      });
      u32[(vt + off) >> 2] = thunk;
    }
    vtables.set(name, vt);
  };
  const object = (iface, state) => {
    const addr = host.heap.alloc(16, true);
    const o = { refs: 1, addr, iface, ...state };
    u32[addr >> 2] = vtables.get(iface);
    objects.set(addr, o);
    return o;
  };
  const addRef = (o) => ++o.refs;
  const release = (o) => {
    if (--o.refs > 0) return o.refs;
    o.disposed = true;
    o.dispose?.();
    objects.delete(o.addr);
    host.heap.release(o.addr);
    return 0;
  };
  const returnObject = (o, p) => { if (!p) return INVALID; addRef(o); u32[p >> 2] = o.addr; return OK; };
  const querySimple = (expected) => (o, riid, out) => {
    if (!out || !riid) return INVALID;
    u32[out >> 2] = 0;
    const id = guid(riid);
    return id === IID.unknown || id === IID[expected] ? returnObject(o, out) : NOINTERFACE;
  };
  const readFormat = (p) => ({ flags: u32[(p + 4) >> 2], bits: u32[(p + 12) >> 2], r: u32[(p + 16) >> 2], g: u32[(p + 20) >> 2], b: u32[(p + 24) >> 2], a: u32[(p + 28) >> 2] });
  const writeFormat = (p, f) => {
    u8.fill(0, p, p + 32);
    u32[p >> 2] = 32; u32[(p + 4) >> 2] = f.flags; u32[(p + 12) >> 2] = f.bits;
    u32[(p + 16) >> 2] = f.r; u32[(p + 20) >> 2] = f.g; u32[(p + 24) >> 2] = f.b; u32[(p + 28) >> 2] = f.a;
  };
  const rect = (p, s) => p ? [i32[p >> 2], i32[(p + 4) >> 2], i32[(p + 8) >> 2], i32[(p + 12) >> 2]] : [0, 0, s.w, s.h];
  const validRect = (r, s) => r[0] >= 0 && r[1] >= 0 && r[2] <= s.w && r[3] <= s.h && r[2] > r[0] && r[3] > r[1];
  const writeDesc = (p, s, area = null) => {
    if (!p || (u32[p >> 2] !== 108 && u32[p >> 2] !== 124)) return INVALID;
    const size = u32[p >> 2];
    u8.fill(0, p, p + size);
    u32[p >> 2] = size;
    u32[(p + 4) >> 2] = 0x100F | (s.bits ? 0x800 : 0) | (s.attached?.length ? 0x20 : 0);
    u32[(p + 8) >> 2] = s.h; u32[(p + 12) >> 2] = s.w; u32[(p + 16) >> 2] = s.stride;
    u32[(p + 20) >> 2] = s.attached?.length || 0;
    u32[(p + 36) >> 2] = (s.bits || 0) + (area ? area[1] * s.stride + area[0] * (s.bpp >> 3) : 0);
    writeFormat(p + 72, s.format);
    u32[(p + 104) >> 2] = s.caps;
    return OK;
  };
  const paletteOf = (s) => s.palette?.rgb || host.screen.palette;
  const updateView = (s) => { s.data = u8.subarray(s.bits, s.bits + s.stride * s.h); s.colors = paletteOf(s); s.cver = s.palette?.version || 1; };
  const publish = (s, reason, area = null) => {
    if (!s.primary) return null;
    if (s.bpp !== 8 || s.w !== mode.width || s.h !== mode.height) throw new Error('Unsupported display surface format');
    const r = area || [0, 0, s.w, s.h];
    if (r[0] === 0 && r[2] === s.w && s.stride === s.w)
      host.screen.pixels.set(s.data.subarray(r[1]*s.w, r[3]*s.w), r[1]*s.w);
    else for (let y = r[1]; y < r[3]; y++) host.screen.pixels.set(s.data.subarray(y * s.stride + r[0], y * s.stride + r[2]), y * host.screen.width + r[0]);
    displayPalette(s.palette);
    host.screen.markDirty(...r);
    return host.screen.present({ reason, nativeSurface: s.addr });
  };
  const completeFlip = (s, wait = false) => {
    if (s.pending === undefined || s.pending === null || !host.screen.flipStatus) return true;
    if (!host.screen.flipStatus(s.pending) && wait && host.screen.waitForFlip) host.screen.waitForFlip(s.pending);
    const done = !!host.screen.flipStatus(s.pending);
    if (done) s.pending = null;
    return done;
  };
  const usable = (s) => s.lost ? LOST : s.lock || s.dc ? BUSY : OK;
  const newSurface = (w, h, format, caps) => {
    const stride = (w * (format.bits >> 3) + 3) & ~3;
    const s = object('IDirectDrawSurface', { kind: 'directdraw', w, h, bpp: format.bits, format, caps: caps >>> 0, stride, topDown: true, masks: [format.r, format.g, format.b], primary: !!(caps & 0x200), attached: [], palette: null, clipper: null, keys: new Map(), lock: null, dc: 0, lost: false, pending: null });
    s.bits = host.heap.alloc(stride * h, true);
    updateView(s);
    surfaces.add(s);
    s.dispose = () => {
      surfaces.delete(s);
      if (s.cachedDC) { const dc = host.gdi.get(s.cachedDC); if (dc?.bitmap) host.gdi.delete(dc.bitmap); host.gdi.delete(s.cachedDC); }
      for (const a of s.attached) release(a);
      if (s.palette) release(s.palette);
      if (s.clipper) release(s.clipper);
      host.heap.release(s.bits);
    };
    return s;
  };
  const createSurface = (dd, p, out, outer) => {
    if (!p || !out || outer || (u32[p >> 2] !== 108 && u32[p >> 2] !== 124)) return INVALID;
    u32[out >> 2] = 0;
    const flags = u32[(p + 4) >> 2], requested = u32[(p + 104) >> 2];
    const w = flags & 4 ? u32[(p + 12) >> 2] : mode.width;
    const h = flags & 2 ? u32[(p + 8) >> 2] : mode.height;
    const format = flags & 0x1000 ? readFormat(p + 72) : { ...PAL8 };
    if (!w || !h || w > 8192 || h > 8192 || ![8, 16, 24, 32].includes(format.bits)) return DD(510);
    if (flags & 0x800) return fail('CreateSurface with caller-owned memory');
    if (requested & (0x80 | 0x20000 | 0x400000)) return fail('overlay, depth or mipmap surface');
    if ((requested & 0x200) && (format.bits !== 8 || w !== mode.width || h !== mode.height)) return DD(120);
    // Preserve the requested memory-class semantics. Buffers are emulated in guest
    // memory, but video pages are logically distinct from SYSTEMMEMORY fallback.
    const caps = requested & 0x800 ? requested & ~0x4000 : requested | 0x4000;
    const s = newSurface(w, h, format, caps | ((requested & 0x200) ? 0x20 : 0));
    const n = flags & 0x20 ? u32[(p + 20) >> 2] : 0;
    if (n > 3 || (n && !(requested & 0x10))) { release(s); return INVALID; }
    for (let k = 0; k < n; k++) s.attached.push(newSurface(w, h, { ...format }, (caps & ~(0x200 | 0x20)) | 4));
    if (s.primary) dd.device.primary = s;
    u32[out >> 2] = s.addr;
    return OK;
  };
  const readPixel = (s, x, y, data = s.data) => { let v = 0; const bytes = s.bpp >> 3, p = y * s.stride + x * bytes; for (let k = 0; k < bytes; k++) v |= data[p + k] << (k * 8); return v >>> 0; };
  const writePixel = (s, x, y, v) => { const bytes = s.bpp >> 3, p = y * s.stride + x * bytes; for (let k = 0; k < bytes; k++) s.data[p + k] = v >>> (k * 8); };
  const copy = (dst, dr, src, sr, flags, fx) => {
    let hr = usable(dst); if (hr) return hr;
    const requested = dr;
    dr = [Math.max(0,dr[0]),Math.max(0,dr[1]),Math.min(dst.w,dr[2]),Math.min(dst.h,dr[3])];
    if (!validRect(dr, dst)) return OK;
    const cropped = dr.some((v,i)=>v!==requested[i]);
    if (flags & ~(0x01000000 | 0x08000000 | 0x200 | 0x400 | 0x800 | 0x2000 | 0x4000 | 0x8000 | 0x10000 | 0x20000)) return fail('Blt flags 0x' + flags.toString(16));
    if (flags & 0x400) {
      if (!fx || u32[fx >> 2] < 84) return INVALID;
      const color = u32[(fx + 80) >> 2];
      for (let y = dr[1]; y < dr[3]; y++) {
        if (dst.bpp === 8) dst.data.fill(color, y * dst.stride + dr[0], y * dst.stride + dr[2]);
        else for (let x = dr[0]; x < dr[2]; x++) writePixel(dst, x, y, color);
      }
      stats.fills++; publish(dst, 'fill', dr); return OK;
    }
    if (!src || !sr || sr[2] <= sr[0] || sr[3] <= sr[1]) return INVALID;
    hr = usable(src); if (hr) return hr;
    if (src.bpp !== dst.bpp) return fail('Blt between different pixel depths');
    const sw = sr[2] - sr[0], sh = sr[3] - sr[1], dw = requested[2] - requested[0], dh = requested[3] - requested[1];
    const sk = flags & 0x10000 ? fx && [u32[(fx + 92) >> 2], u32[(fx + 96) >> 2]] : flags & 0x8000 ? src.keys.get(8) : null;
    const dk = flags & 0x4000 ? fx && [u32[(fx + 84) >> 2], u32[(fx + 88) >> 2]] : flags & 0x2000 ? dst.keys.get(2) : null;
    if ((flags & 0x18000) && !sk || (flags & 0x6000) && !dk) return DD(215);
    const rop = flags & 0x20000 ? fx && u32[(fx + 8) >> 2] : 0xCC0020;
    if (rop !== 0xCC0020 && rop !== 0x330008) return fail('Blt ROP 0x' + (rop || 0).toString(16));
    const effects = flags & 0x800 ? fx && u32[(fx + 4) >> 2] : 0;
    if (effects & ~14) return fail('Blt effects 0x' + effects.toString(16));
    const source = src === dst ? src.data.slice() : src.data;
    const clips = dst.clipper?.rects;
    if (!cropped && validRect(sr,src) && sw === dw && sh === dh && !sk && !dk && !(effects & 6) && rop === 0xCC0020 && !clips) {
      const bytes = src.bpp >> 3;
      if (!dr[0] && !sr[0] && dw * bytes === src.stride && src.stride === dst.stride) {
        dst.data.set(source.subarray(sr[1]*src.stride, sr[3]*src.stride), dr[1]*dst.stride);
      } else for (let y = 0; y < dh; y++) {
        const p = (sr[1] + y) * src.stride + sr[0] * bytes;
        dst.data.set(source.subarray(p, p + dw * bytes), (dr[1] + y) * dst.stride + dr[0] * bytes);
      }
    } else {
      for (let dy = dr[1]; dy < dr[3]; dy++) for (let dx = dr[0]; dx < dr[2]; dx++) {
        const x = dx - requested[0], y = dy - requested[1];
        if (clips && !clips.some((r) => dx >= r[0] && dy >= r[1] && dx < r[2] && dy < r[3])) continue;
        let sx = Math.min(sw - 1, Math.floor((x + 0.5) * sw / dw)), sy = Math.min(sh - 1, Math.floor((y + 0.5) * sh / dh));
        if (effects & 2) sx = sw - sx - 1; if (effects & 4) sy = sh - sy - 1;
        if (sr[0]+sx < 0 || sr[1]+sy < 0 || sr[0]+sx >= src.w || sr[1]+sy >= src.h) continue;
        let value = readPixel(src, sr[0] + sx, sr[1] + sy, source);
        if (sk && value >= sk[0] && value <= sk[1]) continue;
        if (dk) { const old = readPixel(dst, dx, dy); if (old < dk[0] || old > dk[1]) continue; }
        if (rop === 0x330008) value = ~value;
        writePixel(dst, dx, dy, value);
      }
    }
    stats.copies++; publish(dst, 'blit', dr); return OK;
  };
  const blt = (s, pd, src, ps, flags, fx) => { const source = objects.get(src); return copy(s, rect(pd, s), source, source ? rect(ps, source) : null, flags, fx); };
  const flip = (s, override, flags) => {
    if (flags & ~(1 | 8 | 0x20)) return fail('Flip flags 0x' + flags.toString(16));
    if (!(s.caps & 0x10) || !s.attached.length) return DD(582);
    let hr = usable(s); if (hr) return hr;
    const chain = [s, ...s.attached];
    if (chain.some((item) => usable(item))) return BUSY;
    if (!completeFlip(s, !!(flags & 1))) return STILL;
    let count = 1;
    if (override) { count = chain.findIndex((item) => item.addr === override); if (count < 1) return INVALID; }
    const buffers = chain.map((item) => item.bits);
    chain.forEach((item, k) => { item.bits = buffers[(k + count) % chain.length]; updateView(item); });
    stats.flips++;
    s.pending = publish(s, 'flip');
    return OK;
  };
  const surfaceMethods = [
    [0, 'QueryInterface', 2, querySimple('surface')], [4, 'AddRef', 0, addRef], [8, 'Release', 0, release],
    [12, 'AddAttachedSurface', 1, (s, p) => { const a = objects.get(p); if (!a || a.iface !== s.iface || s.attached.includes(a)) return INVALID; addRef(a); s.attached.push(a); return OK; }],
    [16, 'AddOverlayDirtyRect', 1, () => fail('overlay dirty rectangle')],
    [20, 'Blt', 5, blt],
    [24, 'BltBatch', 3, () => fail('BltBatch')],
    [28, 'BltFast', 5, (s, x, y, src, p, flags) => {
      const a = objects.get(src); if (!a) return INVALID;
      if (flags & ~0x33) return INVALID;
      const r = rect(p, a);
      return copy(s, [x, y, x + r[2] - r[0], y + r[3] - r[1]], a, r, ((flags & 1) ? 0x8000 : 0) | ((flags & 2) ? 0x2000 : 0) | ((flags & 0x10) ? 0x1000000 : 0), 0);
    }],
    [32, 'DeleteAttachedSurface', 2, (s, flags, p) => { const i = s.attached.findIndex((a) => a.addr === p); if (flags || i < 0) return INVALID; release(s.attached.splice(i, 1)[0]); return OK; }],
    [36, 'EnumAttachedSurfaces', 2, (s, context, callback) => { const p = host.heap.alloc(108, true); for (const a of s.attached) { u32[p >> 2] = 108; writeDesc(p, a); addRef(a); if (!m.call(callback, [a.addr, p, context])) break; } host.heap.release(p); return OK; }],
    [40, 'EnumOverlayZOrders', 3, () => fail('overlay enumeration')],
    [44, 'Flip', 2, flip],
    [48, 'GetAttachedSurface', 2, (s, caps, out) => { if (!caps || !out) return INVALID; const want = u32[caps >> 2], a = s.attached.find((a) => (a.caps & want) === want); if (!a) { u32[out >> 2] = 0; return DD(255); } return returnObject(a, out); }],
    [52, 'GetBltStatus', 1, (s, flags) => flags === 1 || flags === 2 ? usable(s) : INVALID],
    [56, 'GetCaps', 1, (s, p) => { if (!p) return INVALID; u32[p >> 2] = s.caps; return OK; }],
    [60, 'GetClipper', 1, (s, p) => s.clipper ? returnObject(s.clipper, p) : DD(568)],
    [64, 'GetColorKey', 2, (s, flags, p) => { const key = s.keys.get(flags); if (!key) return DD(215); if (!p) return INVALID; u32[p >> 2] = key[0]; u32[(p + 4) >> 2] = key[1]; return OK; }],
    [68, 'GetDC', 1, (s, p) => {
      if (!p) return INVALID;
      if (s.dc) return DD(620);
      const hr = usable(s); if (hr) return hr;
      updateView(s);
      // Reuse the memory DC when the same surface is acquired again.
      if (!s.cachedDC) {
        s.cachedDC = host.newDC(s, { directdraw: s.addr });
        host.gdi.get(s.cachedDC).bitmap = host.newGdi({ type: 'bitmap', s, stock: true });
      }
      s.dc = s.cachedDC;
      host.gdi.get(s.dc).directdrawAcquired = true;
      u32[p >> 2] = s.dc; stats.dcAcquires++; return OK;
    }],
    [72, 'GetFlipStatus', 1, (s, flags) => { if (flags !== 1 && flags !== 2) return INVALID; stats.statusPolls++; if (s.lost) return LOST; return completeFlip(s, true) ? OK : STILL; }],
    [76, 'GetOverlayPosition', 2, () => fail('overlay position')],
    [80, 'GetPalette', 1, (s, p) => s.palette ? returnObject(s.palette, p) : DD(572)],
    [84, 'GetPixelFormat', 1, (s, p) => { if (!p) return INVALID; writeFormat(p, s.format); return OK; }],
    [88, 'GetSurfaceDesc', 1, writeDesc],
    [92, 'Initialize', 2, () => DD(5)],
    [96, 'IsLost', 0, (s) => s.lost ? LOST : OK],
    [100, 'Lock', 4, (s, pRect, desc, flags, event) => {
      if (event || (flags & ~0x39)) return fail('Lock flags 0x' + flags.toString(16));
      const hr = usable(s); if (hr) return hr;
      const r = rect(pRect, s); if (!validRect(r, s)) return DD(150);
      const result = writeDesc(desc, s, r); if (result) return result;
      s.lock = { area:r, pointer: s.bits + r[1] * s.stride + r[0] * (s.bpp >> 3), readOnly: !!(flags & 0x10) };
      stats.locks++; return OK;
    }],
    [104, 'ReleaseDC', 1, (s, dc) => { if (!s.dc || s.dc !== dc) return INVALID; host.gdi.get(dc).directdrawAcquired = false; s.dc = 0; publish(s, 'release-dc'); return OK; }],
    [108, 'Restore', 0, (s) => { if (s.lock || s.dc) return BUSY; s.lost = false; for (const a of s.attached) a.lost = false; return OK; }],
    [112, 'SetClipper', 1, (s, p) => { const c = objects.get(p); if (p && c?.iface !== 'IDirectDrawClipper') return INVALID; if (c) addRef(c); if (s.clipper) release(s.clipper); s.clipper = c || null; return OK; }],
    [116, 'SetColorKey', 2, (s, flags, p) => { const type = flags & ~1; if (![2, 4, 8, 16].includes(type)) return INVALID; if (!p) s.keys.delete(type); else s.keys.set(type, [u32[p >> 2], flags & 1 ? u32[(p + 4) >> 2] : u32[p >> 2]]); return OK; }],
    [120, 'SetOverlayPosition', 2, () => fail('overlay position')],
    [124, 'SetPalette', 1, (s, p) => { const pal = objects.get(p); if (p && pal?.iface !== 'IDirectDrawPalette') return INVALID; if (pal) addRef(pal); if (s.palette) release(s.palette); s.palette = pal || null; updateView(s); if (s.primary) { displayPalette(pal); host.screen.present({ reason: 'palette' }); } return OK; }],
    [128, 'Unlock', 1, (s, p) => { if (!s.lock) return DD(584); if (p && p !== s.lock.pointer) return INVALID; const lease = s.lock; s.lock = null; if (!lease.readOnly) publish(s, 'unlock', lease.area); return OK; }],
    [132, 'UpdateOverlay', 5, () => fail('UpdateOverlay')], [136, 'UpdateOverlayDisplay', 1, () => fail('UpdateOverlayDisplay')], [140, 'UpdateOverlayZOrder', 2, () => fail('UpdateOverlayZOrder')],
  ];
  // GetSurfaceDesc's argument order differs from the local writer.
  surfaceMethods.find((entry) => entry[0] === 88)[3] = (s, p) => writeDesc(p, s);
  define('IDirectDrawSurface', 36, surfaceMethods);

  const paletteEntries = (pal, flags, start, n, p, write) => {
    if (flags || start + n > pal.n || !p) return INVALID;
    if (write) {
      pal.bytes.set(u8.subarray(p, p + n * 4), start * 4);
      for (let k = start; k < start + n; k++) pal.rgb[k] = (pal.bytes[k * 4] << 16) | (pal.bytes[k * 4 + 1] << 8) | pal.bytes[k * 4 + 2];
      pal.version++; stats.paletteUpdates++;
      for (const s of surfaces) if (s.palette === pal) { updateView(s); if (s.primary) { displayPalette(pal); host.screen.present({ reason: 'palette' }); } }
    } else u8.set(pal.bytes.subarray(start * 4, (start + n) * 4), p);
    return OK;
  };
  define('IDirectDrawPalette', 7, [
    [0, 'QueryInterface', 2, querySimple('palette')], [4, 'AddRef', 0, addRef], [8, 'Release', 0, release],
    [12, 'GetCaps', 1, (p, out) => { if (!out) return INVALID; u32[out >> 2] = p.flags; return OK; }],
    [16, 'GetEntries', 4, (p, ...args) => paletteEntries(p, ...args, false)],
    [20, 'Initialize', 3, () => DD(5)],
    [24, 'SetEntries', 4, (p, ...args) => paletteEntries(p, ...args, true)],
  ]);
  const clipList = (c, pRect, data, size) => {
    if (!size) return INVALID;
    let rs = c.rects || [[0, 0, mode.width, mode.height]];
    if (pRect) { const r = rect(pRect, {}); rs = rs.map((a) => [Math.max(a[0], r[0]), Math.max(a[1], r[1]), Math.min(a[2], r[2]), Math.min(a[3], r[3])]).filter((a) => a[0] < a[2] && a[1] < a[3]); }
    const needed = 32 + rs.length * 16, capacity = u32[size >> 2]; u32[size >> 2] = needed;
    if (!data) return OK;
    if (capacity < needed) return DD(566);
    u8.fill(0, data, data + needed); u32[data >> 2] = 32; u32[(data + 4) >> 2] = 1; u32[(data + 8) >> 2] = rs.length; u32[(data + 12) >> 2] = rs.length * 16;
    const bounds = rs.length ? [Math.min(...rs.map((r) => r[0])), Math.min(...rs.map((r) => r[1])), Math.max(...rs.map((r) => r[2])), Math.max(...rs.map((r) => r[3]))] : [0, 0, 0, 0];
    bounds.forEach((v, k) => { i32[(data + 16 + k * 4) >> 2] = v; });
    rs.forEach((r, j) => r.forEach((v, k) => { i32[(data + 32 + j * 16 + k * 4) >> 2] = v; }));
    return OK;
  };
  define('IDirectDrawClipper', 9, [
    [0, 'QueryInterface', 2, querySimple('clipper')], [4, 'AddRef', 0, addRef], [8, 'Release', 0, release], [12, 'GetClipList', 3, clipList],
    [16, 'GetHWnd', 1, (c, p) => { if (!p) return INVALID; u32[p >> 2] = c.hwnd; return OK; }],
    [20, 'Initialize', 2, (c, dd, flags) => flags ? INVALID : OK],
    [24, 'IsClipListChanged', 1, (c, p) => { if (!p) return INVALID; u32[p >> 2] = +c.changed; c.changed = false; return OK; }],
    [28, 'SetClipList', 2, (c, p, flags) => { if (flags || c.hwnd) return INVALID; if (!p) c.rects = null; else { const n = u32[(p + 8) >> 2]; if (u32[p >> 2] !== 32 || n > 4096) return INVALID; c.rects = Array.from({ length: n }, (_, k) => rect(p + 32 + k * 16, {})); } c.changed = true; return OK; }],
    [32, 'SetHWnd', 2, (c, flags, hwnd) => { if (flags) return INVALID; c.hwnd = hwnd; c.changed = true; c.rects = null; return OK; }],
  ]);
  const createClipper = (flags, out, outer) => { if (flags || !out || outer) return INVALID; u32[out >> 2] = object('IDirectDrawClipper', { hwnd: 0, rects: null, changed: true }).addr; return OK; };
  const createPalette = (dd, flags, entries, out, outer) => {
    if (!entries || !out || outer || !(flags & 4) || flags & 2) return INVALID;
    const p = object('IDirectDrawPalette', { flags, n: 256, bytes: new Uint8Array(1024), rgb: new Uint32Array(256), version: 1 });
    paletteEntries(p, 0, 0, 256, entries, true); u32[out >> 2] = p.addr; return OK;
  };
  const displayDesc = (p) => writeDesc(p, { w: mode.width, h: mode.height, stride: (mode.width + 3) & ~3, format: PAL8, caps: 0x2200, bits: 0 });
  const getCaps = (dd, hardware, software) => {
    for (const p of [hardware, software]) if (p) {
      const size = u32[p >> 2]; if (size < 172 || size > 4096) return INVALID;
      u8.fill(0, p, p + size); u32[p >> 2] = size;
      u32[(p + 4) >> 2] = 0xA4408640; // blit, stretch, palette, color key, fill, clipping, software-memory transfers
      u32[(p + 12) >> 2] = 0x201; // destination/source blit color keys
      u32[(p + 24) >> 2] = 0x44;
      u32[(p + 60) >> 2] = 64 * 1024 * 1024; u32[(p + 64) >> 2] = 64 * 1024 * 1024;
      u32[(p + 100 + (0xCC >>> 5) * 4) >> 2] |= 1 << (0xCC & 31);
      u32[(p + 100 + (0x33 >>> 5) * 4) >> 2] |= 1 << (0x33 & 31);
      u32[(p + 132) >> 2] = 0x6A7C;
    }
    return OK;
  };
  const queryDraw = (o, riid, out) => {
    if (!riid || !out) return INVALID;
    u32[out >> 2] = 0;
    const id = guid(riid);
    if (id === IID.unknown || id === IID.draw && o.iface === 'IDirectDraw' || id === IID.draw2 && o.iface === 'IDirectDraw2') return returnObject(o, out);
    const iface = id === IID.draw ? 'IDirectDraw' : id === IID.draw2 ? 'IDirectDraw2' : null;
    if (!iface) return NOINTERFACE;
    u32[out >> 2] = object(iface, { device: o.device }).addr;
    return OK;
  };
  const drawBase = [
    [0, 'QueryInterface', 2, queryDraw], [4, 'AddRef', 0, addRef], [8, 'Release', 0, release],
    [12, 'Compact', 0, () => OK],
    [16, 'CreateClipper', 3, (d, ...args) => createClipper(...args)],
    [20, 'CreatePalette', 4, createPalette], [24, 'CreateSurface', 3, createSurface],
    [28, 'DuplicateSurface', 2, () => fail('DuplicateSurface')],
    [32, 'EnumDisplayModes', 4, (d, flags, filter, context, callback) => {
      if (!callback || flags & ~3) return INVALID;
      const p = host.heap.alloc(108, true); u32[p >> 2] = 108; displayDesc(p);
      const matches = !filter || (!(u32[(filter + 4) >> 2] & 4) || u32[(filter + 12) >> 2] === mode.width) && (!(u32[(filter + 4) >> 2] & 2) || u32[(filter + 8) >> 2] === mode.height) && (!(u32[(filter + 4) >> 2] & 0x1000) || u32[(filter + 84) >> 2] === 8);
      if (matches) m.call(callback, [p, context]); host.heap.release(p); return OK;
    }],
    [36, 'EnumSurfaces', 4, () => fail('EnumSurfaces')],
    [40, 'FlipToGDISurface', 0, (d) => { if (d.device.primary && !d.device.primary.disposed) publish(d.device.primary, 'gdi'); return OK; }],
    [44, 'GetCaps', 2, getCaps], [48, 'GetDisplayMode', 1, (d, p) => displayDesc(p)],
    [52, 'GetFourCCCodes', 2, (d, n) => { if (!n) return INVALID; u32[n >> 2] = 0; return OK; }],
    [56, 'GetGDISurface', 1, (d, p) => d.device.primary && !d.device.primary.disposed ? returnObject(d.device.primary, p) : DD(255)],
    [60, 'GetMonitorFrequency', 1, (d, p) => { if (!p) return INVALID; if (!host.screen.refreshHz) return UNSUPPORTED; u32[p >> 2] = host.screen.refreshHz; return OK; }],
    [64, 'GetScanLine', 1, (d, p) => { if (!p) return INVALID; if (!host.screen.scanLine) return UNSUPPORTED; u32[p >> 2] = host.screen.scanLine(); return OK; }],
    [68, 'GetVerticalBlankStatus', 1, (d, p) => { if (!p) return INVALID; if (!host.screen.inVerticalBlank) return UNSUPPORTED; u32[p >> 2] = +host.screen.inVerticalBlank(); return OK; }],
    [72, 'Initialize', 1, () => DD(5)],
    [76, 'RestoreDisplayMode', 0, (d) => { d.device.exclusive = false; return OK; }],
    [80, 'SetCooperativeLevel', 2, (d, hwnd, flags) => { if (flags & ~(1 | 2 | 4 | 8 | 16 | 64)) return INVALID; d.device.hwnd = hwnd; d.device.flags = flags; d.device.exclusive = !!(flags & 16); return OK; }],
    [88, 'WaitForVerticalBlank', 2, (d, flags, event) => { if (!host.screen.waitForVerticalBlank) return fail('WaitForVerticalBlank'); return host.screen.waitForVerticalBlank(flags, event); }],
  ];
  const setMode = (d, w, h, bits, refresh = 0, flags = 0) => {
    if (flags || refresh && refresh !== host.screen.refreshHz || w !== host.screen.width || h !== host.screen.height || bits !== 8) return DD(120);
    mode.width = w; mode.height = h; mode.bits = bits; return OK;
  };
  define('IDirectDraw', 23, [...drawBase, [84, 'SetDisplayMode', 3, setMode]]);
  define('IDirectDraw2', 24, [...drawBase, [84, 'SetDisplayMode', 5, setMode], [92, 'GetAvailableVidMem', 3, (d, caps, total, free) => { if (total) u32[total >> 2] = 64 * 1024 * 1024; if (free) u32[free >> 2] = 64 * 1024 * 1024; return OK; }]]);
  m.api('DDRAW.DLL!DirectDrawCreate', 3, (id, out, outer) => {
    if (!out || outer) return INVALID;
    // Only the primary display enumerated below exists in this browser device.
    if (id && id !== 1 && id !== 2) return DD(130);
    u32[out >> 2] = object('IDirectDraw', { device: { hwnd: 0, flags: 8, exclusive: false, primary: null } }).addr;
    return OK;
  });
  m.api('DDRAW.DLL!DirectDrawCreateClipper', 3, createClipper);
  const description = m.lowAlloc(64), driver = m.lowAlloc(32);
  m.writeCStr(description, 'Browser software display'); m.writeCStr(driver, 'display');
  m.api('DDRAW.DLL!DirectDrawEnumerateA', 2, (callback, context) => { if (!callback) return INVALID; m.call(callback, [0, description, driver, context]); return OK; });
  host.directDrawCreate = m.layout.THUNK_BASE + m.thunkId('DDRAW.DLL!DirectDrawCreate');
  host.directdraw = { objects, surfaces, stats, mode, vtables, publish, completeFlip };
}
