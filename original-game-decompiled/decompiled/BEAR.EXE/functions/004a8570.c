/* BEAR.EXE 004a8570 FUN_004a8570 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004a8570(uint param_1)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_004d3480) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (((*(byte *)((&DAT_004d3380)[(int)param_1 >> 5] + 4 + iVar1) & 1) != 0) &&
       (*(int *)((&DAT_004d3380)[(int)param_1 >> 5] + iVar1) != -1)) {
      if (DAT_004cc66c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_004a85da;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_004a85da:
      *(undefined4 *)((&DAT_004d3380)[(int)param_1 >> 5] + iVar1) = 0xffffffff;
      return 0;
    }
  }
  _DAT_004d2f1c = 9;
  DAT_004d2f20 = 0;
  return 0xffffffff;
}

