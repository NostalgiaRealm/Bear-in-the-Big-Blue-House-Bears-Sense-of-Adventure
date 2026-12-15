/* BEAR.EXE 00468f70 FUN_00468f70 | reconstructed */

void __thiscall FUN_00468f70(void *this,int param_1)

{
  char cVar1;
  
  if (((*(char *)((int)this + 0x58) != '\0') && (*(int **)((int)this + 0x40) != (int *)0x0)) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004d1cd8), cVar1 != '\0')) {
    FUN_00486850(*(void **)((int)this + 0x40),param_1);
    if (*(char *)((int)this + 0x5a) == '\0') {
      return;
    }
    *(int *)((int)this + 0x44) = param_1;
    return;
  }
  if (*(int *)((int)this + 0x44) != param_1) {
    (**(code **)(*(int *)this + 0xec))(*(int *)((int)this + 0x44),param_1);
    *(int *)((int)this + 0x44) = param_1;
  }
  return;
}

