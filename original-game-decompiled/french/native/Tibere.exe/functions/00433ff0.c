/* Tibere.exe 00433ff0 FUN_00433ff0 | reconstructed */

undefined4 __thiscall FUN_00433ff0(void *this,int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[4];
  if (iVar1 == 1) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0x134))(0);
    cVar2 = FUN_00406dc0(&DAT_004c0790);
    if (cVar2 != '\0') {
      uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                        (s_UsePailForClay_004c4ce4,*(undefined4 *)((int)this + 4),2);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    cVar2 = FUN_00406dc0(&DAT_004c078c);
    if (cVar2 != '\0') {
      uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                        (s_UsePailForMud_004c4cd4,*(undefined4 *)((int)this + 4),2);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = FUN_00406dc0(&DAT_004c0788);
    if ((char)uVar3 != '\0') {
      uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                        (s_UsePailForTar_004c4cc4,*(undefined4 *)((int)this + 4),2);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (iVar1 == 2) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0x98))();
    uVar3 = FUN_00406c40(DAT_004ca724,s_PailAndShovel_004c09f8,*(undefined4 *)((int)this + 4),3);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (iVar1 != 3) {
    uVar3 = FUN_00472df0(this,param_1);
    return uVar3;
  }
  uVar3 = FUN_00471170(s_BathroomScreen_004c03f8);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

