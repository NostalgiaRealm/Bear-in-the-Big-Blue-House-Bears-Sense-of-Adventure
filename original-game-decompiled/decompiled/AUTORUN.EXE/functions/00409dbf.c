/* AUTORUN.EXE 00409dbf FUN_00409dbf | reconstructed */

SIZE_T FUN_00409dbf(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_0040acfa((int)param_1);
  if (uVar1 != 0) {
    return *(int *)((int)param_1 + -4) - 9;
  }
  SVar2 = HeapSize(DAT_004152bc,0,param_1);
  return SVar2;
}

