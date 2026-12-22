/* Tibere.exe 00465e70 FUN_00465e70 | reconstructed */

undefined4 __fastcall FUN_00465e70(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00465e79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x48))();
    return uVar1;
  }
  return 1;
}

