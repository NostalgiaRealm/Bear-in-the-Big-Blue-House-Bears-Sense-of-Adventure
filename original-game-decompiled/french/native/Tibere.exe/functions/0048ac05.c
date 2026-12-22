/* Tibere.exe 0048ac05 FUN_0048ac05 | reconstructed */

int __fastcall FUN_0048ac05(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_004ccff8;
  if (0 < DAT_004ccff8) goto LAB_0048ac14;
  iVar1 = 0;
  while( true ) {
    if (iVar1 < 1) {
      return 0;
    }
LAB_0048ac14:
    if (*(int *)(iVar1 + 8) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}

