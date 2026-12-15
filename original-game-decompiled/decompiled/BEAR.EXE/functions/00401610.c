/* BEAR.EXE 00401610 FUN_00401610 | reconstructed */

void __fastcall FUN_00401610(int *param_1)

{
  if (param_1[7] < 0) {
    param_1[7] = 0;
                    /* WARNING: Could not recover jumptable at 0x00401620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa8))();
    return;
  }
  return;
}

