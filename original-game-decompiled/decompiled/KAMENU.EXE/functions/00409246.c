/* KAMENU.EXE 00409246 FUN_00409246 | reconstructed */

byte __cdecl FUN_00409246(uint param_1)

{
  if (DAT_0040ef60 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0040ee60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}

