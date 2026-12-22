/* Tibere.exe 004137d0 FUN_004137d0 | reconstructed */

void __fastcall FUN_004137d0(int param_1)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0xfd0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xfd0) + 0x168))(1);
  }
  if (*(int **)(param_1 + 0xfd0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xfd0) + 0x110))();
  }
  if (*(int **)(param_1 + 0xfd4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xfd4) + 0x168))(1);
  }
  if (*(int **)(param_1 + 0xfd4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xfd4) + 0x110))();
  }
  piVar1 = *(int **)(param_1 + 0xfe0 + *(char *)(param_1 + 0x165) * 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x168))(1);
  }
  piVar1 = *(int **)(param_1 + 0xfe0 + *(char *)(param_1 + 0x165) * 4);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00413850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x110))();
    return;
  }
  return;
}

