/* Tibere.exe 00477d10 FUN_00477d10 | reconstructed */

void __thiscall FUN_00477d10(void *this,int param_1)

{
  if ((*(int *)(param_1 + 0xc) == 0) &&
     ((*(int *)(param_1 + 0x18) != 0 || (*(int *)(param_1 + 0x1c) != 0)))) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(int *)(*(int *)(param_1 + 0x1c) + 0x18) = *(int *)(param_1 + 0x18);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    }
    if (*(int *)((int)this + 0x1008) == param_1) {
      *(undefined4 *)((int)this + 0x1008) = *(undefined4 *)(param_1 + 0x18);
    }
    if (*(int *)((int)this + 0x100c) == param_1) {
      *(undefined4 *)((int)this + 0x100c) = *(undefined4 *)(param_1 + 0x1c);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

