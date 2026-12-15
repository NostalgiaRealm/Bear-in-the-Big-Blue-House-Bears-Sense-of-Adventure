/* BEAR.EXE 004a77c0 FUN_004a77c0 | reconstructed */

byte __cdecl FUN_004a77c0(uint param_1)

{
  if (DAT_004d3480 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_004d3380)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}

