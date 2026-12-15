/* KAHELP.EXE 00405a00 FUN_00405a00 | reconstructed */

int FUN_00405a00(int *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_00404430();
    return 1;
  }
  if (DAT_0040b02c != (FARPROC)0x0) {
    bVar2 = FUN_00405ad0(DAT_0040b02c);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      iVar3 = (*DAT_0040b02c)(param_1);
      return iVar3;
    }
  }
  return 0;
}

