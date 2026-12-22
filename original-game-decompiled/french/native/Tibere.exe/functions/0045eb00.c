/* Tibere.exe 0045eb00 FUN_0045eb00 | reconstructed */

void __thiscall FUN_0045eb00(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*(int *)this + 0x15c))(param_1);
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x48))();
    *(undefined4 *)((int)this + 0xe8) = uVar1;
    *(undefined1 *)((int)this + 0x5a) = 1;
  }
  *(undefined1 *)((int)this + 0x59) = 0;
  return;
}

