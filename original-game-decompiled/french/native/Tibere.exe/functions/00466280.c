/* Tibere.exe 00466280 FUN_00466280 | reconstructed */

void __fastcall FUN_00466280(int param_1)

{
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00466289. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x40) + 0x3c))();
    return;
  }
  return;
}

