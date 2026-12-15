/* BEAR.EXE 00482b40 FUN_00482b40 | reconstructed */

void __thiscall
FUN_00482b40(void *this,undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_74;
  uint local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  int iStack_64;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined **local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined **local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined **ppuStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004afb40;
  *unaff_FS_OFFSET = &local_c;
  if (*(int *)((int)this + 0x44) != 0) {
    FUN_0049366f((int)param_2);
    iVar3 = param_3;
    local_5c = *(int *)((int)this + 0x5c) + *(int *)(param_3 + 4);
    local_54 = *(int *)((int)this + 100) + *(int *)(param_3 + 4);
    local_58 = *(int *)((int)this + 0x60) + *(int *)(param_3 + 8);
    local_50 = *(int *)((int)this + 0x68) + *(int *)(param_3 + 8);
    iVar1 = *(int *)(param_4 + 8);
    iVar2 = *(int *)(param_4 + 4);
    FUN_0041dc70(&local_38);
    local_38 = &PTR_FUN_004b11f8;
    local_34 = 0;
    local_30 = 0;
    local_4 = 0;
    local_2c = iVar2;
    local_28 = iVar1;
    FUN_0041dc70(&local_4c);
    local_48 = local_5c;
    local_40 = local_54 - local_5c;
    local_3c = local_50 - local_58;
    local_4c = &PTR_FUN_004b11f8;
    local_44 = local_58;
    iVar1 = *(int *)((int)this + 0xb0);
    local_4._0_1_ = 1;
    if (iVar1 != 0) {
      FUN_0049d300(iVar1,0x18,*(int *)(iVar1 + -4),FUN_00473d00);
      if ((void *)(iVar1 + -4) != (void *)0x0) {
        FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
      *(undefined4 *)((int)this + 0xb0) = 0;
    }
    param_2 = &stack0xffffff68;
    *(undefined4 *)((int)this + 0xac) = 0;
    *(undefined4 *)((int)this + 0xa8) = 0;
    FUN_0041dc70((undefined4 *)&stack0xffffff68);
    uVar5 = FUN_004676f0(&local_4c,&PTR_FUN_004b11f8,local_34,local_30,local_2c,local_28);
    if ((char)uVar5 != '\0') {
      local_3c = *(undefined4 *)((int)this + 0x50);
      uVar6 = *(uint *)((int)this + 0x58);
      local_74 = 0;
      local_70 = 0;
      param_4 = 0;
      if ((0 < (int)uVar6) &&
         (param_4 = *(int *)(*(int *)((int)this + 0x8c) + uVar6 * 4), local_70 = uVar6,
         0 < *(int *)((int)this + 0x98))) {
        do {
          if (param_4 <= *(int *)(*(int *)((int)this + 0xa0) + 4 + local_74 * 0xc)) break;
          local_74 = local_74 + 1;
        } while (local_74 < *(int *)((int)this + 0x98));
      }
      iVar1 = param_4;
      uVar6 = FUN_00482720(this,&param_4,(undefined1 *)&param_3,(char *)&param_2,&local_70,&local_74
                          );
      cVar4 = (char)uVar6;
      while (cVar4 != '\0') {
        if (param_4 != iVar1 && -1 < param_4 - iVar1) {
          local_6c = &stack0xffffff68;
          local_68 = (undefined1 *)&uStack_ac;
          local_4._0_1_ = 2;
          FUN_00468e30(&uStack_ac,(int)&local_38);
          local_4._0_1_ = 1;
          uVar5 = FUN_00483270();
          if ((char)uVar5 != '\0') {
            uVar5 = DAT_004d1cb4;
            if ((char)param_2 == '\0') {
              uVar5 = DAT_004d1cb0;
            }
            iVar2 = *(int *)this;
            iVar7 = iVar1 + *(int *)((int)this + 0x48);
            uVar10 = 0;
            uVar9 = 1;
            piVar8 = &local_5c;
            iStack_a4 = local_5c;
            uStack_a8 = param_1;
            uStack_ac = 0x482e03;
            (**(code **)(iVar2 + 0xe4))();
            if ((char)param_2 != '\0') {
              uVar11 = *(undefined4 *)(*(int *)((int)this + 0xa0) + 8 + local_74 * 0xc);
              local_68 = &stack0xffffff64;
              iStack_a4 = 0x482e37;
              FUN_00482fc0(&stack0xffffff64,&local_5c);
              FUN_00483000(&ppuStack_24,piVar8,uVar5,uVar9,uVar10,iVar7,uVar11);
              local_4._0_1_ = 3;
              (**(code **)(iVar2 + 0xe8))();
              iStack_20 = iStack_20 - *(int *)(iVar3 + 4);
              local_68 = &stack0xffffff64;
              iStack_1c = iStack_1c - *(int *)(iVar3 + 8);
              iStack_18 = iStack_64;
              uStack_14 = *(undefined4 *)((int)this + 0x50);
              FUN_0041dc70((undefined4 *)&stack0xffffff64);
              FUN_00483030((void *)((int)this + 0xa4),&PTR_FUN_004b11f8,iStack_20,iStack_1c,
                           iStack_18,uStack_14,uStack_10);
              local_4._0_1_ = 1;
              ppuStack_24 = &PTR_FUN_004b11d0;
            }
          }
        }
        if ((char)param_3 == '\0') {
          if (0 < param_4 - iVar1) {
            (**(code **)(*(int *)this + 0xe8))();
            local_5c = local_5c + iStack_64;
          }
        }
        else {
          local_5c = *(int *)((int)this + 0x5c) + *(int *)(iVar3 + 4);
          iVar1 = *(int *)((int)this + 0x50);
          local_58 = local_58 + iVar1;
          local_50 = local_50 + iVar1;
          local_44 = local_44 + iVar1;
        }
        iVar1 = param_4;
        uVar6 = FUN_00482720(this,&param_4,(undefined1 *)&param_3,(char *)&param_2,&local_70,
                             &local_74);
        cVar4 = (char)uVar6;
      }
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

