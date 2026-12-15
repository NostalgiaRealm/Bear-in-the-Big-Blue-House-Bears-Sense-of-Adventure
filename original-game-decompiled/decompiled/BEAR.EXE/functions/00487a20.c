/* BEAR.EXE 00487a20 FUN_00487a20 | reconstructed */

undefined4 __thiscall FUN_00487a20(int *param_1,int param_2)

{
  if (*(int *)(param_2 + 0x10) == 1) {
    param_1[0x16] = param_1[0x16] + -1;
    FUN_00487b30(param_1);
    return 1;
  }
  if (*(int *)(param_2 + 0x10) != 2) {
    return 0;
  }
  param_1[0x16] = param_1[0x16] + 1;
  FUN_00487b30(param_1);
  return 1;
}

