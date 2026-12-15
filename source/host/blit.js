// BEAR.EXE 0048f1bd. Storm's register-only row programs are generated into
// heap memory at runtime (0048e728). The original callers have already clipped
// and chosen the raster operation. Width and both pitches are byte counts.
export function installBlit(host) {
  const {m} = host;
  const stats = host.blitStats = { bytes: 0, calls: 0, operations: Object.create(null) };
  m.api('hook!blit', 8, (dst, src, width, height, dstPitch, srcPitch, pattern, rop) => {
    width |= 0; height |= 0; dstPitch |= 0; srcPitch |= 0;
    if (width <= 0 || height <= 0) return 1;
    const bytes = m.u8;
    const lo = dst + Math.min(0, dstPitch * (height-1));
    const hi = dst + Math.max(0, dstPitch * (height-1)) + width;
    if (!dst || lo < 0 || hi > bytes.length) throw Error('Storm blit destination outside guest memory');
    stats.calls++; stats.bytes += width * height;
    stats.operations[rop] = (stats.operations[rop] || 0) + 1;
    // 0048f3ee normalizes BLACKNESS, the engine's special pattern test and WHITENESS.
    if (rop === 0x42 || rop === 0x0f0001 || rop === 0xff0062) {
      pattern = rop === 0x42 ? 0 : rop === 0xff0062 ? 0xffffffff : +(pattern === 0);
      rop = 0xf00021;
    }
    const op = (rop >>> 16) & 255;
    const sourceNeeded = (op ^ (op >>> 2)) & 0x33;
    if (sourceNeeded && (!src || src + Math.min(0, srcPitch * (height-1)) < 0 ||
        src + Math.max(0, srcPitch * (height-1)) + width > bytes.length))
      throw Error('Storm blit source outside guest memory');
    if (op === 0xcc) {
      if (width === dstPitch && width === srcPitch) bytes.copyWithin(dst,src,src+width*height);
      else for (let y=0;y<height;y++,dst+=dstPitch,src+=srcPitch) bytes.copyWithin(dst,src,src+width);
    } else if (op === 0xf0 && (pattern & 255) * 0x01010101 === pattern) {
      if (dstPitch === width) bytes.fill(pattern,dst,dst+width*height);
      else for (let y=0;y<height;y++,dst+=dstPitch) bytes.fill(pattern,dst,dst+width);
    } else if (op === 0xf0 && !((dst|dstPitch|width)&3)) {
      for (let y=0;y<height;y++,dst+=dstPitch) m.u32.fill(pattern,dst>>>2,(dst+width)>>>2);
    } else {
      // ROP3 bit k is the result for k = (pattern << 2) | (source << 1) | dest.
      for (let y=0;y<height;y++,dst+=dstPitch,src+=srcPitch) {
        for (let x=0;x<width;x++) {
          const s = sourceNeeded ? bytes[src+x] : 0, d = bytes[dst+x], p = pattern >>> ((x&3)*8);
          const z = ~s & ~d, a = ~s & d, b = s & ~d, c = s & d;
          const p0 = (op&1 ? z:0) | (op&2 ? a:0) | (op&4 ? b:0) | (op&8 ? c:0);
          const p1 = (op&16 ? z:0) | (op&32 ? a:0) | (op&64 ? b:0) | (op&128 ? c:0);
          bytes[dst+x] = (p0 & ~p) | (p1 & p);
        }
      }
    }
    return 1;
  });
}
