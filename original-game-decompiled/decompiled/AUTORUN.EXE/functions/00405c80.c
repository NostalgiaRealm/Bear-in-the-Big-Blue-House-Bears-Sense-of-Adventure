/* AUTORUN.EXE 00405c80 FUN_00405c80 | reconstructed */

void __fastcall FUN_00405c80(int param_1)

{
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00405c89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x34) + 8))();
    return;
  }
  return;
}

