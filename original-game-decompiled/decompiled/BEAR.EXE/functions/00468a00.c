/* BEAR.EXE 00468a00 FUN_00468a00 | reconstructed */

void __thiscall FUN_00468a00(void *this,int *param_1)

{
  int iVar1;
  code *pcVar2;
  code *unaff_EBX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x110))();
  pcVar2 = *(code **)(iVar1 + 0xa8);
  (*pcVar2)();
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  if (*(int *)((int)this + 0x40) != 0) {
    if ((*(int *)((int)this + 0x24) != 0) || (*(int *)((int)this + 0x28) != 0)) {
      (**(code **)(iVar1 + 0xa4))();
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
    (*unaff_EBX)();
    return;
  }
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  (*pcVar2)();
  return;
}

