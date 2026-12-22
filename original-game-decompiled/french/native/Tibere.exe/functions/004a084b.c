/* Tibere.exe 004a084b FUN_004a084b | reconstructed */

int FUN_004a084b(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_0049c40c();
    return iVar3;
  }
  if ((DAT_004ce238 != (FARPROC)0x0) &&
     (bVar2 = FUN_004a08e7(DAT_004ce238), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_004ce238)(param_1);
    return iVar3;
  }
  return 0;
}

