/* BEAR.EXE 0048fe65 FUN_0048fe65 | reconstructed */

int __fastcall FUN_0048fe65(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_004d1f98;
  if (0 < DAT_004d1f98) goto LAB_0048fe74;
  iVar1 = 0;
  while( true ) {
    if (iVar1 < 1) {
      return 0;
    }
LAB_0048fe74:
    if (*(int *)(iVar1 + 8) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}

