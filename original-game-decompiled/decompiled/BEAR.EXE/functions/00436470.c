/* BEAR.EXE 00436470 FUN_00436470 | reconstructed */

undefined4 __thiscall FUN_00436470(void *this,int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[4];
  if (iVar1 == 1) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0x134))(0);
    cVar2 = FUN_00407520(&DAT_004c5798);
    if (cVar2 != '\0') {
      uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                        (s_UsePailForClay_004c9cd8,*(undefined4 *)((int)this + 4),2);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    cVar2 = FUN_00407520(&DAT_004c5794);
    if (cVar2 != '\0') {
      uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                        (s_UsePailForMud_004c9cc8,*(undefined4 *)((int)this + 4),2);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = FUN_00407520(&DAT_004c5790);
    if ((char)uVar3 != '\0') {
      uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                        (s_UsePailForTar_004c9cb8,*(undefined4 *)((int)this + 4),2);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (iVar1 == 2) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0x98))();
    uVar3 = FUN_004073a0(DAT_004cf694,s_PailAndShovel_004c5a00,*(undefined4 *)((int)this + 4),3);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (iVar1 != 3) {
    uVar3 = FUN_00476b50(this,param_1);
    return uVar3;
  }
  uVar3 = FUN_00474c80(s_BathroomScreen_004c53f8);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

