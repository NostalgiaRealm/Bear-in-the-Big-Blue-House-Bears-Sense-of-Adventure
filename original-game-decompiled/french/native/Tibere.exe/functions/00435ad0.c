/* Tibere.exe 00435ad0 FUN_00435ad0 | reconstructed */

undefined4 __thiscall FUN_00435ad0(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_1[4]) {
  case 1:
    (**(code **)(*(int *)this + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0x9c) + 0x134))(0);
    uVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_WhatASweetSmell_004c4ed8,*(undefined4 *)((int)this + 4),3);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 2:
    break;
  case 3:
    (**(code **)(**(int **)((int)this + 0x9c) + 0xa0))();
    uVar2 = FUN_00406bf0(DAT_004ca724,*(byte **)(*(int *)((int)this + 0x9c) + 0x84),
                         *(undefined4 *)((int)this + 4),2);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 4:
    uVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))
                      (s_Music_004c1c64,*(undefined4 *)((int)this + 4),4);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  default:
    uVar2 = FUN_00472df0(this,param_1);
    return uVar2;
  }
  iVar1 = FUN_004038a0(DAT_004ca728);
  if (iVar1 != 3) {
    uVar2 = FUN_00471170(s_BalconyScreen_004c0408);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar2 = FUN_00471170(s_EntryHallScreen_004c03d8);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

