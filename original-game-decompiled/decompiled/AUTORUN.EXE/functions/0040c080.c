/* AUTORUN.EXE 0040c080 FUN_0040c080 | reconstructed */

byte __cdecl FUN_0040c080(uint param_1)

{
  if (DAT_004153c0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_004152c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}

