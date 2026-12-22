/* Tibere.exe 00472590 FUN_00472590 | reconstructed */

char __thiscall FUN_00472590(int *param_1,ushort *param_2)

{
  undefined4 *this;
  int *this_00;
  char cVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  int iVar9;
  void *this_01;
  int *piVar10;
  int unaff_retaddr;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ushort *puStack_60;
  undefined4 auStack_5c [2];
  undefined **ppuStack_54;
  undefined **ppuStack_50;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [12];
  int aiStack_38 [11];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  iVar6 = (int)param_2;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8fc5;
  pvStack_c = ExceptionList;
  piVar10 = (int *)0x0;
  if (param_1[0x1a] == 0) {
    ExceptionList = &pvStack_c;
    uVar4 = FUN_00465460(param_1,param_2);
    cVar3 = (char)uVar4;
    uVar4 = FUN_0049959d(this_01,(int)*(char *)(iVar6 + 0x38));
    cVar1 = (char)uVar4;
    if (((cVar3 == '\0') && (DAT_004ca888 != '\0')) && (*(int *)(iVar6 + 0x3c) != 0x1b)) {
      if (cVar1 == 'a') {
        FUN_004787b0(aiStack_38);
        uStack_4 = 0;
        puVar5 = FUN_00491480(s_Screen_Parse_File_004c5d54,s_Text_File____txt__004c5d68,
                              &DAT_004c5d84,(char *)0x0);
        iVar6 = FUN_004765e0((char *)puVar5);
        if ((iVar6 != 0) && (uVar4 = FUN_004789b0(aiStack_38,(LPCSTR)puVar5,1), (char)uVar4 != '\0')
           ) {
          (**(code **)(*param_1 + 0x170))();
        }
        FUN_00478b00(aiStack_38);
        if (puVar5 != (ushort *)0x0) {
          FUN_00470210(puVar5,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
        }
        cVar3 = '\x01';
        uStack_4 = 0xffffffff;
        FUN_00478890(aiStack_38);
      }
      else if (cVar1 == 's') {
        FUN_004787b0(aiStack_38);
        uStack_4 = 1;
        puVar5 = FUN_00491540(s_Save_Screen_layout_004c5d20,s_Map_File____map__004c5d34,
                              &DAT_004c5d4c,&DAT_004ccb54);
        iVar6 = FUN_004765e0((char *)puVar5);
        if ((iVar6 != 0) && (uVar4 = FUN_004789b0(aiStack_38,(LPCSTR)puVar5,6), (char)uVar4 != '\0')
           ) {
          (**(code **)(*param_1 + 0x28))();
        }
        if (puVar5 != (ushort *)0x0) {
          FUN_00470210(puVar5,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
        }
        FUN_00478b00(aiStack_38);
        cVar3 = '\x01';
        uStack_4 = 0xffffffff;
        FUN_00478890(aiStack_38);
      }
      else if (cVar1 == 'l') {
        FUN_004787b0(aiStack_38);
        uStack_4 = 2;
        puVar5 = FUN_00491480(s_Load_Screen_layout_004c5d0c,s_Map_File____map__004c5d34,
                              &DAT_004c5d4c,(char *)0x0);
        if ((puVar5 != (ushort *)0x0) && ((char)*puVar5 != '\0')) {
          _strncpy(&DAT_004ccb54,(char *)puVar5,0x104);
        }
        param_2 = (ushort *)0x0;
        iVar6 = FUN_004765e0((char *)puVar5);
        if ((((iVar6 != 0) &&
             (uVar4 = FUN_004789b0(aiStack_38,(LPCSTR)puVar5,5), (char)uVar4 != '\0')) &&
            (bVar2 = FUN_00476230((int *)&param_2,aiStack_38), bVar2)) &&
           ((param_2 != (ushort *)0x0 &&
            (cVar3 = (**(code **)(*(int *)param_2 + 0x1c))(), cVar3 != '\0')))) {
          (**(code **)(*param_1 + 0x13c))();
          (**(code **)(*param_1 + 0xa8))();
          (**(code **)(*param_1 + 0x134))();
          (**(code **)(*(int *)param_2 + 0x120))();
          (**(code **)(*(int *)param_2 + 0x130))();
          (**(code **)(*(int *)param_2 + 0x138))();
          if (param_1 != (int *)0x0) {
            (**(code **)*param_1)();
          }
        }
        FUN_00478b00(aiStack_38);
        if (puVar5 != (ushort *)0x0) {
          FUN_00470210(puVar5,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
        }
        cVar3 = '\x01';
        uStack_4 = 0xffffffff;
        FUN_00478890(aiStack_38);
      }
      else {
        if (((cVar1 == 'p') || (cVar1 == 'c')) || (cVar1 == 'b')) {
          param_2 = FUN_0046f980(0x7c,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          uStack_4 = 3;
          if (param_2 != (ushort *)0x0) {
            piVar10 = FUN_004834b0((undefined4 *)param_2);
          }
          *(undefined1 *)((int)piVar10 + 9) = 1;
          uStack_4 = 0xffffffff;
          uVar4 = FUN_00477b10((void *)(DAT_004caacc + 0x820),(int)piVar10);
          iVar9 = (**(code **)(*param_1 + 0x70))();
          FUN_0040aa90((void *)(iVar6 + 0x10),auStack_5c,iVar9);
          uStack_4 = 4;
          ppuStack_50 = &PTR_FUN_004ab4e0;
          if (uVar4 == 0) {
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)();
            }
          }
          else {
            uVar13 = 0xffffffec;
            uVar12 = 0xffffffec;
            this_00 = piVar10 + 0x16;
            uVar11 = 0x472c75;
            iVar6 = FUN_0045f660(auStack_44,0xffffffec,0xffffffec);
            param_2 = (ushort *)&stack0xffffff80;
            uStack_4._0_1_ = 5;
            FUN_00401440(auStack_5c,(undefined4 *)&stack0xffffff80,iVar6);
            FUN_00462650(this_00,uVar11,uVar12,uVar13);
            uVar13 = 0x14;
            uVar12 = 0xffffffec;
            uVar11 = 0x472ca8;
            iVar6 = FUN_0045f660(auStack_44,0xffffffec,0x14);
            param_2 = (ushort *)&stack0xffffff80;
            uStack_4._0_1_ = 6;
            FUN_00401440(auStack_5c,(undefined4 *)&stack0xffffff80,iVar6);
            FUN_00462650(this_00,uVar11,uVar12,uVar13);
            uVar13 = 0x14;
            uVar12 = 0x14;
            uVar11 = 0x472cd8;
            iVar6 = FUN_0045f660(auStack_44,0x14,0x14);
            param_2 = (ushort *)&stack0xffffff80;
            uStack_4._0_1_ = 7;
            FUN_00401440(auStack_5c,(undefined4 *)&stack0xffffff80,iVar6);
            FUN_00462650(this_00,uVar11,uVar12,uVar13);
            uVar13 = 0xffffffec;
            uVar12 = 0x14;
            uVar11 = 0x472d0b;
            iVar6 = FUN_0045f660(auStack_44,0x14,0xffffffec);
            param_2 = (ushort *)&stack0xffffff80;
            uStack_4._0_1_ = 8;
            FUN_00401440(auStack_5c,(undefined4 *)&stack0xffffff80,iVar6);
            FUN_00462650(this_00,uVar11,uVar12,uVar13);
            *(undefined1 *)(piVar10 + 2) = 1;
            if (cVar1 == 'p') {
              param_2 = FUN_0046f980(0x98,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
              uStack_4._0_1_ = 9;
              if (param_2 == (ushort *)0x0) {
                piVar10 = (int *)0x0;
              }
              else {
                piVar10 = FUN_0047bb80((int *)param_2);
              }
            }
            else {
              param_2 = FUN_0046f980(0xd8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
              uStack_4._0_1_ = 10;
              if (param_2 == (ushort *)0x0) {
                piVar10 = (int *)0x0;
              }
              else {
                piVar10 = FUN_0047a260((int *)param_2);
              }
              piVar10[0x2f] = (uint)(cVar1 != 'c');
            }
            uStack_4 = CONCAT31(uStack_4._1_3_,4);
            (**(code **)(*piVar10 + 0xe4))();
            (**(code **)(*param_1 + 0xb0))();
          }
        }
        else if (cVar1 == 't') {
          if (*(char *)(iVar6 + 0x38) == 'T') {
            param_2 = FUN_0046f980(0xa8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
            uStack_4 = 0xb;
            if (param_2 != (ushort *)0x0) {
              piVar10 = FUN_00474030((undefined4 *)param_2);
            }
            uStack_4 = 0xffffffff;
            (**(code **)(*piVar10 + 0x78))();
            (**(code **)(*piVar10 + 0xe4))();
            if (piVar10[1] == 0) {
              FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)piVar10);
            }
            (**(code **)(*param_1 + 0xac))();
            (**(code **)(*piVar10 + 0xa8))();
          }
          else {
            puVar5 = FUN_0046f980(0xa8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
            uStack_4 = 0xc;
            puStack_60 = puVar5;
            if (puVar5 == (ushort *)0x0) {
              puVar5 = (ushort *)0x0;
            }
            else {
              FUN_0047bb80((int *)puVar5);
              uStack_4 = CONCAT31(uStack_4._1_3_,0xd);
              FUN_00476970((undefined4 *)(puVar5 + 0x4c));
              *(undefined ***)puVar5 = &PTR_FUN_004b3b20;
              puVar5[0x34] = 0;
              puVar5[0x35] = 0;
            }
            puStack_60 = FUN_0046f980(0x7c,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
            uStack_4 = 0xe;
            if (puStack_60 == (ushort *)0x0) {
              puVar7 = (undefined4 *)0x0;
            }
            else {
              puVar7 = FUN_004834b0((undefined4 *)puStack_60);
            }
            *(undefined1 *)((int)puVar7 + 9) = 1;
            uStack_4 = 0xffffffff;
            puVar8 = (ushort *)FUN_00477b10((void *)(DAT_004caacc + 0x820),(int)puVar7);
            puStack_60 = puVar8;
            iVar6 = (**(code **)(*param_1 + 0x70))();
            FUN_0040aa90((void *)(unaff_retaddr + 0x10),&puStack_60,iVar6);
            pcStack_8 = (code *)0xf;
            ppuStack_54 = &PTR_FUN_004ab4e0;
            if (puVar8 == (ushort *)0x0) {
              if (puVar7 != (undefined4 *)0x0) {
                (**(code **)*puVar7)();
              }
            }
            else {
              uVar13 = 0xffffffec;
              uVar12 = 0xffffffec;
              this = puVar7 + 0x16;
              uVar11 = 0x4729d0;
              iVar6 = FUN_0045f660(auStack_48,0xffffffec,0xffffffec);
              pcStack_8._0_1_ = 0x10;
              FUN_00401440(&puStack_60,(undefined4 *)&stack0xffffff7c,iVar6);
              FUN_00462650(this,uVar11,uVar12,uVar13);
              uVar13 = 0x14;
              uVar12 = 0xffffffec;
              uVar11 = 0x472a00;
              iVar6 = FUN_0045f660(auStack_48,0xffffffec,0x14);
              pcStack_8._0_1_ = 0x11;
              FUN_00401440(&puStack_60,(undefined4 *)&stack0xffffff7c,iVar6);
              FUN_00462650(this,uVar11,uVar12,uVar13);
              uVar13 = 0x14;
              uVar12 = 0x14;
              uVar11 = 0x472a33;
              iVar6 = FUN_0045f660(auStack_48,0x14,0x14);
              pcStack_8._0_1_ = 0x12;
              FUN_00401440(&puStack_60,(undefined4 *)&stack0xffffff7c,iVar6);
              FUN_00462650(this,uVar11,uVar12,uVar13);
              uVar13 = 0xffffffec;
              uVar12 = 0x14;
              uVar11 = 0x472a63;
              iVar6 = FUN_0045f660(auStack_48,0x14,0xffffffec);
              pcStack_8._0_1_ = 0x13;
              FUN_00401440(&puStack_60,(undefined4 *)&stack0xffffff7c,iVar6);
              FUN_00462650(this,uVar11,uVar12,uVar13);
              *(undefined1 *)(puVar7 + 2) = 1;
              pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,0xf);
              (**(code **)(*(int *)puVar5 + 0xe4))();
            }
            if (*(int *)(puVar5 + 2) == 0) {
              FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)puVar5);
            }
            (**(code **)(*param_1 + 0xac))();
            (**(code **)(*(int *)puVar5 + 0xa8))();
          }
        }
        else if (*(int *)(iVar6 + 0x3c) == 0xd) {
          iVar9 = FUN_0045f660(auStack_44,5,5);
          param_2 = (ushort *)&stack0xffffff80;
          uStack_4 = 0x14;
          FUN_0040aa90((void *)(iVar6 + 0x10),(undefined4 *)&stack0xffffff80,iVar9);
          (**(code **)(*param_1 + 0x168))();
        }
        else if (cVar1 == 'u') {
          puStack_60 = FUN_0046f980(0x110,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
          uStack_4 = 0x15;
          if (puStack_60 == (ushort *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = FUN_0045de20((undefined4 *)puStack_60);
          }
          uStack_4 = 0xffffffff;
          (**(code **)(*piVar10 + 0x78))();
          (**(code **)(*param_1 + 0xac))();
          (**(code **)(*piVar10 + 0xe4))();
          if (piVar10[1] == 0) {
            FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)piVar10);
          }
          (**(code **)(*piVar10 + 0xa8))();
        }
        else {
          if (*(char *)(iVar6 + 0x38) != '\r') {
            ExceptionList = pvStack_c;
            return '\0';
          }
          param_2 = (ushort *)&stack0xffffff80;
          (**(code **)(*param_1 + 0x164))();
        }
        cVar3 = '\x01';
      }
    }
  }
  else {
    cVar3 = '\0';
  }
  ExceptionList = pvStack_c;
  return cVar3;
}

