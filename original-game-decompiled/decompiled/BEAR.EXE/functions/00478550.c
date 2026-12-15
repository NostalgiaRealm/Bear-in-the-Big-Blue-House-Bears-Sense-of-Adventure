/* BEAR.EXE 00478550 FUN_00478550 | reconstructed */

void __thiscall FUN_00478550(void *this,int param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  
  if ((*(char *)((int)this + 0xa0) == '\0') ||
     (cVar3 = (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x10,1), cVar3 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((*(char *)((int)this + 0xa0) == '\0') ||
     (cVar3 = (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x38,1), cVar3 == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar1) {
    if (((!bVar2) && (*(int *)((int)this + 0x98) != 0)) && (DAT_004cf7fc == '\0')) {
      FUN_0046f7e0(DAT_004cfa48,*(int *)((int)this + 0x98));
      *(undefined1 *)((int)this + 0xa1) = 1;
    }
  }
  else if ((bVar2) && (*(char *)((int)this + 0xa1) != '\0')) {
    FUN_0046fa70(DAT_004cfa48,0);
    *(undefined1 *)((int)this + 0xa1) = 0;
    FUN_0046a980(this,param_1);
    return;
  }
  FUN_0046a980(this,param_1);
  return;
}

