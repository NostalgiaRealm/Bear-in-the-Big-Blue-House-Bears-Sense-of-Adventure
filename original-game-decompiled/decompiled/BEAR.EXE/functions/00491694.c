/* BEAR.EXE 00491694 FUN_00491694 | reconstructed */

undefined4 __fastcall FUN_00491694(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_004d2c00;
  if (0 < DAT_004d2c00) goto LAB_004916a3;
  iVar1 = 0;
  while( true ) {
    if (iVar1 < 1) {
      return 0;
    }
LAB_004916a3:
    if (iVar1 == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return 1;
}

