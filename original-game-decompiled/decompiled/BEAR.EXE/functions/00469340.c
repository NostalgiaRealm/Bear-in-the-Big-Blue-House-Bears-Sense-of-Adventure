/* BEAR.EXE 00469340 FUN_00469340 | reconstructed */

void __fastcall FUN_00469340(int param_1)

{
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00469349. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x40) + 0x40))();
    return;
  }
  return;
}

