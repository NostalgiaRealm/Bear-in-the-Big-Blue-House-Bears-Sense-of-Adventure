/* Tibere.exe 00412470 FUN_00412470 | reconstructed */

undefined4 __thiscall FUN_00412470(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  int *piVar5;
  char *pcVar6;
  
  switch(param_2[4]) {
  case 6:
    goto switchD_00412487_caseD_0;
  case 7:
    FUN_004123d0(param_1,0);
    FUN_0045e760((void *)param_1[0x22],0,0);
    pcVar6 = s_SenseSongScreen_004c1e10;
    goto LAB_004124f0;
  case 8:
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    return 1;
  case 9:
    (**(code **)(*param_1 + 0x178))();
    goto switchD_00412487_caseD_0;
  case 10:
    (**(code **)(*(int *)param_1[0x3f] + 0x15c))(s_FXBearClicked_004c2058);
    iVar2 = FUN_00403a40(DAT_004ca728);
    if (iVar2 == 5) {
      iVar2 = FUN_00478230((void *)(DAT_004caacc + 0x1908),0);
      if (iVar2 == 0) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DoneNBack1_004c1f34,param_1[1],8);
        return 1;
      }
      if (iVar2 == 1) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DoneNBack2_004c1f40,param_1[1],8);
        return 1;
      }
      if (iVar2 == 2) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DoneNBack3_004c1f4c,param_1[1],8);
        return 1;
      }
    }
    else if (*(int *)((int)DAT_004ca728 + 0xdc) == 3) {
      cVar1 = FUN_004071d0();
      if (iVar2 < 4) {
        if ((int *)param_1[0x22] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpOthers1_004c1fbc,param_1[1],8);
          return 1;
        }
      }
      else {
        piVar5 = (int *)param_1[0x22];
        if (cVar1 == '\0') {
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x158))(s_GetBerries_004c1f58,param_1[1],8);
            return 1;
          }
        }
        else if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x158))(s_DonePrompt_004c204c,param_1[1],8);
          return 1;
        }
      }
    }
    else {
      iVar2 = FUN_00403d00(DAT_004ca728,3);
      if (iVar2 == 0) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_BeginMission_004c203c,param_1[1],0xb);
        (**(code **)(*param_1 + 0x180))(0);
        FUN_00406a80(DAT_004ca724,3);
        return 1;
      }
      FUN_00406a80(DAT_004ca724,3);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Continue_004c1da0,param_1[1],0x12);
      (**(code **)(*param_1 + 0x180))(0);
      FUN_00476b00(param_1 + 0x2e,s_OtterPondScreen_004c03a4);
    }
    return 1;
  case 0xb:
    FUN_00403e50(DAT_004ca728,0xd,4,0);
    pcVar6 = s_OtterPondScreen_004c03a4;
    goto LAB_004124f0;
  default:
    uVar4 = FUN_00472df0(param_1,param_2);
    return uVar4;
  case 0xd:
    FUN_00471170(s_PieMakerScreen_004c1910);
    return 1;
  case 0xe:
    FUN_00471170(s_EntryHallPipPopScreen_004c1df8);
    return 1;
  case 0xf:
    FUN_00471170(s_EntryHallOjoScreen_004c1dd4);
    return 1;
  case 0x10:
    FUN_00471170(s_EntryHallTreeloScreen_004c2024);
    return 1;
  case 0x11:
    FUN_00471170(s_EntryHallTutterScreen_004c200c);
    return 1;
  case 0x12:
    pcVar6 = (char *)param_1[0x2f];
LAB_004124f0:
    FUN_00471170(pcVar6);
    (**(code **)(*DAT_004ca724 + 0x148))();
    return 1;
  case 0x13:
    cVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x32] + 0x9c))();
      (**(code **)(*(int *)param_1[0x32] + 0x160))(param_1[1],0x14,0);
      iVar2 = param_1[1];
      uVar4 = 0x15;
      iVar3 = *(int *)param_1[0x22];
      pcVar6 = s_CoatRack_004c2000;
LAB_004127d1:
      (**(code **)(iVar3 + 0x158))(pcVar6,iVar2,uVar4);
      (**(code **)(*param_1 + 0x180))(1);
      return 1;
    }
    break;
  case 0x15:
    (**(code **)(*(int *)param_1[0x32] + 0x110))();
    piVar5 = (int *)param_1[0x32];
    goto LAB_004128d7;
  case 0x16:
    cVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x34] + 0x9c))();
      (**(code **)(*(int *)param_1[0x34] + 0x160))(param_1[1],0x17,0);
      iVar2 = param_1[1];
      uVar4 = 0x18;
      iVar3 = *(int *)param_1[0x22];
      pcVar6 = s_HatBox_004c1ff8;
LAB_00412950:
      (**(code **)(iVar3 + 0x158))(pcVar6,iVar2,uVar4);
      (**(code **)(*param_1 + 0x180))(1);
      return 1;
    }
    break;
  case 0x18:
    (**(code **)(*(int *)param_1[0x34] + 0x110))();
    piVar5 = (int *)param_1[0x34];
    goto LAB_0041297d;
  case 0x19:
    cVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x36] + 0x9c))();
      (**(code **)(*(int *)param_1[0x36] + 0x160))(param_1[1],0x1a,0);
      iVar2 = param_1[1];
      uVar4 = 0x1b;
      iVar3 = *(int *)param_1[0x22];
      pcVar6 = s_RaceHorse_004c1fec;
      goto LAB_004127d1;
    }
    break;
  case 0x1b:
    (**(code **)(*(int *)param_1[0x36] + 0x110))();
    piVar5 = (int *)param_1[0x36];
LAB_004128d7:
    (**(code **)(*piVar5 + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    (**(code **)(*param_1 + 0x184))();
    return 1;
  case 0x1c:
    cVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x38] + 0x9c))();
      (**(code **)(*(int *)param_1[0x38] + 0x160))(param_1[1],0x1d,0);
      iVar2 = param_1[1];
      uVar4 = 0x1e;
      iVar3 = *(int *)param_1[0x22];
      pcVar6 = s_Umbrella_004c1fe0;
      goto LAB_00412950;
    }
    break;
  case 0x1e:
    (**(code **)(*(int *)param_1[0x38] + 0x110))();
    piVar5 = (int *)param_1[0x38];
LAB_0041297d:
    (**(code **)(*piVar5 + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    (**(code **)(*param_1 + 0x184))();
    return 1;
  case 0x1f:
    cVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar1 == '\0') {
      FUN_00471170(s_SenseSongScreen_004c1e10);
      return 1;
    }
    break;
  case 0x20:
    goto switchD_00412487_caseD_1a;
  case 0x21:
    cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc68);
    if (cVar1 != '\0') {
      iVar2 = 0;
      if ((short)param_2[0xb] != 0) {
        iVar2 = FUN_00499262(this,(byte *)param_2[10]);
      }
      FUN_004123d0(param_1,iVar2);
      return 1;
    }
    FUN_004123d0(param_1,0);
    goto switchD_00412487_caseD_1a;
  }
  return 0;
switchD_00412487_caseD_1a:
  return 1;
switchD_00412487_caseD_0:
  FUN_00411fc0(param_1);
  return 1;
}

