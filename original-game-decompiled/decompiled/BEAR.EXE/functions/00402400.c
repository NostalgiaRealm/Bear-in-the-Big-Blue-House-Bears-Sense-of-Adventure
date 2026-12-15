/* BEAR.EXE 00402400 FUN_00402400 | reconstructed */

void __fastcall FUN_00402400(int *param_1)

{
  if (-1 < param_1[7]) {
    param_1[7] = -1;
                    /* WARNING: Could not recover jumptable at 0x0040240f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa8))();
    return;
  }
  return;
}

