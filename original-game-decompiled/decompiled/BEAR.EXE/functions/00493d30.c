/* BEAR.EXE 00493d30 FUN_00493d30 | reconstructed */

void __thiscall FUN_00493d30(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_a4;
  int iStack_a0;
  int iStack_9c;
  int local_98;
  int local_94;
  undefined **local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **appuStack_7c [2];
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined **appuStack_64 [3];
  undefined **appuStack_58 [3];
  undefined **ppuStack_4c;
  undefined **ppuStack_40;
  undefined **ppuStack_38;
  undefined **ppuStack_24;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004b042e;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_004022f0(&local_a4);
  local_98 = 0;
  local_a4 = &PTR_FUN_004b11f8;
  local_94 = 0;
  local_4 = 0;
  FUN_004022f0(&local_90);
  local_90 = &PTR_FUN_004b11f8;
  local_84 = 0;
  local_80 = 0;
  iVar1 = *(int *)((int)this + 8);
  local_4._0_1_ = 1;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      for (iVar3 = *(int *)(iVar1 + 0x10); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        iVar4 = (**(code **)(**(int **)(iVar3 + 8) + 0x88))();
        local_a4 = *(undefined ***)(iVar4 + 4);
        iStack_a0 = *(undefined4 *)(iVar4 + 8);
        local_98 = *(int *)(iVar4 + 0x10);
        iStack_9c = *(undefined4 *)(iVar4 + 0xc);
        ppuStack_38 = &PTR_FUN_004b11d0;
        iVar4 = (**(code **)(**(int **)(iVar3 + 8) + 0x74))();
        local_4._0_1_ = 2;
        iVar4 = FUN_004014c0(&local_a4,appuStack_58,iVar4);
        iStack_a0 = *(int *)(iVar4 + 4);
        local_4._0_1_ = 1;
        iStack_9c = *(int *)(iVar4 + 8);
        appuStack_58[0] = &PTR_FUN_004b11d0;
        ppuStack_40 = &PTR_FUN_004b11d0;
        for (iVar4 = *(int *)(*(int *)(iVar2 + 8) + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
          if ((*(int **)(iVar4 + 8))[1] != *(int *)(*(int *)(iVar3 + 8) + 4)) {
            iVar5 = (**(code **)(**(int **)(iVar4 + 8) + 0x88))();
            local_90 = *(undefined ***)(iVar5 + 4);
            uStack_8c = *(undefined4 *)(iVar5 + 8);
            local_84 = *(undefined4 *)(iVar5 + 0x10);
            uStack_88 = *(undefined4 *)(iVar5 + 0xc);
            ppuStack_24 = &PTR_FUN_004b11d0;
            iVar5 = (**(code **)(**(int **)(iVar4 + 8) + 0x74))();
            local_4._0_1_ = 3;
            iVar5 = FUN_004014c0(&local_90,appuStack_64,iVar5);
            uStack_8c = *(undefined4 *)(iVar5 + 4);
            uStack_88 = *(undefined4 *)(iVar5 + 8);
            appuStack_64[0] = &PTR_FUN_004b11d0;
            local_4._0_1_ = 1;
            ppuStack_4c = &PTR_FUN_004b11d0;
            FUN_0041dc70((undefined4 *)&stack0xffffff2c);
            uVar6 = FUN_004676f0(&local_90,&PTR_FUN_004b11f8,iStack_a0,iStack_9c,local_98,local_94);
            if ((char)uVar6 != '\0') {
              uVar6 = *(undefined4 *)(*(int *)(iVar4 + 8) + 4);
              iVar5 = *(int *)(*(int *)(iVar3 + 8) + 4);
              FUN_00402250(appuStack_7c);
              appuStack_7c[0] = &PTR_FUN_004bae20;
              uStack_74 = param_1;
              uStack_70 = param_2;
              local_4._0_1_ = 4;
              iStack_6c = iVar5;
              uStack_68 = uVar6;
              FUN_00472920(DAT_004cfa48,(int *)appuStack_7c,iVar5);
              local_4._0_1_ = 1;
              FUN_00479bb0(appuStack_7c);
            }
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

