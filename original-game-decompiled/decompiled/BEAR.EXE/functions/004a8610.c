/* BEAR.EXE 004a8610 FUN_004a8610 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004a8610(uint param_1)

{
  if ((param_1 < DAT_004d3480) &&
     ((*(byte *)((&DAT_004d3380)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_004d3380)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_004d2f1c = 9;
  DAT_004d2f20 = 0;
  return 0xffffffff;
}

