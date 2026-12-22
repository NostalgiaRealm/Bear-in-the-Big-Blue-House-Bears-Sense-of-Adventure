/* Tibere.exe 00465950 FUN_00465950 | reconstructed */

void __thiscall FUN_00465950(void *this,int *param_1)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  (**(code **)(*(int *)this + 0x110))();
  (**(code **)(*(int *)this + 0xa8))();
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  if (*(int *)((int)this + 0x40) != 0) {
    if ((*(int *)((int)this + 0x24) != 0) || (*(int *)((int)this + 0x28) != 0)) {
      (**(code **)(*(int *)this + 0xa4))();
    }
    *(int *)((int)this + 0x30) =
         *(int *)((int)this + 0x30) + *(int *)(*(int *)((int)this + 0x40) + 0x34);
    *(int *)((int)this + 0x34) =
         *(int *)((int)this + 0x34) + *(int *)(*(int *)((int)this + 0x40) + 0x38);
    (**(code **)(**(int **)((int)this + 0x40) + 0x30))();
  }
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined1 *)((int)this + 0x59) = 0;
  *(undefined1 *)((int)this + 0x58) = 0;
  *(undefined1 *)((int)this + 0x5a) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(int **)((int)this + 0x40) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x50))(&uStack_c);
    *(undefined4 *)((int)this + 0x38) = uStack_c;
    *(undefined4 *)((int)this + 0x3c) = uStack_8;
    *(int *)((int)this + 0x30) =
         *(int *)((int)this + 0x30) - *(int *)(*(int *)((int)this + 0x40) + 0x34);
    *(int *)((int)this + 0x34) =
         *(int *)((int)this + 0x34) - *(int *)(*(int *)((int)this + 0x40) + 0x38);
    (**(code **)(*(int *)this + 0xa8))();
    return;
  }
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  (**(code **)(*(int *)this + 0xa8))();
  return;
}

