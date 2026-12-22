/* Tibere.exe 004870c8 FUN_004870c8 | reconstructed */

undefined4 __fastcall FUN_004870c8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = DAT_004ccde8;
    if (0 < DAT_004ccde8) goto LAB_004870de;
    for (iVar1 = 0; 0 < iVar1; iVar1 = *(int *)(iVar1 + 4)) {
LAB_004870de:
      if (*(int *)(iVar1 + 0x38) == *(int *)(param_1 + 0x3c)) {
        return 0;
      }
    }
  }
  return 1;
}

