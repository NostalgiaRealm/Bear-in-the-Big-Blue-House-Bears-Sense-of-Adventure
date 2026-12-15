/* BEAR.EXE 00401e60 FUN_00401e60 | reconstructed */

uint __thiscall FUN_00401e60(void *this,undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x160))();
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_004679f0(this,param_1);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

