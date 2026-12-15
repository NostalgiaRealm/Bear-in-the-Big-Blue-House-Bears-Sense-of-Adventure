/* BEAR.EXE 0046bd80 FUN_0046bd80 | reconstructed */

undefined4 __thiscall FUN_0046bd80(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_6c;
  undefined1 local_68 [16];
  undefined1 auStack_58 [4];
  undefined **local_54 [4];
  undefined **local_44;
  undefined4 uStack_40;
  undefined **local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae248;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  uVar4 = 0;
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_00468150(local_54,param_1);
    local_1c = *(undefined1 *)(param_1 + 0x38);
    local_18 = *(undefined4 *)(param_1 + 0x3c);
    local_14 = *(undefined1 *)(param_1 + 0x40);
    local_13 = *(undefined1 *)(param_1 + 0x41);
    local_12 = *(undefined1 *)(param_1 + 0x42);
    local_54[0] = &PTR_FUN_004b52f8;
    local_4 = 0;
    iVar5 = *(int *)((int)this + 0x10) + -1;
    if (-1 < iVar5) {
      while (*(int **)(*(undefined **)((int)this + 0x18) + iVar5 * 4) != (int *)0x0) {
        iVar1 = **(int **)(*(undefined **)((int)this + 0x18) + iVar5 * 4);
        iVar3 = (**(code **)(iVar1 + 0x88))(local_68);
        local_44 = *(undefined ***)(iVar3 + 4);
        uStack_40 = *(undefined4 *)(iVar3 + 8);
        uStack_2c = *(undefined4 *)(iVar3 + 0x10);
        uStack_30 = *(undefined4 *)(iVar3 + 0xc);
        local_6c = &PTR_FUN_004b11d0;
        local_38 = local_44;
        uStack_34 = uStack_40;
        cVar2 = (**(code **)(iVar1 + 0x54))(auStack_58);
        if ((cVar2 != '\0') || (iVar5 = iVar5 + -1, this = local_6c, iVar5 < 0)) break;
      }
    }
    local_4 = 0xffffffff;
    local_38 = &PTR_FUN_004b11d0;
    local_44 = &PTR_FUN_004b11d0;
    uVar4 = FUN_00479bb0(local_54);
  }
  *unaff_FS_OFFSET = local_c;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

