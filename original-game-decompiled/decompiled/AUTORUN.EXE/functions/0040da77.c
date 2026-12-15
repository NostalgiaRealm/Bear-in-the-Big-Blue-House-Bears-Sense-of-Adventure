/* AUTORUN.EXE 0040da77 FUN_0040da77 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040da77(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_004153c0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_004152c0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_00412fe4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0040dacd;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_0040dacd:
      *(HANDLE *)((&DAT_004152c0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_00414054 = 0;
  _DAT_00414050 = 9;
  return 0xffffffff;
}

