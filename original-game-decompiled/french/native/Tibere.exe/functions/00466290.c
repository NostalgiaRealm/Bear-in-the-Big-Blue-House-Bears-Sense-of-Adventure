/* Tibere.exe 00466290 FUN_00466290 | reconstructed */

void __fastcall FUN_00466290(int param_1)

{
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00466299. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x40) + 0x40))();
    return;
  }
  return;
}

