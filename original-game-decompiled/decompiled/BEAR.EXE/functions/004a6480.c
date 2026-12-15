/* BEAR.EXE 004a6480 FUN_004a6480 | reconstructed */

int FUN_004a6480(int *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_004a1130();
    return 1;
  }
  if (DAT_004d3300 != (FARPROC)0x0) {
    bVar2 = FUN_004a6550(DAT_004d3300);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      iVar3 = (*DAT_004d3300)(param_1);
      return iVar3;
    }
  }
  return 0;
}

