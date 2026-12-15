/* KAMENU.EXE 0040a590 FUN_0040a590 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040a590(uint param_1)

{
  if ((param_1 < DAT_0040ef60) &&
     ((*(byte *)((&DAT_0040ee60)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0040ee60)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_0040d9c0 = 0;
  _DAT_0040d9bc = 9;
  return 0xffffffff;
}

