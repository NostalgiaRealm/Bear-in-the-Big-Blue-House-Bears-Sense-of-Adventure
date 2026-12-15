/* BEAR.EXE 004015f0 FUN_004015f0 | reconstructed */

void __fastcall FUN_004015f0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[7];
  param_1[7] = iVar1 + 1;
  if (iVar1 + 1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x004015fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa8))();
    return;
  }
  return;
}

