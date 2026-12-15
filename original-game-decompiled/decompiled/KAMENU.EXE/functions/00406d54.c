/* KAMENU.EXE 00406d54 FUN_00406d54 | reconstructed */

int FUN_00406d54(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_004050bc();
    return iVar3;
  }
  if ((DAT_0040db68 != (FARPROC)0x0) &&
     (bVar2 = FUN_00406df0(DAT_0040db68), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_0040db68)(param_1);
    return iVar3;
  }
  return 0;
}

