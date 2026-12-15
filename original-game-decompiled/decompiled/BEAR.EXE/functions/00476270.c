/* BEAR.EXE 00476270 FUN_00476270 | reconstructed */

char __thiscall FUN_00476270(int *param_1,ushort *param_2)

{
  undefined4 *this;
  int *this_00;
  bool bVar1;
  char cVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  int iVar8;
  char cVar9;
  int *piVar10;
  undefined4 *unaff_FS_OFFSET;
  int unaff_retaddr;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_68;
  ushort *puStack_60;
  undefined4 auStack_5c [2];
  undefined **ppuStack_54;
  undefined **ppuStack_50;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [12];
  int aiStack_38 [11];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  iVar5 = (int)param_2;
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aeee5;
  *unaff_FS_OFFSET = &uStack_c;
  piVar10 = (int *)0x0;
  if (param_1[0x1a] != 0) {
    *unaff_FS_OFFSET = uStack_c;
    return '\0';
  }
  uVar3 = FUN_00468500(param_1,param_2);
  cVar9 = (char)uVar3;
  uVar3 = FUN_0049d920((int)*(char *)(iVar5 + 0x38));
  cVar2 = (char)uVar3;
  uStack_68 = CONCAT13(cVar2,(undefined3)uStack_68);
  if (((cVar9 == '\0') && (DAT_004cf7fc != '\0')) && (*(int *)(iVar5 + 0x3c) != 0x1b)) {
    if (cVar2 == 'a') {
      FUN_0047c070(aiStack_38);
      uStack_4 = 0;
      puVar4 = FUN_00496900(s_Screen_Parse_File_004cad54,s_Text_File____txt__004cad68,&DAT_004cad84,
                            (char *)0x0);
      iVar5 = FUN_00479d90((char *)puVar4);
      if ((iVar5 != 0) && (uVar3 = FUN_0047c3c0(aiStack_38,(LPCSTR)puVar4,1), (char)uVar3 != '\0'))
      {
        (**(code **)(*param_1 + 0x170))();
      }
      FUN_0047c510(aiStack_38);
      if (puVar4 != (ushort *)0x0) {
        FUN_004738ac(puVar4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      }
      cVar9 = '\x01';
      uStack_4 = 0xffffffff;
      FUN_0047c2a0(aiStack_38);
    }
    else if (cVar2 == 's') {
      FUN_0047c070(aiStack_38);
      uStack_4 = 1;
      puVar4 = FUN_004969c0(s_Save_Screen_layout_004cad20,s_Map_File____map__004cad34,&DAT_004cad4c,
                            &DAT_004d1ae0);
      iVar5 = FUN_00479d90((char *)puVar4);
      if ((iVar5 != 0) && (uVar3 = FUN_0047c3c0(aiStack_38,(LPCSTR)puVar4,6), (char)uVar3 != '\0'))
      {
        (**(code **)(*param_1 + 0x28))();
      }
      if (puVar4 != (ushort *)0x0) {
        FUN_004738ac(puVar4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      }
      FUN_0047c510(aiStack_38);
      cVar9 = '\x01';
      uStack_4 = 0xffffffff;
      FUN_0047c2a0(aiStack_38);
    }
    else if (cVar2 == 'l') {
      FUN_0047c070(aiStack_38);
      uStack_4 = 2;
      puVar4 = FUN_00496900(s_Load_Screen_layout_004cad0c,s_Map_File____map__004cad34,&DAT_004cad4c,
                            (char *)0x0);
      if ((puVar4 != (ushort *)0x0) && ((char)*puVar4 != '\0')) {
        _strncpy(&DAT_004d1ae0,(char *)puVar4,0x104);
      }
      param_2 = (ushort *)0x0;
      iVar5 = FUN_00479d90((char *)puVar4);
      if ((((iVar5 != 0) && (uVar3 = FUN_0047c3c0(aiStack_38,(LPCSTR)puVar4,5), (char)uVar3 != '\0')
           ) && (bVar1 = FUN_00479ae0((int *)&param_2,aiStack_38), bVar1)) &&
         ((param_2 != (ushort *)0x0 &&
          (cVar2 = (**(code **)(*(int *)param_2 + 0x1c))(), cVar2 != '\0')))) {
        puVar6 = (undefined4 *)*param_1;
        (*(code *)puVar6[0x4f])();
        (*(code *)puVar6[0x2a])();
        (*(code *)puVar6[0x4d])();
        (**(code **)(*(int *)param_2 + 0x120))();
        (**(code **)(*(int *)param_2 + 0x130))();
        (**(code **)(*(int *)param_2 + 0x138))();
        if (param_1 != (int *)0x0) {
          (*(code *)*puVar6)();
        }
      }
      FUN_0047c510(aiStack_38);
      if (puVar4 != (ushort *)0x0) {
        FUN_004738ac(puVar4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      }
      cVar9 = '\x01';
      uStack_4 = 0xffffffff;
      FUN_0047c2a0(aiStack_38);
    }
    else {
      if (((cVar2 == 'p') || (cVar2 == 'c')) || (cVar2 == 'b')) {
        puStack_60 = FUN_00473000(0x7c,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
        uStack_4 = 3;
        if (puStack_60 != (ushort *)0x0) {
          piVar10 = FUN_004884b0((undefined4 *)puStack_60);
        }
        *(undefined1 *)((int)piVar10 + 9) = 1;
        uStack_4 = 0xffffffff;
        puVar4 = (ushort *)FUN_0047b390((void *)(DAT_004cfa48 + 0x820),(int)piVar10);
        puStack_60 = puVar4;
        iVar5 = (**(code **)(*param_1 + 0x70))();
        uStack_4 = 4;
        FUN_0040b430((void *)((int)param_2 + 0x10),auStack_5c,iVar5);
        ppuStack_50 = &PTR_FUN_004b11d0;
        uStack_4._0_1_ = 6;
        if (puVar4 == (ushort *)0x0) {
          if (piVar10 != (int *)0x0) {
            (**(code **)*piVar10)();
          }
        }
        else {
          uVar13 = 0xffffffec;
          uVar12 = 0xffffffec;
          this_00 = piVar10 + 0x16;
          uVar11 = 0x476997;
          iVar5 = FUN_00463050(auStack_44,0xffffffec,0xffffffec);
          param_2 = (ushort *)&stack0xffffff7c;
          uStack_4._0_1_ = 7;
          FUN_004014c0(auStack_5c,(undefined4 *)&stack0xffffff7c,iVar5);
          FUN_004653d0(this_00,uVar11,uVar12,uVar13);
          uVar13 = 0x14;
          uVar12 = 0xffffffec;
          uStack_4._0_1_ = 6;
          uVar11 = 0x4769ce;
          iVar5 = FUN_00463050(auStack_44,0xffffffec,0x14);
          param_2 = (ushort *)&stack0xffffff7c;
          uStack_4._0_1_ = 8;
          FUN_004014c0(auStack_5c,(undefined4 *)&stack0xffffff7c,iVar5);
          FUN_004653d0(this_00,uVar11,uVar12,uVar13);
          uVar13 = 0x14;
          uVar12 = 0x14;
          uStack_4._0_1_ = 6;
          uVar11 = 0x476a05;
          iVar5 = FUN_00463050(auStack_44,0x14,0x14);
          param_2 = (ushort *)&stack0xffffff7c;
          uStack_4._0_1_ = 9;
          FUN_004014c0(auStack_5c,(undefined4 *)&stack0xffffff7c,iVar5);
          FUN_004653d0(this_00,uVar11,uVar12,uVar13);
          uVar13 = 0xffffffec;
          uVar12 = 0x14;
          uStack_4._0_1_ = 6;
          uVar11 = 0x476a3c;
          iVar5 = FUN_00463050(auStack_44,0x14,0xffffffec);
          param_2 = (ushort *)&stack0xffffff7c;
          uStack_4._0_1_ = 10;
          FUN_004014c0(auStack_5c,(undefined4 *)&stack0xffffff7c,iVar5);
          FUN_004653d0(this_00,uVar11,uVar12,uVar13);
          *(undefined1 *)(piVar10 + 2) = 1;
          if (cVar2 == 'p') {
            param_2 = FUN_00473000(0x98,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
            uStack_4._0_1_ = 0xb;
            if (param_2 == (ushort *)0x0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = FUN_0047f5b0((int *)param_2);
            }
            uStack_4 = CONCAT31(uStack_4._1_3_,6);
            (**(code **)(*piVar10 + 0xe4))();
            (**(code **)(uStack_68 + 0xb0))();
          }
          else {
            param_2 = FUN_00473000(0xd8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
            uStack_4._0_1_ = 0xc;
            if (param_2 == (ushort *)0x0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = FUN_0047dbf0((int *)param_2);
            }
            piVar10[0x2f] = (uint)(cVar2 != 'c');
            uStack_4 = CONCAT31(uStack_4._1_3_,6);
            (**(code **)(*piVar10 + 0xe4))();
            (**(code **)(uStack_68 + 0xb0))();
          }
        }
      }
      else if (cVar2 == 't') {
        if (*(char *)(iVar5 + 0x38) == 'T') {
          param_2 = FUN_00473000(0xa8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          uStack_4 = 0xd;
          if (param_2 != (ushort *)0x0) {
            piVar10 = FUN_00477e50((undefined4 *)param_2);
          }
          iVar5 = *piVar10;
          uStack_4 = 0xffffffff;
          (**(code **)(iVar5 + 0x78))();
          (**(code **)(iVar5 + 0xe4))();
          if (piVar10[1] == 0) {
            FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)piVar10);
          }
          (**(code **)(*param_1 + 0xac))();
          (**(code **)(iVar5 + 0xa8))();
        }
        else {
          puVar4 = FUN_00473000(0xa8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          uStack_4 = 0xe;
          puStack_60 = puVar4;
          if (puVar4 == (ushort *)0x0) {
            puVar4 = (ushort *)0x0;
          }
          else {
            FUN_0047f5b0((int *)puVar4);
            uStack_4 = CONCAT31(uStack_4._1_3_,0xf);
            FUN_0047a110((undefined4 *)(puVar4 + 0x4c));
            *(undefined ***)puVar4 = &PTR_FUN_004b9ad8;
            puVar4[0x34] = 0;
            puVar4[0x35] = 0;
          }
          puStack_60 = FUN_00473000(0x7c,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
          uStack_4 = 0x10;
          if (puStack_60 == (ushort *)0x0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            puVar6 = FUN_004884b0((undefined4 *)puStack_60);
          }
          *(undefined1 *)((int)puVar6 + 9) = 1;
          uStack_4 = 0xffffffff;
          puVar7 = (ushort *)FUN_0047b390((void *)(DAT_004cfa48 + 0x820),(int)puVar6);
          puStack_60 = puVar7;
          iVar5 = (**(code **)(*param_1 + 0x70))();
          pcStack_8 = (code *)0x11;
          FUN_0040b430((void *)(unaff_retaddr + 0x10),&puStack_60,iVar5);
          pcStack_8._0_1_ = 0x13;
          ppuStack_54 = &PTR_FUN_004b11d0;
          if (puVar7 == (ushort *)0x0) {
            if (puVar6 != (undefined4 *)0x0) {
              (**(code **)*puVar6)();
            }
          }
          else {
            uVar13 = 0xffffffec;
            uVar12 = 0xffffffec;
            this = puVar6 + 0x16;
            uVar11 = 0x4766c8;
            iVar5 = FUN_00463050(auStack_48,0xffffffec,0xffffffec);
            pcStack_8._0_1_ = 0x14;
            FUN_004014c0(&puStack_60,(undefined4 *)&stack0xffffff78,iVar5);
            FUN_004653d0(this,uVar11,uVar12,uVar13);
            uVar13 = 0x14;
            uVar12 = 0xffffffec;
            pcStack_8._0_1_ = 0x13;
            uVar11 = 0x476700;
            iVar5 = FUN_00463050(auStack_48,0xffffffec,0x14);
            pcStack_8._0_1_ = 0x15;
            FUN_004014c0(&puStack_60,(undefined4 *)&stack0xffffff78,iVar5);
            FUN_004653d0(this,uVar11,uVar12,uVar13);
            uVar13 = 0x14;
            uVar12 = 0x14;
            pcStack_8._0_1_ = 0x13;
            uVar11 = 0x476738;
            iVar5 = FUN_00463050(auStack_48,0x14,0x14);
            pcStack_8._0_1_ = 0x16;
            FUN_004014c0(&puStack_60,(undefined4 *)&stack0xffffff78,iVar5);
            FUN_004653d0(this,uVar11,uVar12,uVar13);
            uVar13 = 0xffffffec;
            uVar12 = 0x14;
            pcStack_8._0_1_ = 0x13;
            uVar11 = 0x476770;
            iVar5 = FUN_00463050(auStack_48,0x14,0xffffffec);
            pcStack_8._0_1_ = 0x17;
            FUN_004014c0(&puStack_60,(undefined4 *)&stack0xffffff78,iVar5);
            FUN_004653d0(this,uVar11,uVar12,uVar13);
            iVar5 = *(int *)puVar4;
            pcStack_8._0_1_ = 0x13;
            *(undefined1 *)(puVar6 + 2) = 1;
            (**(code **)(iVar5 + 0xe4))();
          }
          if (*(int *)(puVar4 + 2) == 0) {
            FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)puVar4);
          }
          (**(code **)(uStack_68 + 0xac))();
          (**(code **)(*(int *)puVar4 + 0xa8))();
        }
      }
      else if (*(int *)(iVar5 + 0x3c) == 0xd) {
        iVar8 = FUN_00463050(auStack_44,5,5);
        param_2 = (ushort *)&stack0xffffff7c;
        uStack_4 = 0x18;
        FUN_0040b430((void *)(iVar5 + 0x10),(undefined4 *)&stack0xffffff7c,iVar8);
        (**(code **)(*param_1 + 0x168))();
      }
      else if (cVar2 == 'u') {
        puStack_60 = FUN_00473000(0x110,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
        uStack_4 = 0x19;
        if (puStack_60 == (ushort *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = FUN_00460fb0((undefined4 *)puStack_60);
        }
        iVar5 = *piVar10;
        uStack_4 = 0xffffffff;
        (**(code **)(iVar5 + 0x78))();
        (**(code **)(*param_1 + 0xac))();
        (**(code **)(iVar5 + 0xe4))();
        if (piVar10[1] == 0) {
          FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)piVar10);
        }
        (**(code **)(iVar5 + 0xa8))();
      }
      else {
        if (*(char *)(iVar5 + 0x38) != '\r') goto LAB_00476b2b;
        param_2 = (ushort *)&stack0xffffff7c;
        (**(code **)(*param_1 + 0x164))();
      }
      cVar9 = '\x01';
    }
  }
LAB_00476b2b:
  *unaff_FS_OFFSET = uStack_c;
  return cVar9;
}

