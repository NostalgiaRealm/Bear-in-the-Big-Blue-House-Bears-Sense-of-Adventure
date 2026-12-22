/* Tibere.exe 00465200 FUN_00465200 | reconstructed */

uint __thiscall FUN_00465200(void *this,int param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x10,0);
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x38,0);
    if ((char)uVar2 == '\0') {
      return uVar2 & 0xffffff00;
    }
  }
  uVar2 = (**(code **)(*(int *)this + 0xdc))(param_1);
  return uVar2;
}

