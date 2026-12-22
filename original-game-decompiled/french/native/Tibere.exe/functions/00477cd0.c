/* Tibere.exe 00477cd0 FUN_00477cd0 | reconstructed */

void __thiscall FUN_00477cd0(void *this,int param_1)

{
  FUN_00477d10(this,param_1);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)this + 0x1008);
  if (*(int *)((int)this + 0x1008) != 0) {
    *(int *)(*(int *)((int)this + 0x1008) + 0x1c) = param_1;
  }
  *(int *)((int)this + 0x1008) = param_1;
  if (*(int *)((int)this + 0x100c) == 0) {
    *(int *)((int)this + 0x100c) = param_1;
  }
  return;
}

