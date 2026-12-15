/* BEAR.EXE 00468fd0 FUN_00468fd0 | reconstructed */

void __thiscall FUN_00468fd0(void *this,int param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004d1cd8);
    if (cVar2 != '\0') {
      *(undefined1 *)((int)this + 0x5a) = 1;
    }
    pcVar1 = *(code **)(*(int *)this + 0xf0);
    iVar3 = (*pcVar1)();
    iVar4 = unaff_retaddr;
    if (iVar3 + -1 <= unaff_retaddr) {
      iVar4 = (*pcVar1)();
      iVar4 = iVar4 + -1;
    }
    if (iVar4 < 1) {
      unaff_retaddr = 0;
    }
    else {
      iVar4 = (*pcVar1)();
      if (iVar4 + -1 <= unaff_retaddr) {
        iVar4 = (*pcVar1)();
        unaff_retaddr = iVar4 + -1;
      }
    }
    *(int *)((int)this + 0x48) = unaff_retaddr;
    iVar3 = (*pcVar1)();
    iVar4 = param_1;
    if (iVar3 + -1 <= param_1) {
      iVar4 = (*pcVar1)();
      iVar4 = iVar4 + -1;
    }
    if (0 < iVar4) {
      iVar4 = (*pcVar1)();
      if (iVar4 + -1 <= param_1) {
        iVar4 = (*pcVar1)();
        *(int *)((int)this + 0x4c) = iVar4 + -1;
        return;
      }
      *(int *)((int)this + 0x4c) = param_1;
      return;
    }
    *(undefined4 *)((int)this + 0x4c) = 0;
  }
  return;
}

