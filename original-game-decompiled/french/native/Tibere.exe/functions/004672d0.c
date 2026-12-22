/* Tibere.exe 004672d0 FUN_004672d0 | reconstructed */

uint __thiscall FUN_004672d0(void *this,int param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x10,1);
  uVar2 = (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x38,1);
  if ((*(char *)((int)this + 0x60) != '\0') &&
     (*(int *)((int)this + 0x68) == 0 && *(int *)((int)this + 0x6c) == 0)) {
    if (cVar1 == '\0') {
      if ((char)uVar2 != '\0') {
        uVar2 = (**(code **)(*(int *)this + 0x138))();
        return uVar2 & 0xffffff00;
      }
    }
    else if ((char)uVar2 == '\0') {
      uVar2 = (**(code **)(*(int *)this + 0x13c))();
    }
  }
  return uVar2 & 0xffffff00;
}

