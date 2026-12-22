/* Tibere.exe 004826a0 FUN_004826a0 | reconstructed */

undefined4 __thiscall FUN_004826a0(int *param_1,int param_2)

{
  if (*(int *)(param_2 + 0x10) == 1) {
    param_1[0x18] = param_1[0x18] + -1;
    FUN_004827c0(param_1);
    return 1;
  }
  if (*(int *)(param_2 + 0x10) != 2) {
    return 0;
  }
  param_1[0x18] = param_1[0x18] + 1;
  FUN_004827c0(param_1);
  return 1;
}

