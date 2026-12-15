/* BEAR.EXE 00486dd0 FUN_00486dd0 | reconstructed */

undefined4 __thiscall FUN_00486dd0(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_44 [4];
  undefined4 local_34;
  undefined4 *local_30;
  char local_2c;
  undefined1 local_24;
  undefined **ppuStack_20;
  undefined1 local_14;
  int local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aff98;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  uVar1 = FUN_00465390((void *)(param_1 + 0x1c),&PTR_FUN_004b1000,*(int *)(param_1 + 0x14),
                       *(int *)(param_1 + 0x18));
  if ((char)uVar1 != '\0') {
    FUN_00484aa0(local_44);
    local_44[0] = &PTR_FUN_004baeb0;
    local_34 = 0;
    local_10 = 0;
    local_30 = (undefined4 *)0x0;
    local_14 = 0;
    local_2c = '\0';
    local_24 = 0;
    local_4 = 0;
    iVar2 = (**(code **)(*(int *)this + 0x70))();
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - *(int *)(iVar2 + 4);
    iVar2 = *(int *)(param_1 + 0x18) - *(int *)(iVar2 + 8);
    *(int *)(param_1 + 0x18) = iVar2;
    local_10 = FUN_00482820(this,*(int *)(param_1 + 0x14),iVar2);
    local_10 = local_10 + -1;
    if ((-1 < local_10) &&
       (iVar2 = *(int *)((int)this + 0xc0) + local_10 * 0x14, *(int *)(iVar2 + 0xc) != 0)) {
      local_34 = *(undefined4 *)(iVar2 + 0x10);
      local_24 = *(int *)(param_1 + 0x30) == -1;
      local_30 = this;
      FUN_00472920(DAT_004cfa48,(int *)local_44,*(int *)(iVar2 + 0xc));
      ppuStack_20 = &PTR_FUN_004b11d0;
      local_44[0] = &PTR_FUN_004b1a68;
      local_4 = 1;
      if ((local_2c != '\0') && (local_30 != (undefined4 *)0x0)) {
        (**(code **)*local_30)();
        local_30 = (undefined4 *)0x0;
      }
      local_4 = 0xffffffff;
      uVar3 = FUN_00479bb0(local_44);
      *unaff_FS_OFFSET = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    ppuStack_20 = &PTR_FUN_004b11d0;
    local_44[0] = &PTR_FUN_004b1a68;
    local_4 = 2;
    if ((local_2c != '\0') && (local_30 != (undefined4 *)0x0)) {
      (**(code **)*local_30)();
      local_30 = (undefined4 *)0x0;
    }
    local_4 = 0xffffffff;
    uVar1 = FUN_00479bb0(local_44);
  }
  *unaff_FS_OFFSET = local_c;
  return uVar1 & 0xffffff00;
}

