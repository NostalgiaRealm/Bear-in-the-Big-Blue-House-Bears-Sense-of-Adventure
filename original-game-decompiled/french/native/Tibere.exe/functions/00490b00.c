/* Tibere.exe 00490b00 FUN_00490b00 | reconstructed */

void __thiscall FUN_00490b00(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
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
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aa49e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401ed0(&local_a4);
  local_a4 = &PTR_FUN_004ab508;
  local_98 = 0;
  local_94 = 0;
  local_4 = 0;
  FUN_00401ed0(&local_90);
  local_90 = &PTR_FUN_004ab508;
  local_84 = 0;
  local_80 = 0;
  iVar1 = *(int *)((int)this + 8);
  local_4._0_1_ = 1;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      for (iVar3 = *(int *)(iVar1 + 0x10); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0x88))();
        local_a4 = *(undefined ***)(iVar5 + 4);
        iStack_a0 = *(undefined4 *)(iVar5 + 8);
        local_98 = *(int *)(iVar5 + 0x10);
        iStack_9c = *(undefined4 *)(iVar5 + 0xc);
        ppuStack_38 = &PTR_FUN_004ab4e0;
        iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0x74))();
        local_4._0_1_ = 2;
        iVar5 = FUN_00401440(&local_a4,appuStack_58,iVar5);
        iStack_a0 = *(int *)(iVar5 + 4);
        local_4._0_1_ = 1;
        iStack_9c = *(int *)(iVar5 + 8);
        appuStack_58[0] = &PTR_FUN_004ab4e0;
        ppuStack_40 = &PTR_FUN_004ab4e0;
        for (iVar5 = *(int *)(*(int *)(iVar2 + 8) + 8); iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
          if ((*(int **)(iVar5 + 8))[1] != *(int *)(*(int *)(iVar3 + 8) + 4)) {
            iVar6 = (**(code **)(**(int **)(iVar5 + 8) + 0x88))();
            local_90 = *(undefined ***)(iVar6 + 4);
            uStack_8c = *(undefined4 *)(iVar6 + 8);
            local_84 = *(undefined4 *)(iVar6 + 0x10);
            uStack_88 = *(undefined4 *)(iVar6 + 0xc);
            ppuStack_24 = &PTR_FUN_004ab4e0;
            iVar6 = (**(code **)(**(int **)(iVar5 + 8) + 0x74))();
            local_4._0_1_ = 3;
            iVar6 = FUN_00401440(&local_90,appuStack_64,iVar6);
            uStack_8c = *(undefined4 *)(iVar6 + 4);
            uStack_88 = *(undefined4 *)(iVar6 + 8);
            appuStack_64[0] = &PTR_FUN_004ab4e0;
            local_4._0_1_ = 1;
            ppuStack_4c = &PTR_FUN_004ab4e0;
            FUN_0041b830((undefined4 *)&stack0xffffff2c);
            uVar7 = FUN_00464730(&local_90,&PTR_FUN_004ab508,iStack_a0,iStack_9c,local_98,local_94);
            if ((char)uVar7 != '\0') {
              uVar4 = *(undefined4 *)(*(int *)(iVar5 + 8) + 4);
              iVar6 = *(int *)(*(int *)(iVar3 + 8) + 4);
              FUN_00401e40(appuStack_7c);
              appuStack_7c[0] = &PTR_FUN_004b4e34;
              uStack_74 = param_1;
              uStack_70 = param_2;
              local_4._0_1_ = 4;
              iStack_6c = iVar6;
              uStack_68 = uVar4;
              FUN_0046daa0(DAT_004caacc,(int *)appuStack_7c,iVar6);
              local_4._0_1_ = 1;
              FUN_004762f0(appuStack_7c);
            }
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}

