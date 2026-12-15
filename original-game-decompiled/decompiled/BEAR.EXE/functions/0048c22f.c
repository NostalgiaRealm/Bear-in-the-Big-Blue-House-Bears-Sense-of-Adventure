/* BEAR.EXE 0048c22f FUN_0048c22f | reconstructed */

undefined4 __fastcall FUN_0048c22f(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = DAT_004d1d88;
    if (0 < DAT_004d1d88) goto LAB_0048c245;
    for (iVar1 = 0; 0 < iVar1; iVar1 = *(int *)(iVar1 + 4)) {
LAB_0048c245:
      if (*(int *)(iVar1 + 0x38) == *(int *)(param_1 + 0x3c)) {
        return 0;
      }
    }
  }
  return 1;
}

