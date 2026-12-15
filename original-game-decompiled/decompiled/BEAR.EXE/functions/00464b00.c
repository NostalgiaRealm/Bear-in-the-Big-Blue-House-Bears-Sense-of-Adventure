/* BEAR.EXE 00464b00 FUN_00464b00 | reconstructed */

char __thiscall FUN_00464b00(void *this,int param_1)

{
  undefined4 *this_00;
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  ushort *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint *unaff_FS_OFFSET;
  undefined **ppuVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char local_91;
  undefined4 uStack_88;
  undefined4 auStack_84 [2];
  undefined4 uStack_7c;
  undefined **ppuStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  undefined1 auStack_68 [4];
  undefined **ppuStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined **appuStack_58 [3];
  char acStack_4c [64];
  uint local_c;
  code *pcStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ada32;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (uint)&local_c;
  uVar4 = FUN_00468500(this,param_1);
  local_91 = (char)uVar4;
  uVar4 = FUN_0049d920((int)*(char *)(param_1 + 0x38));
  uStack_88._3_1_ = (char)uVar4;
  if (local_91 != '\0') goto LAB_00465370;
  if (DAT_004cf7fc != '\0') {
    puVar1 = *(undefined4 **)this;
    pvVar6 = (void *)(param_1 + 0x10);
    cVar3 = (*(code *)puVar1[0xc])();
    if ((cVar3 != '\0') &&
       (uVar4 = FUN_00465390((void *)(param_1 + 0x1c),&PTR_FUN_004b1000,*(int *)(param_1 + 0x14),
                             *(int *)(param_1 + 0x18)), (char)uVar4 != '\0')) {
      iVar10 = 0;
      ppuStack_64 = &PTR_FUN_004b1000;
      iStack_60 = 0;
      uStack_5c = 0;
      iVar5 = *(int *)(param_1 + 0x3c);
      iStack_4 = 0;
      if (iVar5 == 0x26) {
        iVar10 = -1;
        uStack_5c = 0xffffffff;
      }
      else if (iVar5 == 0x28) {
        iVar10 = 1;
        uStack_5c = 1;
      }
      else if (iVar5 == 0x25) {
        iStack_60 = -1;
      }
      else if (iVar5 == 0x27) {
        iStack_60 = 1;
      }
      if ((iStack_60 != 0) || (iVar10 != 0)) {
        pvVar6 = (void *)(*(code *)puVar1[0x1f])();
        pcStack_8._0_1_ = 1;
        FUN_004014c0(pvVar6,&uStack_5c,(int)auStack_68);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
        (*(code *)puVar1[0x1e])();
        local_91 = '\x01';
        goto LAB_00465370;
      }
      if (iVar5 == 0x2e) {
        (*(code *)puVar1[0x2a])();
        (**(code **)(**(int **)((int)this + 8) + 0xb4))();
        if (this != (void *)0x0) {
          (*(code *)*puVar1)();
          local_91 = '\x01';
          goto LAB_00465370;
        }
      }
      else {
        if (iVar5 == 0xd) {
          iVar5 = FUN_00463050(appuStack_58,5,5);
          iStack_4 = CONCAT31(iStack_4._1_3_,3);
          iVar10 = (*(code *)puVar1[0x1d])();
          pcStack_8._0_1_ = 4;
          pvVar6 = (void *)FUN_004014c0(pvVar6,&uStack_7c,iVar10);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,5);
          FUN_0040b430(pvVar6,(undefined4 *)&stack0xffffff4c,iVar5);
          (*(code *)puVar1[0x62])();
          local_91 = '\x01';
          goto LAB_00465370;
        }
        if (iVar5 == 0x20) {
          iVar5 = FUN_00463050(&ppuStack_78,5,5);
          iStack_4 = CONCAT31(iStack_4._1_3_,6);
          iVar10 = (*(code *)puVar1[0x1d])();
          pcStack_8._0_1_ = 7;
          pvVar6 = (void *)FUN_004014c0(pvVar6,&uStack_88,iVar10);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,8);
          FUN_0040b430(pvVar6,(undefined4 *)&stack0xffffff4c,iVar5);
          (*(code *)puVar1[99])();
          local_91 = '\x01';
          goto LAB_00465370;
        }
        cVar3 = *(char *)(param_1 + 0x38);
        if (cVar3 == '\t') {
          iVar5 = FUN_00463050(&ppuStack_78,5,5);
          iStack_4 = CONCAT31(iStack_4._1_3_,9);
          iVar10 = (*(code *)puVar1[0x1d])();
          pcStack_8._0_1_ = 10;
          pvVar6 = (void *)FUN_004014c0(pvVar6,&uStack_88,iVar10);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,0xb);
          FUN_0040b430(pvVar6,(undefined4 *)&stack0xffffff4c,iVar5);
          (*(code *)puVar1[0x67])();
          local_91 = '\x01';
          goto LAB_00465370;
        }
        if (cVar3 == '\x10') {
          if (*(int **)((int)this + 0x40) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 0x40) + 0x3c))();
            local_91 = '\x01';
            goto LAB_00465370;
          }
        }
        else {
          if (uStack_88._3_1_ == 'u') {
            puVar7 = FUN_00473000(0x110,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
            iStack_4._0_1_ = 0xc;
            if (puVar7 == (ushort *)0x0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = FUN_00460fb0((undefined4 *)puVar7);
            }
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            iVar5 = (*(code *)puVar1[0x1c])();
            pcStack_8._0_1_ = 0xd;
            FUN_0040b430(pvVar6,&uStack_5c,iVar5);
            iVar5 = *piVar8;
            pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,0xe);
            (**(code **)(iVar5 + 0x78))();
            local_c = local_c & 0xffffff00;
            (*(code *)puVar1[0x2b])();
            (**(code **)(iVar5 + 0xe4))();
            if (piVar8[1] == 0) {
              FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)piVar8);
            }
            (**(code **)(iVar5 + 0xa8))();
            local_91 = '\x01';
            goto LAB_00465370;
          }
          if (uStack_88._3_1_ != 't') {
            if (cVar3 == 'z') {
              (*(code *)puVar1[0x32])();
              local_91 = '\x01';
            }
            else if (cVar3 == 'Z') {
              (*(code *)puVar1[0x31])();
              local_91 = '\x01';
            }
            else if ((cVar3 == '-') || (iVar5 == 0x6d)) {
              (*(code *)puVar1[0x32])();
              local_91 = '\x01';
            }
            else if ((cVar3 == '+') || (iVar5 == 0x6b)) {
              (*(code *)puVar1[0x31])();
              local_91 = '\x01';
            }
            else if (cVar3 == 'h') {
              (*(code *)puVar1[0x28])();
              local_91 = '\x01';
            }
            else if (iVar5 == 0x22) {
              (*(code *)puVar1[0x43])();
              local_91 = '\x01';
            }
            else if (iVar5 == 0x23) {
              (*(code *)puVar1[0x3e])();
              local_91 = '\x01';
            }
            else if (iVar5 == 0x24) {
              (*(code *)puVar1[0x3e])();
              local_91 = '\x01';
            }
            else if ((((iVar5 == 0x60) && (*(char *)((int)this + 0x58) != '\0')) &&
                     (*(int **)((int)this + 0x40) != (int *)0x0)) &&
                    ((cVar3 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(), cVar3 != '\0' &&
                     (iVar5 = FUN_00461e50(this,*(char **)((int)this + 0x9c),'\0'), -1 < iVar5)))) {
              FUN_0049d8b0(acStack_4c,0x40,&DAT_004caa04);
              FUN_0047a110(auStack_84);
              iStack_4._0_1_ = 0x19;
              FUN_0047a2f0(auStack_84,acStack_4c);
              uVar12 = *(undefined4 *)((int)this + 0x44);
              ppuStack_78 = &PTR_FUN_004b5448;
              iStack_4._0_1_ = 0x1a;
              FUN_0047a110(auStack_70);
              iStack_4._0_1_ = 0x1b;
              ppuStack_78 = &PTR_FUN_004b9748;
              uStack_74 = uVar12;
              FUN_0047a310(auStack_70,(int)auStack_84);
              iStack_4._0_1_ = 0x1d;
              FUN_0047a1e0(&stack0xffffff50,(int)auStack_70);
              ppuVar11 = &PTR_FUN_004b9748;
              iStack_4._0_1_ = 0x1c;
              iVar5 = FUN_004645c0((void *)((int)this + 0xa4),iVar5);
              FUN_00465570((void *)(iVar5 + 0x34),ppuVar11);
              local_91 = '\x01';
              iStack_4._0_1_ = 0x1f;
              FUN_0047a240(auStack_70);
              ppuStack_78 = &PTR_FUN_004b11d0;
              iStack_4 = (uint)iStack_4._1_3_ << 8;
              FUN_0047a240(auStack_84);
            }
            goto LAB_00465370;
          }
          puVar7 = FUN_00473000(0x7c,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          iStack_4._0_1_ = 0xf;
          if (puVar7 == (ushort *)0x0) {
            puVar9 = (undefined4 *)0x0;
          }
          else {
            puVar9 = FUN_004884b0((undefined4 *)puVar7);
          }
          *(undefined1 *)((int)puVar9 + 9) = 1;
          iStack_4._0_1_ = 0;
          uVar4 = FUN_0047b390((void *)(DAT_004cfa48 + 0x820),(int)puVar9);
          iVar5 = (*(code *)puVar1[0x1c])();
          iStack_4._0_1_ = 0x10;
          FUN_0040b430(pvVar6,auStack_84,iVar5);
          iStack_4._0_1_ = 0x12;
          uVar2 = (undefined1)iStack_4;
          iStack_4._0_1_ = 0x12;
          appuStack_58[0] = &PTR_FUN_004b11d0;
          if (uVar4 != 0) {
            uVar14 = 0xffffffec;
            uVar13 = 0xffffffec;
            this_00 = puVar9 + 0x16;
            uVar12 = 0x464f08;
            iVar5 = FUN_00463050(&ppuStack_78,0xffffffec,0xffffffec);
            iStack_4._0_1_ = 0x13;
            FUN_004014c0(auStack_84,(undefined4 *)&stack0xffffff50,iVar5);
            FUN_004653d0(this_00,uVar12,uVar13,uVar14);
            uVar14 = 0x14;
            uVar13 = 0xffffffec;
            iStack_4._0_1_ = 0x12;
            uVar12 = 0x464f40;
            iVar5 = FUN_00463050(&ppuStack_78,0xffffffec,0x14);
            iStack_4._0_1_ = 0x14;
            FUN_004014c0(auStack_84,(undefined4 *)&stack0xffffff50,iVar5);
            FUN_004653d0(this_00,uVar12,uVar13,uVar14);
            uVar14 = 0x14;
            uVar13 = 0x14;
            iStack_4._0_1_ = 0x12;
            uVar12 = 0x464f78;
            iVar5 = FUN_00463050(&ppuStack_78,0x14,0x14);
            iStack_4._0_1_ = 0x15;
            FUN_004014c0(auStack_84,(undefined4 *)&stack0xffffff50,iVar5);
            FUN_004653d0(this_00,uVar12,uVar13,uVar14);
            uVar14 = 0xffffffec;
            uVar13 = 0x14;
            iStack_4._0_1_ = 0x12;
            uVar12 = 0x464fb0;
            iVar5 = FUN_00463050(&ppuStack_78,0x14,0xffffffec);
            iStack_4._0_1_ = 0x16;
            FUN_004014c0(auStack_84,(undefined4 *)&stack0xffffff50,iVar5);
            FUN_004653d0(this_00,uVar12,uVar13,uVar14);
            *(undefined1 *)(puVar9 + 2) = 1;
            puVar7 = FUN_00473000(0xa8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
            iStack_4._0_1_ = 0x17;
            if (puVar7 == (ushort *)0x0) {
              puVar7 = (ushort *)0x0;
            }
            else {
              FUN_0047f5b0((int *)puVar7);
              iStack_4._0_1_ = 0x18;
              FUN_0047a110((undefined4 *)(puVar7 + 0x4c));
              *(undefined ***)puVar7 = &PTR_FUN_004b9ad8;
              puVar7[0x34] = 0;
              puVar7[0x35] = 0;
            }
            iStack_4 = CONCAT31(iStack_4._1_3_,0x12);
            (**(code **)(*(int *)puVar7 + 0xe4))();
            if (*(int *)(puVar7 + 2) == 0) {
              FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)puVar7);
            }
            (*(code *)puVar1[0x2c])();
            local_91 = '\x01';
            goto LAB_00465370;
          }
          if (puVar9 != (undefined4 *)0x0) {
            iStack_4._0_1_ = uVar2;
            (**(code **)*puVar9)();
          }
        }
      }
      local_91 = '\x01';
      goto LAB_00465370;
    }
  }
  if (((DAT_004cf7fc == '\0') && (cVar3 = (**(code **)(*(int *)this + 0x30))(), cVar3 != '\0')) &&
     ((uVar4 = FUN_00465390((void *)(param_1 + 0x1c),&PTR_FUN_004b1000,*(int *)(param_1 + 0x14),
                            *(int *)(param_1 + 0x18)), (char)uVar4 != '\0' &&
      (*(int *)(param_1 + 0x3c) == 0xd)))) {
    FUN_0047b980(s_Info_on_Ubersprite___s__Entry____004caa0c);
  }
LAB_00465370:
  *unaff_FS_OFFSET = local_c;
  return local_91;
}

