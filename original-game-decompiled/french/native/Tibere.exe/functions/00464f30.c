/* Tibere.exe 00464f30 FUN_00464f30 | reconstructed */

uint __thiscall FUN_00464f30(void *this,int param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x10,0);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*(int *)this + 0xd8))(param_1);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

