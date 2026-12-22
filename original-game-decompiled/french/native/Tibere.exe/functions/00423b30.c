/* Tibere.exe 00423b30 FUN_00423b30 | reconstructed */

void __fastcall FUN_00423b30(int param_1)

{
  *(undefined1 *)(param_1 + 0x20e) = 0;
  (**(code **)(*(int *)(param_1 + 0x558) + 0xe8))();
  (**(code **)(*(int *)(param_1 + 0x558) + 8))();
  (**(code **)(**(int **)(param_1 + 0x454) + 0x9c))();
  FUN_0046b660(DAT_004caacc);
  if (*(int **)(param_1 + 0x46c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x46c) + 0x154))(s_PrintButtonUp_004c3234);
  }
  return;
}

