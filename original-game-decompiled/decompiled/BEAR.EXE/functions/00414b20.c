/* BEAR.EXE 00414b20 FUN_00414b20 | reconstructed */

undefined4 __thiscall FUN_00414b20(void *this,undefined4 param_1)

{
  char extraout_AL;
  undefined3 extraout_var;
  undefined4 uVar1;
  
  (**(code **)(*(int *)this + 0xd8))(param_1);
  if ((*(char *)((int)this + 0x243) != '\0') && (*(char *)((int)this + 0x242) != '\0')) {
    uVar1 = FUN_00414c60(this,0xc);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  if ((extraout_AL == '\0') && (*(char *)((int)this + 0x242) != '\0')) {
    uVar1 = FUN_00414b80(this);
    return uVar1;
  }
  return CONCAT31(extraout_var,1);
}

