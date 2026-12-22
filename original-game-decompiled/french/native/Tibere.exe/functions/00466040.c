/* Tibere.exe 00466040 FUN_00466040 | reconstructed */

void __thiscall FUN_00466040(void *this,char param_1)

{
  char cVar1;
  
  if (*(int *)((int)this + 0x40) != 0) {
    (**(code **)(*(int *)this + 0x110))();
    if ((*(int **)((int)this + 0x40) == (int *)0x0) ||
       (cVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004ccd38), cVar1 == '\0')) {
      (**(code **)(*(int *)this + 0xf8))(*(undefined4 *)((int)this + 0x48));
    }
    else {
      FUN_00481590(*(void **)((int)this + 0x40),*(char *)((int)this + 0x59),param_1);
    }
    *(undefined4 *)((int)this + 0x50) = 0;
    *(undefined1 *)((int)this + 0x58) = 1;
    *(undefined4 *)((int)this + 0x54) = 0;
    return;
  }
  return;
}

