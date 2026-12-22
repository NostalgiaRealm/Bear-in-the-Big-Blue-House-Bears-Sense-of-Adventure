/* Tibere.exe 0048ea20 FUN_0048ea20 | reconstructed */

void __thiscall FUN_0048ea20(void *this,int *param_1)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 0x30))();
  }
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    *(int *)((int)this + 0x24) = param_1[10];
    *(int *)((int)this + 0x28) = param_1[0xb];
    (**(code **)(*param_1 + 0x2c))();
    *(undefined4 *)((int)this + 4) = 0;
    return;
  }
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  return;
}

