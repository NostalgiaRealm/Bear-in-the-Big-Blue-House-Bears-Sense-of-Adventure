/* BEAR.EXE 0040daf0 FUN_0040daf0 | reconstructed */

undefined4 __thiscall FUN_0040daf0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  
  switch(param_2[4]) {
  case 1:
    FUN_0040cfd0(param_1);
    return 1;
  case 2:
  case 7:
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    return 1;
  case 3:
    if (DAT_004cf688 != (int *)0x0) {
      FUN_0047af60(DAT_004cf688);
    }
    *(undefined1 *)((int)param_1 + 0x1bd) = 1;
    FUN_0046f580(DAT_004cfa48,0x6ad021);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_IdleWithPieDough_004c69c8);
    return 1;
  case 4:
    FUN_0046f580(DAT_004cfa48,0x6ad022);
    FUN_004073a0(DAT_004cf694,s_PieDough_004c5864,param_1[1],5);
    return 1;
  case 5:
    FUN_004043a0(DAT_004cf698,2);
    FUN_004071e0(DAT_004cf694,0);
    if (DAT_004cf688 != (int *)0x0) {
      FUN_0047af40(DAT_004cf688);
    }
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_LeaveAfterMission_004c69b4,param_1[1],6);
    return 1;
  case 6:
    pcVar5 = s_EntryHallScreen_004c53d8;
    goto LAB_0040dc92;
  case 8:
  case 9:
    (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c5a34);
    return 1;
  case 10:
    (**(code **)(*param_1 + 0x144))(1);
    (**(code **)(*DAT_004cf694 + 0x144))(0);
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    iVar2 = FUN_00403df0(DAT_004cf698,0);
    if (iVar2 < 1) {
      (**(code **)(*(int *)param_1[0x23] + 0x158))(s_ExplainConc_004c699c,param_1[1],0xb);
      return 1;
    }
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_WelcomeConc_004c69a8);
    return 1;
  case 0xb:
    pcVar5 = s_KiConcentrationScreen_004c64f4;
LAB_0040dc92:
    FUN_00474c80(pcVar5);
    (**(code **)(*DAT_004cf694 + 0x148))();
    return 1;
  case 0xc:
    FUN_00474c80(s_MazeMasterScreen_004c6988);
    return 1;
  default:
    uVar3 = FUN_00476b50(param_1,param_2);
    return uVar3;
  case 0xe:
    FUN_00474c80(s_CameraScreen_004c5b60);
    return 1;
  case 0xf:
    FUN_0040d6b0((int)param_1);
    return 1;
  case 0x10:
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    (**(code **)(*(int *)param_1[0x35] + 0x164))(&DAT_004c5a34);
    FUN_0040d620((int)param_1);
    return 1;
  case 0x11:
    FUN_0040d510((int)param_1);
    return 1;
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    FUN_0040d7a0((int)param_1);
    (**(code **)(*(int *)param_1[0x37] + 0x9c))();
    (**(code **)(*(int *)param_1[0x37] + 0x154))(s_Flash_004c6980);
    iVar2 = param_1[0x46];
    (**(code **)(iVar2 + 8))();
    (**(code **)(iVar2 + 0xf0))(1,0,param_1[1],0x1e);
    (**(code **)(iVar2 + 0xe4))();
    (**(code **)(*(int *)param_1[0x41] + 0x15c))(s_Click_004c6978);
    (**(code **)(*(int *)param_1[0x37] + 0x15c))(s_Flash_004c6980);
    param_1[0x43] = param_2[4] + 5;
    return 1;
  case 0x1c:
    (**(code **)(*(int *)param_1[0x35] + 0xa0))();
    FUN_00462ac0((void *)param_1[0x37],param_1[1],0x1f);
    return 1;
  case 0x1d:
    (**(code **)(*(int *)param_1[0x37] + 0xa0))();
    (**(code **)(*(int *)param_1[0x36] + 0xa0))();
    FUN_0040d700((int)param_1);
    FUN_0040da20((int)param_1);
    return 1;
  case 0x1e:
    (**(code **)(param_1[0x46] + 0xe8))();
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    (**(code **)(*(int *)param_1[0x36] + 0xa0))();
    FUN_0040d840(param_1,param_1[0x43]);
    return 1;
  case 0x1f:
    (**(code **)(*(int *)param_1[0x37] + 0xa0))();
    (**(code **)(*(int *)param_1[0x6d] + 0xa0))();
    if ((char)param_1[0x44] != '\0') {
      *(undefined1 *)(param_1 + 0x44) = 0;
      (**(code **)(*DAT_004cf694 + 0x148))();
    }
    FUN_00407350(DAT_004cf694,(byte *)param_1[0x42],param_1[1],0x21);
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c5a34);
    (**(code **)(*(int *)param_1[0x34] + 0x130))(1);
    return 1;
  case 0x20:
    (**(code **)(*DAT_004cf694 + 0x148))();
    FUN_00474c80(s_KitchenScreen_004c53c8);
    return 1;
  case 0x21:
    FUN_00402df0(DAT_004cf69c,(void *)param_1[0x22]);
    FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],0);
  case 0x26:
    iVar2 = FUN_00403f50((int)DAT_004cf698);
    if (iVar2 != 3) {
      (**(code **)(*(int *)param_1[0x6d] + 0xa0))();
      (**(code **)(*(int *)param_1[0x32] + 0x130))(1);
      (**(code **)(*(int *)param_1[0x33] + 0x130))(1);
      return 1;
    }
    FUN_00474c80(s_KitchenMidScreen_004c555c);
    return 1;
  case 0x22:
    (**(code **)(*param_1 + 0x144))(1);
    (**(code **)(*DAT_004cf694 + 0x144))(0);
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    FUN_00480470((void *)param_1[0x34],0,0);
    FUN_00462ac0((void *)param_1[0x36],0,0);
    FUN_00402df0(DAT_004cf69c,(void *)param_1[0x22]);
    FUN_00402df0(DAT_004cf69c,(void *)param_1[0x35]);
    iVar2 = FUN_00403df0(DAT_004cf698,0);
    if (iVar2 < 1) {
      (**(code **)(*(int *)param_1[0x23] + 0x158))(s_ExplainConc_004c699c,param_1[1],0xb);
      return 1;
    }
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_WelcomeConc_004c69a8);
    return 1;
  case 0x23:
    if (DAT_004cf688 != (int *)0x0) {
      FUN_0047af60(DAT_004cf688);
    }
    *(undefined1 *)(param_1 + 0x6f) = 1;
    FUN_0046f580(DAT_004cfa48,0x6ad021);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_IdleWithMixingBowl_004c6964);
    return 1;
  case 0x24:
    FUN_004043a0(DAT_004cf698,2);
    FUN_004071e0(DAT_004cf694,0);
    if (DAT_004cf688 != (int *)0x0) {
      FUN_0047af40(DAT_004cf688);
    }
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ISmellPie_004c6958,param_1[1],6);
    return 1;
  case 0x25:
    FUN_00404510(DAT_004cf698,7,3,0);
    FUN_0046f580(DAT_004cfa48,0x6ad022);
    FUN_004073a0(DAT_004cf694,s_MixingBowl_004c5858,param_1[1],0x24);
    return 1;
  case 0x27:
    cVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar1 != '\0') {
      return 1;
    }
    uVar3 = FUN_004079c0(DAT_004cf694,2,param_1[1],0x29);
    if ((char)uVar3 == '\0') {
      return 1;
    }
    FUN_00404510(DAT_004cf698,7,7,1);
    (**(code **)(*(int *)param_1[0x62] + 0xa0))();
    FUN_00462ac0((void *)param_1[0x62],0,0);
    return 1;
  case 0x28:
    cVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar1 != '\0') {
      return 1;
    }
    uVar3 = FUN_004079c0(DAT_004cf694,1,param_1[1],0x2a);
    if ((char)uVar3 == '\0') {
      return 1;
    }
    FUN_00404510(DAT_004cf698,7,6,1);
    (**(code **)(*(int *)param_1[99] + 0xa0))();
    FUN_00462ac0((void *)param_1[99],0,0);
    return 1;
  case 0x2b:
    cVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x65] + 0x9c))();
      (**(code **)(*(int *)param_1[0x65] + 0x160))(param_1[1],0x2c,0);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Telephone_004c694c,param_1[1],0x2d);
      (**(code **)(*param_1 + 0x180))(1);
      return 1;
    }
    break;
  case 0x2d:
    (**(code **)(*(int *)param_1[0x65] + 0x110))();
    piVar4 = (int *)param_1[0x65];
    goto LAB_0040e384;
  case 0x2e:
    cVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x67] + 0x9c))();
      (**(code **)(*(int *)param_1[0x67] + 0x160))(param_1[1],0x2f,0);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Refrigerator_004c693c,param_1[1],0x30);
      (**(code **)(*param_1 + 0x180))(1);
      return 1;
    }
    break;
  case 0x30:
    (**(code **)(*(int *)param_1[0x67] + 0x110))();
    (**(code **)(*(int *)param_1[0x67] + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    (**(code **)(*param_1 + 0x184))();
    return 1;
  case 0x31:
    cVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x69] + 0x9c))();
      (**(code **)(*(int *)param_1[0x69] + 0x160))(param_1[1],0x32,0);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PotHolder_004c6930,param_1[1],0x33);
      (**(code **)(*param_1 + 0x180))(1);
      return 1;
    }
    break;
  case 0x33:
    (**(code **)(*(int *)param_1[0x69] + 0x110))();
    piVar4 = (int *)param_1[0x69];
LAB_0040e384:
    (**(code **)(*piVar4 + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    (**(code **)(*param_1 + 0x184))();
    return 1;
  case 0x34:
    cVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x6b] + 0x9c))();
      (**(code **)(*(int *)param_1[0x6b] + 0x160))(param_1[1],0x35,0);
      (**(code **)(*param_1 + 0x180))(1);
      return 1;
    }
    break;
  case 0x35:
    (**(code **)(*(int *)param_1[0x6b] + 0xa0))();
    (**(code **)(*param_1 + 0x184))();
    return 1;
  case 0x36:
    FUN_00474c80(s_PieMakerScreen_004c6920);
    return 1;
  }
  return 0;
}

