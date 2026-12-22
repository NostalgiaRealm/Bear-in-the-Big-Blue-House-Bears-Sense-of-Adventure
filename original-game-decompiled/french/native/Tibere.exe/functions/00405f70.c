/* Tibere.exe 00405f70 FUN_00405f70 | reconstructed */

void __fastcall FUN_00405f70(int param_1)

{
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8c) + 0xa0))();
  }
  if (*(int **)(param_1 + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x98) + 0xa0))();
  }
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 0xa0))();
  }
  if (*(int *)(param_1 + 200) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 200) + 0xbc) = 0;
  }
  if (*(int **)(param_1 + 200) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 200) + 0x110))();
  }
  FUN_00405fe0(param_1);
  return;
}

