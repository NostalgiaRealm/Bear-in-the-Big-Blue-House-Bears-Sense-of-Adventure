/* Tibere.exe 0048c418 FUN_0048c418 | reconstructed */

undefined4 __fastcall FUN_0048c418(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_004cdc60;
  if (0 < DAT_004cdc60) goto LAB_0048c427;
  iVar1 = 0;
  while( true ) {
    if (iVar1 < 1) {
      return 0;
    }
LAB_0048c427:
    if (iVar1 == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return 1;
}

