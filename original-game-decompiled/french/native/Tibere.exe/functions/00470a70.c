/* Tibere.exe 00470a70 FUN_00470a70 | reconstructed */

void __fastcall FUN_00470a70(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0xcec) + 0x40);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))();
  }
  (**(code **)(**(int **)(param_1 + 0xcec) + 0x140))();
  *(undefined4 *)(param_1 + 0xcec) = 0;
  if (DAT_004ccb48 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00470aaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_004ccb48 + 0x148))();
    return;
  }
  return;
}

