/* AUTORUN.EXE 0040b816 FUN_0040b816 | reconstructed */

int FUN_0040b816(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_00408c5c();
    return iVar3;
  }
  if ((DAT_004141fc != (FARPROC)0x0) &&
     (bVar2 = FUN_0040b8b2(DAT_004141fc), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_004141fc)(param_1);
    return iVar3;
  }
  return 0;
}

