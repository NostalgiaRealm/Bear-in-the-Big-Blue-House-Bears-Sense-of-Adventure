/* BEAR.EXE 00494160 FUN_00494160 | reconstructed */

void __thiscall FUN_00494160(void *this,int *param_1)

{
  int iVar1;
  
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 0x30))();
  }
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    *(int *)((int)this + 0x24) = param_1[10];
    iVar1 = *param_1;
    *(int *)((int)this + 0x28) = param_1[0xb];
    (**(code **)(iVar1 + 0x2c))();
    *(undefined4 *)((int)this + 4) = 0;
    return;
  }
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  return;
}

