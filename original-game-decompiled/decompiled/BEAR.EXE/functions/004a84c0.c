/* BEAR.EXE 004a84c0 FUN_004a84c0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004a84c0(uint param_1,HANDLE param_2)

{
  int iVar1;
  
  if (param_1 < DAT_004d3480) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_004d3380)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_004cc66c == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else {
          if (param_1 == 1) {
            SetStdHandle(0xfffffff5,param_2);
            *(HANDLE *)(DAT_004d3380 + 8) = param_2;
            return 0;
          }
          if (param_1 == 2) {
            SetStdHandle(0xfffffff4,param_2);
            *(HANDLE *)(DAT_004d3380 + 0x10) = param_2;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_004d3380)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  _DAT_004d2f1c = 9;
  DAT_004d2f20 = 0;
  return 0xffffffff;
}

