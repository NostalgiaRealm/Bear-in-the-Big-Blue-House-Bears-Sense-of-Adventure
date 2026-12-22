/* Tibere.exe 00413860 FUN_00413860 | reconstructed */

undefined4 __thiscall FUN_00413860(void *this,undefined4 param_1)

{
  char extraout_AL;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar2;
  undefined4 uVar1;
  
  (**(code **)(*(int *)this + 0xd8))(param_1);
  if ((*(char *)((int)this + 0x243) == '\0') || (*(char *)((int)this + 0x242) == '\0')) {
    uVar2 = extraout_var;
    if ((extraout_AL == '\0') && (*(char *)((int)this + 0x242) != '\0')) {
      uVar1 = FUN_004138b0(this);
      return uVar1;
    }
  }
  else {
    FUN_00413980(this,0xc);
    uVar2 = extraout_var_00;
  }
  return CONCAT31(uVar2,1);
}

