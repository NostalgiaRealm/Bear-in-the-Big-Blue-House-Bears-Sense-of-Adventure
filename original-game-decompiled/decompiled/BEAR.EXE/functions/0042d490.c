/* BEAR.EXE 0042d490 FUN_0042d490 | reconstructed */

undefined4 __thiscall FUN_0042d490(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *unaff_FS_OFFSET;
  int iStack_f8;
  undefined4 uStack_ac;
  undefined **ppuStack_a8;
  undefined **ppuStack_9c;
  undefined4 auStack_98 [2];
  undefined **ppuStack_90;
  undefined4 auStack_8c [2];
  undefined **ppuStack_84;
  undefined **ppuStack_78;
  undefined **ppuStack_6c;
  undefined **ppuStack_60;
  undefined4 uStack_58;
  undefined **ppuStack_54;
  undefined **ppuStack_48;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined **ppuStack_30;
  undefined **ppuStack_24;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004acae6;
  *unaff_FS_OFFSET = &uStack_c;
  switch(param_2[4] + -1) {
  case 0:
    FUN_0042d360((int)param_1);
    if (param_1[0x5c] == 0) {
      (**(code **)(*(int *)param_1[0x23] + 0x110))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))();
      uVar6 = 1;
    }
    else {
      (**(code **)(*(int *)param_1[0x23] + 0x110))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))();
      uVar6 = 1;
    }
    break;
  case 1:
    uVar6 = 1;
    goto LAB_0042d86a;
  case 2:
    cVar1 = (**(code **)(*(int *)param_1[0x23] + 0x16c))();
    if ((cVar1 == '\0') && (cVar1 = (**(code **)(*(int *)param_1[0x22] + 0x16c))(), cVar1 == '\0'))
    {
      (**(code **)(*(int *)param_1[0x33] + 0x158))();
      (**(code **)(*(int *)param_1[0x23] + 0x158))(s_WrongItemForWall_004c90a4);
      uVar6 = 1;
      break;
    }
    goto LAB_0042e01c;
  case 3:
    FUN_0042d230((int)param_1);
    (**(code **)(*(int *)param_1[0x24] + 0x154))();
    (**(code **)(*(int *)param_1[0x33] + 0x158))();
    pvVar4 = (void *)(**(code **)(*(int *)param_1[0x24] + 0x84))();
    ppuStack_18 = (undefined **)0x0;
    uVar6 = FUN_0040f8d0(pvVar4,auStack_98,2);
    ppuStack_18 = (undefined **)CONCAT31(ppuStack_18._1_3_,1);
    (**(code **)(*(int *)param_1[0x24] + 0x148))(uVar6);
    ppuStack_84 = &PTR_FUN_004b11d0;
    uStack_4 = 0xffffffff;
    ppuStack_3c = &PTR_FUN_004b11d0;
    FUN_00462ac0((void *)param_1[0x24],param_1[1],5);
    param_1[0x5c] = 0;
    uVar6 = 1;
    break;
  case 4:
    iStack_f8 = 0;
    piVar8 = param_1 + 0x34;
    do {
      uStack_4 = 0xffffffff;
      if (*(int *)(piVar8[-0xd] + 0x1c) != 0) {
        pvVar4 = (void *)(**(code **)(*(int *)param_1[0x24] + 0x84))();
        pcStack_8 = (code *)0x2;
        iVar2 = FUN_0040f8d0(pvVar4,&uStack_58,2);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,3);
        pvVar4 = (void *)(**(code **)(*(int *)param_1[0x24] + 0x7c))();
        uStack_c = CONCAT31(uStack_c._1_3_,4);
        FUN_004014c0(pvVar4,(undefined4 *)&stack0xfffffee4,iVar2);
        cVar1 = (**(code **)(*(int *)*piVar8 + 0x30))();
        ppuStack_9c = &PTR_FUN_004b11d0;
        ppuStack_54 = &PTR_FUN_004b11d0;
        uStack_4 = 0xffffffff;
        if (cVar1 != '\0') {
          (**(code **)(*(int *)param_1[iStack_f8 + 0x27] + 0x9c))();
          (**(code **)(*(int *)param_1[iStack_f8 + 0x34] + 0x134))();
          iVar2 = param_1[0x5c];
          param_1[0x5c] = iVar2 + 1;
          if (iVar2 + 1 == 3) {
            FUN_0042d360((int)param_1);
            (**(code **)(*(int *)param_1[0x24] + 0xa0))();
            pcStack_8 = (code *)0x5;
            (**(code **)(*(int *)param_1[0x24] + 0x14c))();
            uStack_c = 0xffffffff;
            (**(code **)(*(int *)param_1[iStack_f8 + 0x27] + 0x158))();
            uVar6 = 1;
          }
          else {
            FUN_0042d380(param_1,15000,param_1[1],1);
            (**(code **)(*(int *)param_1[iStack_f8 + 0x27] + 0x158))();
            uVar6 = 1;
          }
          goto switchD_0042deb8_default;
        }
      }
      piVar8 = piVar8 + 1;
      iStack_f8 = iStack_f8 + 1;
    } while (iStack_f8 < 3);
    uVar6 = 1;
    break;
  case 5:
    (**(code **)(*(int *)param_1[0x23] + 0x110))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))();
    uVar6 = 1;
    break;
  case 6:
    (**(code **)(*(int *)param_1[0x23] + 0x110))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))();
    FUN_00462ac0((void *)param_1[0x25],param_1[1],0xb);
    FUN_0042d330(param_1,param_1[1],10);
    uVar6 = 8;
LAB_0042d86a:
    FUN_0042d380(param_1,15000,param_1[1],uVar6);
    uVar6 = 1;
    break;
  case 7:
    FUN_0042d360((int)param_1);
    if (param_1[0x5c] == 0) {
      (**(code **)(*(int *)param_1[0x23] + 0x110))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))();
      uVar6 = 1;
    }
    else {
      (**(code **)(*(int *)param_1[0x23] + 0x110))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))();
      uVar6 = 1;
    }
    break;
  case 8:
    FUN_0042d380(param_1,15000,param_1[1],8);
    uVar6 = 1;
    break;
  case 9:
    cVar1 = (**(code **)(*(int *)param_1[0x23] + 0x16c))();
    if ((cVar1 == '\0') && (cVar1 = (**(code **)(*(int *)param_1[0x22] + 0x16c))(), cVar1 == '\0'))
    {
      (**(code **)(*(int *)param_1[0x33] + 0x158))();
      (**(code **)(*(int *)param_1[0x23] + 0x158))(s_WrongItemForRoof_004c906c);
      uVar6 = 1;
      break;
    }
    goto LAB_0042e01c;
  case 10:
    FUN_0042d290((int)param_1);
    (**(code **)(*(int *)param_1[0x25] + 0x154))();
    (**(code **)(*(int *)param_1[0x33] + 0x158))();
    pvVar4 = (void *)(**(code **)(*(int *)param_1[0x25] + 0x84))();
    ppuStack_18 = (undefined **)0x6;
    uVar6 = FUN_0040f8d0(pvVar4,&uStack_38,2);
    ppuStack_18 = (undefined **)CONCAT31(ppuStack_18._1_3_,7);
    (**(code **)(*(int *)param_1[0x25] + 0x148))(uVar6);
    ppuStack_24 = &PTR_FUN_004b11d0;
    uStack_4 = 0xffffffff;
    ppuStack_6c = &PTR_FUN_004b11d0;
    FUN_00462ac0((void *)param_1[0x25],param_1[1],0xc);
    param_1[0x5c] = 0;
    uVar6 = 1;
    break;
  case 0xb:
    iStack_f8 = 0;
    piVar8 = param_1 + 0x37;
    do {
      uStack_4 = 0xffffffff;
      if (*(int *)(piVar8[-0xd] + 0x1c) != 0) {
        pvVar4 = (void *)(**(code **)(*(int *)param_1[0x25] + 0x84))();
        pcStack_8 = (code *)0x8;
        iVar2 = FUN_0040f8d0(pvVar4,&uStack_ac,2);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,9);
        pvVar4 = (void *)(**(code **)(*(int *)param_1[0x25] + 0x7c))();
        uStack_c = CONCAT31(uStack_c._1_3_,10);
        FUN_004014c0(pvVar4,(undefined4 *)&stack0xfffffee4,iVar2);
        cVar1 = (**(code **)(*(int *)*piVar8 + 0x30))();
        ppuStack_a8 = &PTR_FUN_004b11d0;
        uStack_4 = 0xffffffff;
        ppuStack_90 = &PTR_FUN_004b11d0;
        if (cVar1 != '\0') {
          (**(code **)(*(int *)param_1[iStack_f8 + 0x2a] + 0x9c))();
          (**(code **)(*(int *)param_1[iStack_f8 + 0x37] + 0x134))();
          param_1[0x5c] = param_1[0x5c] + 1;
          (**(code **)(*(int *)param_1[0x33] + 0x158))();
          if (param_1[0x5c] == 4) {
            FUN_0042d360((int)param_1);
            (**(code **)(*(int *)param_1[0x25] + 0xa0))();
            uStack_14 = 0xb;
            (**(code **)(*(int *)param_1[0x25] + 0x14c))();
            ppuStack_18 = (undefined **)0xffffffff;
            (**(code **)(*(int *)param_1[iStack_f8 + 0x2a] + 0x158))(param_1[0x3d],param_1[1],0xd);
            uVar6 = 1;
          }
          else {
            FUN_0042d380(param_1,15000,param_1[1],8);
            (**(code **)(*(int *)param_1[iStack_f8 + 0x2a] + 0x158))(param_1[0x3d],0);
            uVar6 = 1;
          }
          goto switchD_0042deb8_default;
        }
      }
      piVar8 = piVar8 + 1;
      iStack_f8 = iStack_f8 + 1;
    } while (iStack_f8 < 4);
    uVar6 = 1;
    break;
  case 0xc:
    (**(code **)(*(int *)param_1[0x23] + 0x110))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))();
    FUN_0042d330(param_1,param_1[1],0xe);
    param_1[0x5c] = 0;
    uVar6 = 1;
    break;
  case 0xd:
    FUN_0042d2f0((int)param_1);
    piVar8 = (int *)param_2[5];
    if (piVar8 != (int *)0x0) {
      iVar2 = *piVar8;
      cVar1 = (**(code **)(iVar2 + 0x1c))();
      if (cVar1 != '\0') {
        iVar7 = 0;
        piVar3 = param_1 + 0x2e;
        do {
          if (piVar8 == (int *)*piVar3) break;
          iVar7 = iVar7 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar7 < 5);
        if (piVar8 == (int *)param_1[iVar7 + 0x2e]) {
          (**(code **)(iVar2 + 0x154))();
          (**(code **)(*(int *)param_1[0x33] + 0x158))();
          pvVar4 = (void *)(**(code **)(iVar2 + 0x84))();
          ppuStack_18 = (undefined **)0xc;
          uVar6 = FUN_0040f8d0(pvVar4,auStack_8c,2);
          ppuStack_18 = (undefined **)CONCAT31(ppuStack_18._1_3_,0xd);
          (**(code **)(iVar2 + 0x148))(uVar6);
          ppuStack_78 = &PTR_FUN_004b11d0;
          uStack_4 = 0xffffffff;
          ppuStack_60 = &PTR_FUN_004b11d0;
          FUN_00462ac0(piVar8,param_1[1],0xf);
          uVar6 = 1;
          break;
        }
      }
    }
    goto LAB_0042e01c;
  case 0xe:
    piVar8 = (int *)param_2[5];
    if (piVar8 != (int *)0x0) {
      iVar2 = *piVar8;
      cVar1 = (**(code **)(iVar2 + 0x1c))();
      if (cVar1 != '\0') {
        iVar7 = 0;
        piVar3 = param_1 + 0x2e;
        do {
          if (piVar8 == (int *)*piVar3) break;
          iVar7 = iVar7 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar7 < 5);
        if (piVar8 == (int *)param_1[iVar7 + 0x2e]) {
          if (*(char *)(param_1[0x3b] + 100) != '\0') {
            pvVar4 = (void *)(**(code **)(iVar2 + 0x84))();
            pcStack_8 = (code *)0xe;
            iVar5 = FUN_0040f8d0(pvVar4,&uStack_34,2);
            pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,0xf);
            pvVar4 = (void *)(**(code **)(iVar2 + 0x7c))();
            uStack_c = CONCAT31(uStack_c._1_3_,0x10);
            FUN_004014c0(pvVar4,(undefined4 *)&stack0xfffffee4,iVar5);
            cVar1 = (**(code **)(*(int *)param_1[0x3b] + 0x30))();
            uStack_4 = 0xffffffff;
            ppuStack_48 = &PTR_FUN_004b11d0;
            ppuStack_30 = &PTR_FUN_004b11d0;
            ppuStack_18 = &PTR_FUN_004b11d0;
            if (cVar1 != '\0') {
              (**(code **)(*(int *)param_1[0x3b] + 0x134))();
              pcStack_8 = (code *)0x11;
              (**(code **)(iVar2 + 0x14c))();
              uStack_c = 0x12;
              (**(code **)(iVar2 + 0x78))();
              uStack_10 = 0xffffffff;
              (**(code **)(iVar2 + 0x158))(s_InHouse_004c9048);
              iVar2 = param_1[0x5c];
              param_1[0x5c] = iVar2 + 1;
              if (iVar2 + 1 == 5) {
                (**(code **)(*param_1 + 0x144))(0);
              }
              (**(code **)(*(int *)param_1[0x23] + 0x110))();
              switch(iVar7) {
              case 0:
                (**(code **)(*(int *)param_1[0x22] + 0x158))();
                uVar6 = 1;
                break;
              case 1:
                (**(code **)(*(int *)param_1[0x30] + 0xc4))();
                (**(code **)(*(int *)param_1[0x22] + 0x158))();
                uVar6 = 1;
                break;
              case 2:
                (**(code **)(*(int *)param_1[0x22] + 0x158))();
                uVar6 = 1;
                break;
              case 3:
                (**(code **)(*(int *)param_1[0x22] + 0x158))();
                uVar6 = 1;
                break;
              case 4:
                (**(code **)(*(int *)param_1[0x22] + 0x158))();
                uVar6 = 1;
                break;
              default:
                goto LAB_0042e01c;
              }
              break;
            }
          }
          cVar1 = (**(code **)(*(int *)param_1[0x23] + 0x16c))();
          if ((cVar1 == '\0') &&
             (cVar1 = (**(code **)(*(int *)param_1[0x22] + 0x16c))(), cVar1 == '\0')) {
            (**(code **)(*(int *)param_1[0x33] + 0x158))();
            (**(code **)(*(int *)param_1[0x23] + 0x158))(s_WrongPlaceForFurniture_004c8fc8);
            uVar6 = 1;
            break;
          }
        }
      }
    }
    goto LAB_0042e01c;
  case 0xf:
    FUN_0042d380(param_1,1000,param_1[1],0x11);
    uVar6 = 1;
    break;
  case 0x10:
    (**(code **)(*(int *)param_1[0x23] + 0x110))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))();
    uVar6 = 1;
    break;
  case 0x11:
    FUN_00404510(DAT_004cf698,5,1,3);
    FUN_00474c80(s_TouchChoiceScreen_004c6dd0);
LAB_0042e01c:
    uVar6 = 1;
    break;
  default:
    uVar6 = FUN_00476b50(param_1,param_2);
  }
switchD_0042deb8_default:
  *unaff_FS_OFFSET = uStack_c;
  return uVar6;
}

