/* BEAR.EXE 0046a980 FUN_0046a980 | reconstructed */

void __thiscall FUN_0046a980(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  
  if (*(char *)((int)this + 0x71) != '\0') {
    iVar1 = *(int *)this;
    cVar2 = (**(code **)(iVar1 + 0x150))(param_1 + 0x10);
    if (cVar2 == '\0') {
      (**(code **)(iVar1 + 0x14c))(param_1 + 0x10);
    }
  }
  FUN_00469a40(this,param_1);
  return;
}

