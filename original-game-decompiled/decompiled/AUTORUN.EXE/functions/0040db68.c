/* AUTORUN.EXE 0040db68 FUN_0040db68 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040db68(uint param_1)

{
  if ((param_1 < DAT_004153c0) &&
     ((*(byte *)((&DAT_004152c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_004152c0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_00414054 = 0;
  _DAT_00414050 = 9;
  return 0xffffffff;
}

