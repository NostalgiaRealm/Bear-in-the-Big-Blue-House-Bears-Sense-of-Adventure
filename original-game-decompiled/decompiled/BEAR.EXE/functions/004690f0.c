/* BEAR.EXE 004690f0 FUN_004690f0 | reconstructed */

void __thiscall FUN_004690f0(void *this,char param_1)

{
  int iVar1;
  char cVar2;
  
  if (*(int *)((int)this + 0x40) != 0) {
    iVar1 = *(int *)this;
    (**(code **)(iVar1 + 0x110))();
    if ((*(int **)((int)this + 0x40) == (int *)0x0) ||
       (cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004d1cd8), cVar2 == '\0')) {
      (**(code **)(iVar1 + 0xf8))(*(undefined4 *)((int)this + 0x48));
    }
    else {
      FUN_00486710(*(void **)((int)this + 0x40),*(char *)((int)this + 0x59),param_1);
    }
    *(undefined4 *)((int)this + 0x50) = 0;
    *(undefined1 *)((int)this + 0x58) = 1;
    *(undefined4 *)((int)this + 0x54) = 0;
    return;
  }
  return;
}

