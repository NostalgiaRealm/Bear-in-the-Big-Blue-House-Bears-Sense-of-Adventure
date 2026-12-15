/* BEAR.EXE 00438060 FUN_00438060 | reconstructed */

undefined4 __thiscall FUN_00438060(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_1[4]) {
  case 1:
    (**(code **)(*(int *)this + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0x9c) + 0x134))(0);
    uVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_WhatASweetSmell_004c9ecc,*(undefined4 *)((int)this + 4),3);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 2:
    break;
  case 3:
    (**(code **)(**(int **)((int)this + 0x9c) + 0xa0))();
    uVar2 = FUN_00407350(DAT_004cf694,*(byte **)(*(int *)((int)this + 0x9c) + 0x84),
                         *(undefined4 *)((int)this + 4),2);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 4:
    uVar2 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))
                      (s_Music_004c6c74,*(undefined4 *)((int)this + 4),4);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  default:
    uVar2 = FUN_00476b50(this,param_1);
    return uVar2;
  }
  iVar1 = FUN_00403f50(DAT_004cf698);
  if (iVar1 != 3) {
    uVar2 = FUN_00474c80(s_BalconyScreen_004c5408);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar2 = FUN_00474c80(s_EntryHallScreen_004c53d8);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

