/* Tibere.exe 004660e0 FUN_004660e0 | reconstructed */

void __thiscall FUN_004660e0(void *this,undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004ccd38);
    if (cVar2 != '\0') {
      *(undefined1 *)((int)this + 0x5a) = 0;
      (**(code **)(*(int *)this + 0x108))(param_1);
      return;
    }
  }
  iVar1 = *(int *)this;
  iVar3 = (**(code **)(iVar1 + 0xf0))();
  (**(code **)(iVar1 + 0x104))(0,iVar3 + -1);
  return;
}

