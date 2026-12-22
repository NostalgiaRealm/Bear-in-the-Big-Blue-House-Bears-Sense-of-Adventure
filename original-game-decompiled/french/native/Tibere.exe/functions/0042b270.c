/* Tibere.exe 0042b270 FUN_0042b270 | reconstructed */

undefined4 __thiscall FUN_0042b270(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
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
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a6dc6;
  pvStack_c = ExceptionList;
  switch(param_2[4] + -1) {
  case 0:
    ExceptionList = &pvStack_c;
    FUN_0042b140((int)param_1);
    if (param_1[0x5c] == 0) {
      (**(code **)(*(int *)param_1[0x23] + 0x110))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))();
      uVar5 = 1;
    }
    else {
      (**(code **)(*(int *)param_1[0x23] + 0x110))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))();
      uVar5 = 1;
    }
    break;
  case 1:
    uVar5 = 1;
    ExceptionList = &pvStack_c;
    goto LAB_0042b317;
  case 2:
    ExceptionList = &pvStack_c;
    cVar1 = (**(code **)(*(int *)param_1[0x23] + 0x16c))();
    if ((cVar1 == '\0') && (cVar1 = (**(code **)(*(int *)param_1[0x22] + 0x16c))(), cVar1 == '\0'))
    {
      (**(code **)(*(int *)param_1[0x33] + 0x158))();
      (**(code **)(*(int *)param_1[0x23] + 0x158))(s_WrongItemForWall_004c40b0);
    }
    uVar5 = 1;
    break;
  case 3:
    ExceptionList = &pvStack_c;
    FUN_0042b010((int)param_1);
    (**(code **)(*(int *)param_1[0x24] + 0x154))();
    (**(code **)(*(int *)param_1[0x33] + 0x158))();
    pvVar3 = (void *)(**(code **)(*(int *)param_1[0x24] + 0x84))();
    ppuStack_18 = (undefined **)0x0;
    uVar5 = FUN_0040ec30(pvVar3,auStack_98,2);
    ppuStack_18 = (undefined **)CONCAT31(ppuStack_18._1_3_,1);
    (**(code **)(*(int *)param_1[0x24] + 0x148))(uVar5);
    ppuStack_84 = &PTR_FUN_004ab4e0;
    uStack_4 = 0xffffffff;
    ppuStack_3c = &PTR_FUN_004ab4e0;
    FUN_0045f100((void *)param_1[0x24],param_1[1],5);
    param_1[0x5c] = 0;
    uVar5 = 1;
    break;
  case 4:
    iStack_f8 = 0;
    piVar7 = param_1 + 0x34;
    ExceptionList = &pvStack_c;
    do {
      uStack_4 = 0xffffffff;
      if (*(int *)(piVar7[-0xd] + 0x1c) != 0) {
        pvVar3 = (void *)(**(code **)(*(int *)param_1[0x24] + 0x84))();
        pcStack_8 = (code *)0x2;
        iVar6 = FUN_0040ec30(pvVar3,&uStack_58,2);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,3);
        pvVar3 = (void *)(**(code **)(*(int *)param_1[0x24] + 0x7c))();
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,4);
        FUN_00401440(pvVar3,(undefined4 *)&stack0xfffffee4,iVar6);
        cVar1 = (**(code **)(*(int *)*piVar7 + 0x30))();
        ppuStack_9c = &PTR_FUN_004ab4e0;
        ppuStack_54 = &PTR_FUN_004ab4e0;
        uStack_4 = 0xffffffff;
        if (cVar1 != '\0') {
          (**(code **)(*(int *)param_1[iStack_f8 + 0x27] + 0x9c))();
          (**(code **)(*(int *)param_1[iStack_f8 + 0x34] + 0x134))();
          iVar6 = param_1[0x5c];
          param_1[0x5c] = iVar6 + 1;
          if (iVar6 + 1 == 3) {
            FUN_0042b140((int)param_1);
            (**(code **)(*(int *)param_1[0x24] + 0xa0))();
            pcStack_8 = (code *)0x5;
            (**(code **)(*(int *)param_1[0x24] + 0x14c))();
            pvStack_c = (void *)0xffffffff;
            (**(code **)(*(int *)param_1[iStack_f8 + 0x27] + 0x158))();
            ExceptionList = pvStack_c;
            return 1;
          }
          FUN_0042b160(param_1,15000,param_1[1],1);
          (**(code **)(*(int *)param_1[iStack_f8 + 0x27] + 0x158))();
          ExceptionList = pvStack_c;
          return 1;
        }
      }
      piVar7 = piVar7 + 1;
      iStack_f8 = iStack_f8 + 1;
    } while (iStack_f8 < 3);
    uVar5 = 1;
    break;
  case 5:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x23] + 0x110))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))();
    uVar5 = 1;
    break;
  case 6:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x23] + 0x110))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))();
    FUN_0045f100((void *)param_1[0x25],param_1[1],0xb);
    FUN_0042b110(param_1,param_1[1],10);
    uVar5 = 8;
LAB_0042b317:
    FUN_0042b160(param_1,15000,param_1[1],uVar5);
    goto switchD_0042bc9e_default;
  case 7:
    ExceptionList = &pvStack_c;
    FUN_0042b140((int)param_1);
    if (param_1[0x5c] == 0) {
      (**(code **)(*(int *)param_1[0x23] + 0x110))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))();
      uVar5 = 1;
    }
    else {
      (**(code **)(*(int *)param_1[0x23] + 0x110))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))();
      uVar5 = 1;
    }
    break;
  case 8:
    ExceptionList = &pvStack_c;
    FUN_0042b160(param_1,15000,param_1[1],8);
    uVar5 = 1;
    break;
  case 9:
    ExceptionList = &pvStack_c;
    cVar1 = (**(code **)(*(int *)param_1[0x23] + 0x16c))();
    if ((cVar1 == '\0') && (cVar1 = (**(code **)(*(int *)param_1[0x22] + 0x16c))(), cVar1 == '\0'))
    {
      (**(code **)(*(int *)param_1[0x33] + 0x158))();
      (**(code **)(*(int *)param_1[0x23] + 0x158))(s_WrongItemForRoof_004c4078);
      ExceptionList = pvStack_c;
      return 1;
    }
    goto switchD_0042bc9e_default;
  case 10:
    ExceptionList = &pvStack_c;
    FUN_0042b070((int)param_1);
    (**(code **)(*(int *)param_1[0x25] + 0x154))();
    (**(code **)(*(int *)param_1[0x33] + 0x158))();
    pvVar3 = (void *)(**(code **)(*(int *)param_1[0x25] + 0x84))();
    ppuStack_18 = (undefined **)0x6;
    uVar5 = FUN_0040ec30(pvVar3,&uStack_38,2);
    ppuStack_18 = (undefined **)CONCAT31(ppuStack_18._1_3_,7);
    (**(code **)(*(int *)param_1[0x25] + 0x148))(uVar5);
    ppuStack_24 = &PTR_FUN_004ab4e0;
    uStack_4 = 0xffffffff;
    ppuStack_6c = &PTR_FUN_004ab4e0;
    FUN_0045f100((void *)param_1[0x25],param_1[1],0xc);
    param_1[0x5c] = 0;
    uVar5 = 1;
    break;
  case 0xb:
    iStack_f8 = 0;
    piVar7 = param_1 + 0x37;
    ExceptionList = &pvStack_c;
    do {
      uStack_4 = 0xffffffff;
      if (*(int *)(piVar7[-0xd] + 0x1c) != 0) {
        pvVar3 = (void *)(**(code **)(*(int *)param_1[0x25] + 0x84))();
        pcStack_8 = (code *)0x8;
        iVar6 = FUN_0040ec30(pvVar3,&uStack_ac,2);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,9);
        pvVar3 = (void *)(**(code **)(*(int *)param_1[0x25] + 0x7c))();
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,10);
        FUN_00401440(pvVar3,(undefined4 *)&stack0xfffffee4,iVar6);
        cVar1 = (**(code **)(*(int *)*piVar7 + 0x30))();
        ppuStack_a8 = &PTR_FUN_004ab4e0;
        uStack_4 = 0xffffffff;
        ppuStack_90 = &PTR_FUN_004ab4e0;
        if (cVar1 != '\0') {
          (**(code **)(*(int *)param_1[iStack_f8 + 0x2a] + 0x9c))();
          (**(code **)(*(int *)param_1[iStack_f8 + 0x37] + 0x134))();
          param_1[0x5c] = param_1[0x5c] + 1;
          (**(code **)(*(int *)param_1[0x33] + 0x158))();
          if (param_1[0x5c] == 4) {
            FUN_0042b140((int)param_1);
            (**(code **)(*(int *)param_1[0x25] + 0xa0))();
            uStack_14 = 0xb;
            (**(code **)(*(int *)param_1[0x25] + 0x14c))();
            ppuStack_18 = (undefined **)0xffffffff;
            (**(code **)(*(int *)param_1[iStack_f8 + 0x2a] + 0x158))(param_1[0x3d],param_1[1],0xd);
            ExceptionList = pvStack_c;
            return 1;
          }
          FUN_0042b160(param_1,15000,param_1[1],8);
          (**(code **)(*(int *)param_1[iStack_f8 + 0x2a] + 0x158))(param_1[0x3d],0);
          ExceptionList = pvStack_c;
          return 1;
        }
      }
      piVar7 = piVar7 + 1;
      iStack_f8 = iStack_f8 + 1;
    } while (iStack_f8 < 4);
    uVar5 = 1;
    break;
  case 0xc:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x23] + 0x110))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))();
    FUN_0042b110(param_1,param_1[1],0xe);
    param_1[0x5c] = 0;
    uVar5 = 1;
    break;
  case 0xd:
    ExceptionList = &pvStack_c;
    FUN_0042b0d0((int)param_1);
    piVar7 = (int *)param_2[5];
    if ((piVar7 != (int *)0x0) && (cVar1 = (**(code **)(*piVar7 + 0x1c))(), cVar1 != '\0')) {
      iVar6 = 0;
      piVar2 = param_1 + 0x2e;
      do {
        if (piVar7 == (int *)*piVar2) break;
        iVar6 = iVar6 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar6 < 5);
      if (piVar7 == (int *)param_1[iVar6 + 0x2e]) {
        (**(code **)(*piVar7 + 0x154))();
        (**(code **)(*(int *)param_1[0x33] + 0x158))();
        pvVar3 = (void *)(**(code **)(*piVar7 + 0x84))();
        ppuStack_18 = (undefined **)0xc;
        uVar5 = FUN_0040ec30(pvVar3,auStack_8c,2);
        ppuStack_18 = (undefined **)CONCAT31(ppuStack_18._1_3_,0xd);
        (**(code **)(*piVar7 + 0x148))(uVar5);
        ppuStack_78 = &PTR_FUN_004ab4e0;
        uStack_4 = 0xffffffff;
        ppuStack_60 = &PTR_FUN_004ab4e0;
        FUN_0045f100(piVar7,param_1[1],0xf);
        ExceptionList = pvStack_c;
        return 1;
      }
    }
    goto switchD_0042bc9e_default;
  case 0xe:
    piVar7 = (int *)param_2[5];
    if ((piVar7 != (int *)0x0) &&
       (ExceptionList = &pvStack_c, cVar1 = (**(code **)(*piVar7 + 0x1c))(), cVar1 != '\0')) {
      iVar6 = 0;
      piVar2 = param_1 + 0x2e;
      do {
        if (piVar7 == (int *)*piVar2) break;
        iVar6 = iVar6 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar6 < 5);
      if (piVar7 == (int *)param_1[iVar6 + 0x2e]) {
        if (*(char *)(param_1[0x3b] + 100) != '\0') {
          pvVar3 = (void *)(**(code **)(*piVar7 + 0x84))();
          pcStack_8 = (code *)0xe;
          iVar4 = FUN_0040ec30(pvVar3,&uStack_34,2);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,0xf);
          pvVar3 = (void *)(**(code **)(*piVar7 + 0x7c))();
          pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,0x10);
          FUN_00401440(pvVar3,(undefined4 *)&stack0xfffffee4,iVar4);
          cVar1 = (**(code **)(*(int *)param_1[0x3b] + 0x30))();
          uStack_4 = 0xffffffff;
          ppuStack_48 = &PTR_FUN_004ab4e0;
          ppuStack_30 = &PTR_FUN_004ab4e0;
          ppuStack_18 = &PTR_FUN_004ab4e0;
          if (cVar1 != '\0') {
            (**(code **)(*(int *)param_1[0x3b] + 0x134))();
            pcStack_8 = (code *)0x11;
            (**(code **)(*piVar7 + 0x14c))();
            pvStack_c = (void *)0x12;
            (**(code **)(*piVar7 + 0x78))();
            uStack_10 = 0xffffffff;
            (**(code **)(*piVar7 + 0x158))(s_InHouse_004c4054);
            iVar4 = param_1[0x5c];
            param_1[0x5c] = iVar4 + 1;
            if (iVar4 + 1 == 5) {
              (**(code **)(*param_1 + 0x144))(0);
            }
            (**(code **)(*(int *)param_1[0x23] + 0x110))();
            switch(iVar6) {
            case 0:
              (**(code **)(*(int *)param_1[0x22] + 0x158))();
              ExceptionList = pvStack_c;
              return 1;
            case 1:
              (**(code **)(*(int *)param_1[0x30] + 0xc4))();
              (**(code **)(*(int *)param_1[0x22] + 0x158))();
              ExceptionList = pvStack_c;
              return 1;
            case 2:
              (**(code **)(*(int *)param_1[0x22] + 0x158))();
              ExceptionList = pvStack_c;
              return 1;
            case 3:
              (**(code **)(*(int *)param_1[0x22] + 0x158))();
              ExceptionList = pvStack_c;
              return 1;
            case 4:
              (**(code **)(*(int *)param_1[0x22] + 0x158))();
              ExceptionList = pvStack_c;
              return 1;
            }
            goto switchD_0042bc9e_default;
          }
        }
        cVar1 = (**(code **)(*(int *)param_1[0x23] + 0x16c))();
        if ((cVar1 == '\0') &&
           (cVar1 = (**(code **)(*(int *)param_1[0x22] + 0x16c))(), cVar1 == '\0')) {
          (**(code **)(*(int *)param_1[0x33] + 0x158))();
          (**(code **)(*(int *)param_1[0x23] + 0x158))(s_WrongPlaceForFurniture_004c3fd4);
          ExceptionList = pvStack_c;
          return 1;
        }
      }
    }
switchD_0042bc9e_default:
    uVar5 = 1;
    break;
  case 0xf:
    ExceptionList = &pvStack_c;
    FUN_0042b160(param_1,1000,param_1[1],0x11);
    uVar5 = 1;
    break;
  case 0x10:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x23] + 0x110))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))();
    uVar5 = 1;
    break;
  case 0x11:
    ExceptionList = &pvStack_c;
    FUN_00403e50(DAT_004ca728,5,1,3);
    FUN_00471170(s_TouchChoiceScreen_004c1dc0);
    uVar5 = 1;
    break;
  default:
    ExceptionList = &pvStack_c;
    uVar5 = FUN_00472df0(param_1,param_2);
  }
  ExceptionList = pvStack_c;
  return uVar5;
}

