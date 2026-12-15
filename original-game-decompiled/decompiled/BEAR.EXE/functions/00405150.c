/* BEAR.EXE 00405150 FUN_00405150 | reconstructed */

undefined4 __thiscall FUN_00405150(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x10) == *(int *)(param_1 + 0xb0)) {
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xac);
    FUN_00472920(DAT_004cfa48,(int *)(param_1 + 0xb8),*(int *)(param_1 + 0xa8));
    return 1;
  }
  FUN_0047adc0(*(void **)(*(int *)(param_1 + 0x8c) + *(int *)(param_2 + 0x10) * 4),
               *(int *)(param_1 + 0xb4),'\0');
  return 1;
}

