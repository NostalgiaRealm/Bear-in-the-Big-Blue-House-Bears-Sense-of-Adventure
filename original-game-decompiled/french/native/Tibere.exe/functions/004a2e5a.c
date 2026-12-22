/* Tibere.exe 004a2e5a FUN_004a2e5a | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004a2e5a(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_004ce5e0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_004ce4e0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_004c76ec == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_004a2eb0;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_004a2eb0:
      *(HANDLE *)((&DAT_004ce4e0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_004cdf8c = 0;
  _DAT_004cdf88 = 9;
  return 0xffffffff;
}

