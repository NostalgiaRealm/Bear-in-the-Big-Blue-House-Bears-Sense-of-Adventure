/* Tibere.exe 00465e90 FUN_00465e90 | reconstructed */

undefined4 __fastcall FUN_00465e90(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00465e99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x4c))();
    return uVar1;
  }
  return 0;
}

