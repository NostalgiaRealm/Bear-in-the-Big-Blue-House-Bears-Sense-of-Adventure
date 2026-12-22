/* Tibere.exe 004019d0 FUN_004019d0 | reconstructed */

uint __thiscall FUN_004019d0(void *this,undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x160))();
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00464a20(this,param_1);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

