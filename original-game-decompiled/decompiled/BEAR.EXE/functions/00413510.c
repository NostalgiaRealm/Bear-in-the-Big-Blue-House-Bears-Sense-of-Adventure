/* BEAR.EXE 00413510 FUN_00413510 | reconstructed */

undefined4 __thiscall FUN_00413510(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  
  switch(param_2[4]) {
  case 7:
    FUN_00413470(param_1,0);
    FUN_00461a20((void *)param_1[0x22],0,0);
    pcVar5 = s_SenseSongScreen_004c6e20;
    goto LAB_004137af;
  case 8:
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    return 1;
  case 9:
    (**(code **)(*param_1 + 0x178))();
  case 6:
    FUN_00413030(param_1);
    return 1;
  case 10:
    (**(code **)(*(int *)param_1[0x3f] + 0x15c))(s_FXBearClicked_004c7068);
    iVar2 = FUN_004040f0(DAT_004cf698);
    if (iVar2 == 5) {
      iVar2 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x1908),0);
      if (iVar2 == 0) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DoneNBack1_004c6f44,param_1[1],8);
        return 1;
      }
      if (iVar2 != 1) {
        if (iVar2 != 2) {
          return 1;
        }
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DoneNBack3_004c6f5c,param_1[1],8);
        return 1;
      }
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DoneNBack2_004c6f50,param_1[1],8);
      return 1;
    }
    if (*(int *)((int)DAT_004cf698 + 0xdc) != 3) {
      iVar2 = FUN_004043c0(DAT_004cf698,3);
      if (iVar2 != 0) {
        FUN_004071e0(DAT_004cf694,3);
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Continue_004c6db0,param_1[1],0x12);
        (**(code **)(*param_1 + 0x180))(0);
        FUN_0047a2f0(param_1 + 0x2e,s_OtterPondScreen_004c53a4);
        return 1;
      }
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_BeginMission_004c704c,param_1[1],0xb);
      (**(code **)(*param_1 + 0x180))(0);
      FUN_004071e0(DAT_004cf694,3);
      return 1;
    }
    cVar1 = FUN_00407930();
    if (iVar2 < 4) {
      if ((int *)param_1[0x22] == (int *)0x0) {
        return 1;
      }
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpOthers1_004c6fcc,param_1[1],8);
      return 1;
    }
    piVar4 = (int *)param_1[0x22];
    if (cVar1 != '\0') {
      if (piVar4 == (int *)0x0) {
        return 1;
      }
      (**(code **)(*piVar4 + 0x158))(s_DonePrompt_004c705c,param_1[1],8);
      return 1;
    }
    if (piVar4 == (int *)0x0) {
      return 1;
    }
    (**(code **)(*piVar4 + 0x158))(s_GetBerries_004c6f68,param_1[1],8);
    return 1;
  case 0xb:
    FUN_00404510(DAT_004cf698,0xd,4,0);
    pcVar5 = s_OtterPondScreen_004c53a4;
LAB_004137af:
    FUN_00474c80(pcVar5);
    (**(code **)(*DAT_004cf694 + 0x148))();
    return 1;
  default:
    uVar3 = FUN_00476b50(param_1,param_2);
    return uVar3;
  case 0xd:
    FUN_00474c80(s_PieMakerScreen_004c6920);
    return 1;
  case 0xe:
    FUN_00474c80(s_EntryHallPipPopScreen_004c6e08);
    return 1;
  case 0xf:
    FUN_00474c80(s_EntryHallOjoScreen_004c6de4);
    return 1;
  case 0x10:
    FUN_00474c80(s_EntryHallTreeloScreen_004c7034);
    return 1;
  case 0x11:
    FUN_00474c80(s_EntryHallTutterScreen_004c701c);
    return 1;
  case 0x12:
    FUN_00474c80((char *)param_1[0x2f]);
    (**(code **)(*DAT_004cf694 + 0x148))();
    return 1;
  case 0x13:
    cVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x32] + 0x9c))();
      (**(code **)(*(int *)param_1[0x32] + 0x160))(param_1[1],0x14,0);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_CoatRack_004c7010,param_1[1],0x15);
      (**(code **)(*param_1 + 0x180))(1);
      return 1;
    }
    break;
  case 0x15:
    (**(code **)(*(int *)param_1[0x32] + 0x110))();
    piVar4 = (int *)param_1[0x32];
    goto LAB_004139b8;
  case 0x16:
    cVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x34] + 0x9c))();
      (**(code **)(*(int *)param_1[0x34] + 0x160))(param_1[1],0x17,0);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HatBox_004c7008,param_1[1],0x18);
      (**(code **)(*param_1 + 0x180))(1);
      return 1;
    }
    break;
  case 0x18:
    (**(code **)(*(int *)param_1[0x34] + 0x110))();
    piVar4 = (int *)param_1[0x34];
    goto LAB_00413a5e;
  case 0x19:
    cVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x36] + 0x9c))();
      (**(code **)(*(int *)param_1[0x36] + 0x160))(param_1[1],0x1a,0);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_RaceHorse_004c6ffc,param_1[1],0x1b);
      (**(code **)(*param_1 + 0x180))(1);
      return 1;
    }
    break;
  case 0x1b:
    (**(code **)(*(int *)param_1[0x36] + 0x110))();
    piVar4 = (int *)param_1[0x36];
LAB_004139b8:
    (**(code **)(*piVar4 + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    (**(code **)(*param_1 + 0x184))();
    return 1;
  case 0x1c:
    cVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x38] + 0x9c))();
      (**(code **)(*(int *)param_1[0x38] + 0x160))(param_1[1],0x1d,0);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Umbrella_004c6ff0,param_1[1],0x1e);
      (**(code **)(*param_1 + 0x180))(1);
      return 1;
    }
    break;
  case 0x1e:
    (**(code **)(*(int *)param_1[0x38] + 0x110))();
    piVar4 = (int *)param_1[0x38];
LAB_00413a5e:
    (**(code **)(*piVar4 + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    (**(code **)(*param_1 + 0x184))();
    return 1;
  case 0x1f:
    cVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar1 == '\0') {
      FUN_00474c80(s_SenseSongScreen_004c6e20);
      return 1;
    }
    break;
  case 0x20:
    return 1;
  case 0x21:
    cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004d1bf4);
    if (cVar1 == '\0') {
      FUN_00413470(param_1,0);
      return 1;
    }
    iVar2 = 0;
    if ((short)param_2[0xb] != 0) {
      iVar2 = FUN_0049d4e0((byte *)param_2[10]);
    }
    FUN_00413470(param_1,iVar2);
    return 1;
  }
  return 0;
}

