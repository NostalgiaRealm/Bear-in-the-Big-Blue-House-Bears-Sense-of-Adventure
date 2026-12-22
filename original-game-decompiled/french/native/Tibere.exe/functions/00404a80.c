/* Tibere.exe 00404a80 FUN_00404a80 | reconstructed */

undefined4 __thiscall FUN_00404a80(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x10) == *(int *)(param_1 + 0xb0)) {
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xac);
    FUN_0046daa0(DAT_004caacc,(int *)(param_1 + 0xb8),*(int *)(param_1 + 0xa8));
    return 1;
  }
  FUN_00477550(*(void **)(*(int *)(param_1 + 0x8c) + *(int *)(param_2 + 0x10) * 4),
               *(int *)(param_1 + 0xb4),'\0');
  return 1;
}

