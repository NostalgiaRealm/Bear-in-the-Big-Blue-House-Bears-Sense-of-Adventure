/* Tibere.exe 0047ed40 FUN_0047ed40 | reconstructed */

void __thiscall
FUN_0047ed40(void *this,undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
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
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9c60;
  local_c = ExceptionList;
  if (*(int *)((int)this + 0x4c) != 0) {
    ExceptionList = &local_c;
    FUN_0048e30f((int)param_2);
    iVar2 = param_3;
    local_5c = *(int *)((int)this + 100) + *(int *)(param_3 + 4);
    local_54 = *(int *)((int)this + 0x6c) + *(int *)(param_3 + 4);
    local_58 = *(int *)((int)this + 0x68) + *(int *)(param_3 + 8);
    local_50 = *(int *)((int)this + 0x70) + *(int *)(param_3 + 8);
    iVar1 = *(int *)(param_4 + 8);
    iVar6 = *(int *)(param_4 + 4);
    FUN_0041b830(&local_38);
    local_38 = &PTR_FUN_004ab508;
    local_34 = 0;
    local_30 = 0;
    local_4 = 0;
    local_2c = iVar6;
    local_28 = iVar1;
    FUN_0041b830(&local_4c);
    local_48 = local_5c;
    local_40 = local_54 - local_5c;
    local_3c = local_50 - local_58;
    local_4c = &PTR_FUN_004ab508;
    local_44 = local_58;
    local_4._0_1_ = 1;
    if (*(void **)((int)this + 0xb8) != (void *)0x0) {
      FUN_004692e0(*(void **)((int)this + 0xb8),3);
      *(undefined4 *)((int)this + 0xb8) = 0;
    }
    param_2 = &stack0xffffff68;
    *(undefined4 *)((int)this + 0xb4) = 0;
    *(undefined4 *)((int)this + 0xb0) = 0;
    FUN_0041b830((undefined4 *)&stack0xffffff68);
    uVar4 = FUN_00464730(&local_4c,&PTR_FUN_004ab508,local_34,local_30,local_2c,local_28);
    if ((char)uVar4 != '\0') {
      uVar4 = *(uint *)((int)this + 0x60);
      local_3c = *(undefined4 *)((int)this + 0x58);
      local_74 = 0;
      local_70 = 0;
      param_4 = 0;
      if ((0 < (int)uVar4) &&
         (param_4 = *(int *)(*(int *)((int)this + 0x94) + uVar4 * 4), local_70 = uVar4,
         0 < *(int *)((int)this + 0xa0))) {
        do {
          if (param_4 <= *(int *)(*(int *)((int)this + 0xa8) + 4 + local_74 * 0xc)) break;
          local_74 = local_74 + 1;
        } while (local_74 < *(int *)((int)this + 0xa0));
      }
      iVar1 = param_4;
      uVar4 = FUN_0047e950(this,&param_4,(undefined1 *)&param_3,(char *)&param_2,&local_70,&local_74
                          );
      cVar3 = (char)uVar4;
      while (cVar3 != '\0') {
        if (param_4 != iVar1 && -1 < param_4 - iVar1) {
          local_6c = &stack0xffffff68;
          local_68 = (undefined1 *)&uStack_ac;
          local_4._0_1_ = 2;
          FUN_00465d70(&uStack_ac,(int)&local_38);
          local_4._0_1_ = 1;
          uVar5 = FUN_0047f210();
          if ((char)uVar5 != '\0') {
            uVar5 = DAT_004ccd24;
            if ((char)param_2 == '\0') {
              uVar5 = DAT_004ccd20;
            }
            iVar6 = *(int *)((int)this + 0x50) + iVar1;
            uVar9 = 0;
            uVar8 = 1;
            piVar7 = &local_5c;
            iStack_a4 = local_5c;
            uStack_a8 = param_1;
            uStack_ac = 0x47efde;
            (**(code **)(*(int *)this + 0xe4))();
            if ((char)param_2 != '\0') {
              uVar10 = *(undefined4 *)(*(int *)((int)this + 0xa8) + 8 + local_74 * 0xc);
              local_68 = &stack0xffffff64;
              iStack_a4 = 0x47f012;
              FUN_0047f1a0(&stack0xffffff64,&local_5c);
              FUN_0047f1e0(&ppuStack_24,piVar7,uVar5,uVar8,uVar9,iVar6,uVar10);
              local_4._0_1_ = 3;
              (**(code **)(*(int *)this + 0xe8))();
              iStack_18 = iStack_64;
              iStack_20 = iStack_20 - *(int *)(iVar2 + 4);
              iStack_1c = iStack_1c - *(int *)(iVar2 + 8);
              local_68 = &stack0xffffff64;
              uStack_14 = *(undefined4 *)((int)this + 0x58);
              FUN_0041b830((undefined4 *)&stack0xffffff64);
              FUN_00480bc0((void *)((int)this + 0xac),&PTR_FUN_004ab508,iStack_20,iStack_1c,
                           iStack_18,uStack_14,uStack_10);
              local_4._0_1_ = 1;
              ppuStack_24 = &PTR_FUN_004ab4e0;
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
          local_5c = *(int *)(iVar2 + 4) + *(int *)((int)this + 100);
          iVar1 = *(int *)((int)this + 0x58);
          local_58 = local_58 + iVar1;
          local_50 = local_50 + iVar1;
          local_44 = local_44 + iVar1;
        }
        iVar1 = param_4;
        uVar4 = FUN_0047e950(this,&param_4,(undefined1 *)&param_3,(char *)&param_2,&local_70,
                             &local_74);
        cVar3 = (char)uVar4;
      }
    }
  }
  ExceptionList = local_c;
  return;
}

