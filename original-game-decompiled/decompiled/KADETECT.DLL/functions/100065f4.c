/* KADETECT.DLL 100065f4 FUN_100065f4 | reconstructed */

int FUN_100065f4(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_10004578();
    return iVar3;
  }
  if ((DAT_1000ccd0 != (FARPROC)0x0) &&
     (bVar2 = FUN_100066ab(DAT_1000ccd0), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_1000ccd0)(param_1);
    return iVar3;
  }
  return 0;
}

