/* Tibere.exe 004a2f4b FUN_004a2f4b | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004a2f4b(uint param_1)

{
  if ((param_1 < DAT_004ce5e0) &&
     ((*(byte *)((&DAT_004ce4e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_004ce4e0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_004cdf8c = 0;
  _DAT_004cdf88 = 9;
  return 0xffffffff;
}

