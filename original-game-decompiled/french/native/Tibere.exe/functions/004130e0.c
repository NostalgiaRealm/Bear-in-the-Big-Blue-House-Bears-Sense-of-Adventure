/* Tibere.exe 004130e0 FUN_004130e0 | reconstructed */

undefined4 __thiscall FUN_004130e0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[4] != 1) {
    uVar1 = FUN_00472df0(this,param_1);
    return uVar1;
  }
  FUN_00471170(s_EntryHallScreen_004c03d8);
  uVar1 = (**(code **)(*(int *)this + 0xe8))(*(undefined4 *)((int)this + 0x8c));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

