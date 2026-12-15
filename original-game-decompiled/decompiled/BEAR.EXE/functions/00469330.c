/* BEAR.EXE 00469330 FUN_00469330 | reconstructed */

void __fastcall FUN_00469330(int param_1)

{
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00469339. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x40) + 0x3c))();
    return;
  }
  return;
}

