/* Tibere.exe 00465f00 FUN_00465f00 | reconstructed */

void __thiscall FUN_00465f00(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004ccd38);
    if (cVar1 != '\0') {
      *(undefined1 *)((int)this + 0x5a) = 1;
    }
    iVar2 = (**(code **)(*(int *)this + 0xf0))();
    iVar3 = unaff_retaddr;
    if (iVar2 + -1 <= unaff_retaddr) {
      iVar3 = (**(code **)(*(int *)this + 0xf0))();
      iVar3 = iVar3 + -1;
    }
    if (iVar3 < 1) {
      unaff_retaddr = 0;
    }
    else {
      iVar3 = (**(code **)(*(int *)this + 0xf0))();
      if (iVar3 + -1 <= unaff_retaddr) {
        iVar3 = (**(code **)(*(int *)this + 0xf0))();
        unaff_retaddr = iVar3 + -1;
      }
    }
    *(int *)((int)this + 0x48) = unaff_retaddr;
    iVar2 = (**(code **)(*(int *)this + 0xf0))();
    iVar3 = param_1;
    if (iVar2 + -1 <= param_1) {
      iVar3 = (**(code **)(*(int *)this + 0xf0))();
      iVar3 = iVar3 + -1;
    }
    if (0 < iVar3) {
      iVar3 = (**(code **)(*(int *)this + 0xf0))();
      if (iVar3 + -1 <= param_1) {
        iVar3 = (**(code **)(*(int *)this + 0xf0))();
        *(int *)((int)this + 0x4c) = iVar3 + -1;
        return;
      }
      *(int *)((int)this + 0x4c) = param_1;
      return;
    }
    *(undefined4 *)((int)this + 0x4c) = 0;
  }
  return;
}

