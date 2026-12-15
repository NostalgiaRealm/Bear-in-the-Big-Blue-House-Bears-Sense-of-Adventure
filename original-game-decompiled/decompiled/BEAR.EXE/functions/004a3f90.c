/* BEAR.EXE 004a3f90 FUN_004a3f90 | reconstructed */

int __cdecl FUN_004a3f90(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_004a3fe0(param_1);
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_2 == 0) {
        return 0;
      }
      iVar1 = FUN_004a7c50(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}

