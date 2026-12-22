/* Tibere.exe 004060b0 FUN_004060b0 | reconstructed */

undefined4 __thiscall FUN_004060b0(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined **ppuStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int *piStack_48;
  char cStack_44;
  undefined1 uStack_3c;
  undefined **ppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  char cStack_1c;
  undefined1 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5920;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 0:
    if (param_1[0x23] != 0) {
      ExceptionList = &pvStack_c;
      iVar7 = FUN_00403e20(DAT_004ca728,0x11,1);
      if (iVar7 == 0) {
        FUN_00403e50(DAT_004ca728,0x11,1,1);
        (**(code **)(*param_1 + 0x144))(1);
        FUN_00405d50();
        if ((int *)param_1[0x33] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x33] + 0x158))(s_MapIntro_004c0aa8,param_1[1],0xe);
        }
      }
      if (*(int *)(param_1[0x23] + 0x1c) < 0) {
        FUN_00405f70((int)param_1);
        (**(code **)(*(int *)param_1[0x23] + 0x9c))();
        ExceptionList = pvStack_c;
        return 1;
      }
LAB_0040628b:
      FUN_00405f70((int)param_1);
    }
    goto LAB_00406290;
  case 1:
    if (param_1[0x26] != 0) {
      ExceptionList = &pvStack_c;
      iVar7 = FUN_00403e20(DAT_004ca728,0x11,0);
      if (iVar7 == 0) {
        (**(code **)(*param_1 + 0x144))(1);
        FUN_00405d50();
        if ((int *)param_1[0x33] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x33] + 0x158))(s_InventoryIntro_004c0a98,param_1[1],0xe);
        }
        FUN_00403e50(DAT_004ca728,0x11,0,1);
      }
      if (*(int *)(param_1[0x26] + 0x1c) < 0) {
        FUN_00405f70((int)param_1);
        (**(code **)(*(int *)param_1[0x26] + 0x9c))();
        ExceptionList = pvStack_c;
        return 1;
      }
      goto LAB_0040628b;
    }
    goto LAB_00406290;
  case 2:
    if ((*(int **)(param_2 + 0x14) != (int *)0x0) &&
       (ExceptionList = &pvStack_c,
       cVar1 = (**(code **)(**(int **)(param_2 + 0x14) + 0x1c))(DAT_004ca884), cVar1 != '\0')) {
      (**(code **)(*param_1 + 0x144))(1);
      FUN_00405d50();
      (**(code **)(**(int **)(param_2 + 0x14) + 0x158))(&DAT_004c0a78,param_1[1],0xe);
    }
    uVar2 = 1;
    break;
  case 3:
    if (param_1[0x28] != 0) {
      ExceptionList = &pvStack_c;
      if (*(int *)(param_1[0x28] + 0x1c) < 0) {
        ExceptionList = &pvStack_c;
        FUN_00405f70((int)param_1);
        FUN_00406010((int)param_1);
        ExceptionList = pvStack_c;
        return 1;
      }
      goto LAB_0040628b;
    }
LAB_00406290:
    uVar2 = 1;
    break;
  case 4:
    iVar7 = 0;
    piVar6 = param_1 + 0x28;
    ExceptionList = &pvStack_c;
    do {
      if (*(int *)(param_2 + 0x14) == *piVar6) {
        FUN_00405f70((int)param_1);
        DAT_004ca874 = iVar7 + 1;
        FUN_00471170(s_StoryBookScreen_004c0a80);
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar7 < 5);
    uVar2 = 1;
    break;
  case 5:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_00407210('\0');
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x144))(1);
      FUN_00405d50();
      if ((int *)param_1[0x33] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x33] + 0x158))(s_NeedPieItems_004c0a68,param_1[1],0xe);
      }
    }
    uVar2 = 1;
    break;
  case 6:
    ExceptionList = &pvStack_c;
    cVar1 = FUN_004071d0();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x144))(1);
      FUN_00405d50();
      if ((int *)param_1[0x33] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x33] + 0x158))(s_NeedMoreBerries_004c0a58,param_1[1],0xe);
        ExceptionList = pvStack_c;
        return 1;
      }
    }
    else {
      (**(code **)(*param_1 + 0x144))(1);
      FUN_00405d50();
      if ((int *)param_1[0x33] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x33] + 0x158))(s_CongratsAllBerries_004c0a44,param_1[1],0xe);
      }
    }
    uVar2 = 1;
    break;
  case 7:
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x144))(1);
    FUN_00405d50();
    if ((int *)param_1[0x33] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x33] + 0x158))(s_NotNeededYet_004c0a34,param_1[1],0xe);
    }
    uVar2 = 1;
    break;
  case 8:
    if (param_1[0x2f] != 0) {
      ExceptionList = &pvStack_c;
      FUN_00405f70((int)param_1);
      (**(code **)(*param_1 + 0x144))(0);
      FUN_00405d50();
      if ((int *)param_1[0x2f] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
      }
      if ((int *)param_1[0x32] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x32] + 0x15c))(s_Prompt_004c0a90);
      }
      (**(code **)(*param_1 + 0x148))();
    }
    uVar2 = 1;
    break;
  case 9:
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x144))(0);
    FUN_00405f70((int)param_1);
    (**(code **)(*param_1 + 0x148))();
    uVar2 = 1;
    break;
  case 10:
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x144))(0);
    FUN_00405f70((int)param_1);
    FUN_00406920(param_1,0,0);
    FUN_00406a80(param_1,0);
    FUN_00471170(s_QuitScreen_004c0a20);
    (**(code **)(*param_1 + 0x148))();
    uVar2 = 1;
    break;
  case 0xb:
    if (param_1[0x35] != 0xb) {
      ExceptionList = &pvStack_c;
      param_1[0x35] = 0xb;
      if ((int *)param_1[0x32] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x32] + 0x158))(&DAT_004c0a1c,param_1[1],0xd);
      }
    }
    uVar2 = 1;
    break;
  case 0xc:
    if (param_1[0x35] != 0xc) {
      ExceptionList = &pvStack_c;
      param_1[0x35] = 0xc;
      if ((int *)param_1[0x32] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x32] + 0x158))(&DAT_004c0a18,param_1[1],0xd);
      }
    }
    uVar2 = 1;
    break;
  case 0xd:
    if ((int *)param_1[0x32] != (int *)0x0) {
      ExceptionList = &pvStack_c;
      (**(code **)(*(int *)param_1[0x32] + 0x164))(&DAT_004c0a2c);
    }
    param_1[0x35] = 0;
    uVar2 = 1;
    break;
  case 0xe:
switchD_004060de_caseD_e:
    (**(code **)(*param_1 + 0x148))();
    goto LAB_00406716;
  case 0xf:
  case 0x10:
    if (param_1[0x3b] == 0) {
      ExceptionList = &pvStack_c;
      FUN_00406920(param_1,0,0);
      iVar7 = param_1[0x5c];
      if (iVar7 != 0) {
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        ppuStack_5c = &PTR_FUN_004ac090;
        cStack_44 = '\0';
        iStack_4c = param_1[0x5f];
        param_1[0x5c] = 0;
        uStack_4 = 0;
        uStack_3c = 0;
        piStack_48 = param_1;
        FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_5c,iVar7);
        ppuStack_5c = &PTR_FUN_004abd5c;
        uStack_4 = 1;
        if ((cStack_44 != '\0') && (piStack_48 != (int *)0x0)) {
          (**(code **)*piStack_48)(1);
          piStack_48 = (int *)0x0;
        }
        uStack_4 = 0xffffffff;
        FUN_004762f0(&ppuStack_5c);
      }
      uVar2 = 1;
    }
    else {
      ExceptionList = &pvStack_c;
      if ((int *)param_1[0x33] != (int *)0x0) {
        ExceptionList = &pvStack_c;
        (**(code **)(*(int *)param_1[0x33] + 0x158))(*(undefined4 *)param_1[0x3d],param_1[1],0x10);
      }
      FUN_00463740(param_1 + 0x3a,1,0);
      uVar2 = 1;
    }
    break;
  case 0x11:
    iVar7 = param_1[0x5e];
    ExceptionList = &pvStack_c;
    param_1[0x34] = 0x11;
    if (iVar7 != 0) {
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      ppuStack_5c = &PTR_FUN_004ac090;
      cStack_44 = '\0';
      iStack_4c = param_1[0x61];
      param_1[0x5e] = 0;
      uStack_4 = 2;
      uStack_3c = 0;
      piStack_48 = param_1;
      FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_5c,iVar7);
      ppuStack_5c = &PTR_FUN_004abd5c;
      uStack_4 = 3;
      if ((cStack_44 != '\0') && (piStack_48 != (int *)0x0)) {
        (**(code **)*piStack_48)(1);
        piStack_48 = (int *)0x0;
      }
      uStack_4 = 0xffffffff;
      FUN_004762f0(&ppuStack_5c);
    }
    if ((short)param_1[0x38] != 0) {
      iVar7 = *(int *)((int)DAT_004ca728 + 0xdc);
      iVar3 = FUN_00403d00(DAT_004ca728,3);
      iVar4 = FUN_00403a40(DAT_004ca728);
      uVar5 = FUN_004075c0((byte *)param_1[0x37]);
      if (((((char)uVar5 != '\0') && (cVar1 = FUN_004071d0(), cVar1 != '\0')) &&
          (iVar4 - (uint)(iVar3 == 2) == 4)) && (iVar7 == 3)) {
        FUN_00471170(s_EntryHallScreen_004c03d8);
      }
      FUN_004766f0((int)(param_1 + 0x36));
      param_1[0x39] = 0;
      goto switchD_004060de_caseD_e;
    }
LAB_00406716:
    uVar2 = 1;
    break;
  default:
    uVar2 = 0;
    break;
  case 0x13:
    ExceptionList = &pvStack_c;
    param_1[0x34] = 0x13;
    if (param_1[0x5d] != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      ppuStack_34 = &PTR_FUN_004ac090;
      cStack_1c = '\0';
      iStack_24 = param_1[0x60];
      param_1[0x5e] = 0;
      uStack_4 = 4;
      uStack_14 = 0;
      piStack_20 = param_1;
      FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_34,param_1[0x5d]);
      ppuStack_34 = &PTR_FUN_004abd5c;
      uStack_4 = 5;
      if ((cStack_1c != '\0') && (piStack_20 != (int *)0x0)) {
        (**(code **)*piStack_20)(1);
        piStack_20 = (int *)0x0;
      }
      uStack_4 = 0xffffffff;
      FUN_004762f0(&ppuStack_34);
    }
    if ((short)param_1[0x38] != 0) {
      if ((param_1[0x39] == 3) && ((int *)param_1[0x26] != (int *)0x0)) {
        (**(code **)(*(int *)param_1[0x26] + 0x9c))();
      }
      if (param_1[0x39] == 4) {
        FUN_00406010((int)param_1);
      }
      else {
        FUN_00406990(param_1,(char *)param_1[0x37]);
      }
      (**(code **)(*(int *)param_1[0x24] + 0x108))(0);
      (**(code **)(param_1[0x3e] + 0xe4))();
    }
    uVar2 = 1;
  }
  ExceptionList = pvStack_c;
  return uVar2;
}

