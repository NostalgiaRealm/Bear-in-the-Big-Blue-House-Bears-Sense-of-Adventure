/* Tibere.exe 004a27ce FUN_004a27ce | reconstructed */

byte __cdecl FUN_004a27ce(uint param_1)

{
  if (DAT_004ce5e0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_004ce4e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}

