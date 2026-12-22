/* Tibere.exe 0045f9a0 FUN_0045f9a0 | reconstructed */

void __thiscall FUN_0045f9a0(void *this,int param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*(int *)this + 0x16c))();
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*(int *)this + 0x170))();
    if (((cVar2 == '\0') && (*(char *)((int)this + 0x59) == '\0')) &&
       (*(int *)((int)this + 0xd4) <= *(int *)(param_1 + 0x10))) {
      uVar1 = *(undefined1 *)((int)this + 0xd9);
      *(undefined1 *)((int)this + 0xd9) = 1;
      if (*(char *)((int)this + 0x58) != '\0') {
        (**(code **)(*(int *)this + 0x11c))();
      }
      (**(code **)(*(int *)this + 0x110))();
      *(undefined1 *)((int)this + 0xd9) = uVar1;
      (**(code **)(*(int *)this + 0x168))(1);
    }
  }
  FUN_00464a30(this,param_1);
  return;
}

