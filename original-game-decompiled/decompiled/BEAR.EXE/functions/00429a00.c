/* BEAR.EXE 00429a00 FUN_00429a00 | reconstructed */

undefined4 __thiscall FUN_00429a00(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar7;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ac878;
  *unaff_FS_OFFSET = &uStack_c;
  switch(param_2[4]) {
  case 1:
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    iVar4 = FUN_00403df0(DAT_004cf698,1);
    if ((iVar4 == 0) && ((char)param_1[0x59] == '\0')) {
      if ((param_1[0x24] != 0) && (param_1[0x48] != 0)) {
        iVar4 = *param_1;
        (**(code **)(iVar4 + 0xb4))(param_1[0x24]);
        (**(code **)(iVar4 + 0xb0))(param_1[0x24],param_1[0x48]);
      }
      if ((int *)param_1[0x24] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x24] + 0x9c))();
      }
      iVar4 = FUN_00403f70((int)DAT_004cf698);
      if (iVar4 != 2) {
        if ((int *)param_1[0x24] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x24] + 0x158))(s_ModulePrompt_004c7474,param_1[1],5);
          *unaff_FS_OFFSET = unaff_EBX;
          return 1;
        }
        break;
      }
    }
    goto LAB_00429c8c;
  case 2:
    cVar3 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_004cf694 + 0x160))(), cVar3 == '\0')) {
      uVar5 = 0;
      (**(code **)(*param_1 + 0x180))();
      (**(code **)(*(int *)param_1[0x25] + 0x158))(param_1[0x47],0,0);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DoYouHearThat_004c8b84,param_1[1],3);
      *unaff_FS_OFFSET = uVar5;
      return 1;
    }
    FUN_0042a7f0(param_1,1,param_1[1],2);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 3:
    iVar4 = *param_1;
    (**(code **)(iVar4 + 0x184))();
    cVar3 = (**(code **)(*(int *)param_1[0x22] + 0x170))();
    if (cVar3 == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    }
    iVar1 = param_1[0x27];
    if (iVar1 < 3) {
      param_1[0x27] = iVar1 + 1;
      FUN_0042a7f0(param_1,5000,param_1[1],2);
      *unaff_FS_OFFSET = uStack_10;
      return 1;
    }
    if (iVar1 == 3) {
      (**(code **)(iVar4 + 0x178))();
      *unaff_FS_OFFSET = uStack_10;
      return 1;
    }
    break;
  case 4:
    FUN_0042a7d0((int)param_1);
    FUN_00474c80(s_KnockKnockScreen_004c8a24);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 5:
    cVar3 = (**(code **)(*(int *)param_1[0x22] + 0x170))();
    if (cVar3 == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    }
    cVar3 = (**(code **)(*(int *)param_1[0x24] + 0x170))();
    if (cVar3 != '\0') break;
LAB_00429c8c:
    FUN_0042a5c0(param_1);
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 6:
    FUN_00474c80(s_ColorMixerScreen_004c8960);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 7:
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 8:
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    FUN_00461a20((void *)param_1[0x22],0,0);
    FUN_0042a7f0(param_1,7000,param_1[1],9);
    (**(code **)(*param_1 + 0x184))();
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 9:
    cVar3 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar3 == '\0') {
      FUN_0042a7d0((int)param_1);
      param_1[0x46] = param_1[0x46] + 1;
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ToUseSpice_004c8b78,param_1[1],0xc);
      (**(code **)(*param_1 + 0x180))(0);
      *unaff_FS_OFFSET = unaff_EBX;
      return 1;
    }
    FUN_0042a7f0(param_1,7000,param_1[1],9);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 10:
    cVar3 = (**(code **)(*param_2 + 0x1c))(DAT_004d1bf4);
    if (cVar3 != '\0') {
      FUN_0047a1e0(auStack_18,(int)(param_2 + 9));
      uStack_4 = 0;
      bVar2 = FUN_0047a290(auStack_18,(byte *)s_OjoSay_004c8b5c);
      if (bVar2) {
        if ((param_1[0x24] != 0) && (param_1[0x48] != 0)) {
          iVar4 = *param_1;
          (**(code **)(iVar4 + 0xb4))(param_1[0x24]);
          (**(code **)(iVar4 + 0xb0))(param_1[0x24],param_1[0x48]);
        }
        (**(code **)(*(int *)param_1[0x24] + 0x158))(s_EnterSmell_004c8af8,param_1[1],0xd);
        (**(code **)(*param_1 + 0x180))(0);
      }
      uStack_4 = 0xffffffff;
      FUN_0047a240(auStack_18);
    }
  default:
switchD_00429a2e_caseD_14:
    uVar5 = FUN_00476b50(param_1,param_2);
    *unaff_FS_OFFSET = uStack_c;
    return uVar5;
  case 0xb:
    FUN_0042a7d0((int)param_1);
    FUN_00474c80(s_SpiceCrushScreen_004c8b64);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 0xc:
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    (**(code **)(*param_1 + 0x184))();
    if (param_1[0x46] < 3) {
      FUN_0042a7f0(param_1,7000,param_1[1],9);
      *unaff_FS_OFFSET = uStack_10;
      return 1;
    }
    break;
  case 0xd:
    (**(code **)(*(int *)param_1[0x24] + 0x164))(s_SmellIdle_004c8aec);
    (**(code **)(*param_1 + 0x184))();
    goto switchD_00429a2e_caseD_14;
  case 0xe:
    if (DAT_004cf688 != (int *)0x0) {
      FUN_0047af60(DAT_004cf688);
    }
    *(undefined1 *)((int)param_1 + 0x165) = 1;
    FUN_0046f580(DAT_004cfa48,0x6ad021);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_IdleWithPieCutter_004c8b48);
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 0xf:
    FUN_0046f580(DAT_004cfa48,0x6ad022);
    FUN_004073a0(DAT_004cf694,s_PieCutter_004c584c,param_1[1],0x10);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 0x10:
    FUN_004043a0(DAT_004cf698,2);
    FUN_004071e0(DAT_004cf694,0);
    if (DAT_004cf688 != (int *)0x0) {
      FUN_0047af40(DAT_004cf688);
    }
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_LeaveAfterMission_004c69b4,param_1[1],0x11);
    *unaff_FS_OFFSET = auStack_18[0];
    return 1;
  case 0x11:
    pcVar7 = s_EntryHallScreen_004c53d8;
    goto LAB_0042a1b1;
  case 0x12:
    iVar4 = *param_1;
    (**(code **)(iVar4 + 0x180))(0);
    if ((param_1[0x24] != 0) && (param_1[0x48] != 0)) {
      (**(code **)(iVar4 + 0xb4))(param_1[0x24]);
      (**(code **)(iVar4 + 0xb0))(param_1[0x24],param_1[0x48]);
    }
    if ((int *)param_1[0x24] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x24] + 0x9c))();
    }
    if ((int *)param_1[0x22] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x22] + 0xa0))();
    }
    FUN_00406470();
    if ((int *)param_1[0x24] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x24] + 0x158))(s_ModuleEnter_004c7468,param_1[1],0x13);
      *unaff_FS_OFFSET = unaff_EBX;
      return 1;
    }
    break;
  case 0x13:
    pcVar7 = s_TouchingStoriesScreen_004c8b30;
LAB_0042a1b1:
    FUN_00474c80(pcVar7);
    (**(code **)(*DAT_004cf694 + 0x148))();
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 0x16:
    cVar3 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((cVar3 == '\0') &&
       (uVar5 = FUN_004079c0(DAT_004cf694,1,param_1[1],0x18), (char)uVar5 != '\0')) {
      FUN_00404510(DAT_004cf698,6,6,1);
      (**(code **)(*(int *)param_1[0x4d] + 0xa0))();
      FUN_00462ac0((void *)param_1[0x4d],0,0);
      *unaff_FS_OFFSET = uStack_10;
      return 1;
    }
    break;
  case 0x17:
    cVar3 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((cVar3 == '\0') &&
       (uVar5 = FUN_004079c0(DAT_004cf694,0,param_1[1],0x19), (char)uVar5 != '\0')) {
      FUN_00404510(DAT_004cf698,6,5,1);
      (**(code **)(*(int *)param_1[0x4e] + 0xa0))();
      FUN_00462ac0((void *)param_1[0x4e],0,0);
      *unaff_FS_OFFSET = uStack_10;
      return 1;
    }
    break;
  case 0x1a:
    cVar3 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar3 == '\0') {
      (**(code **)(*(int *)param_1[0x50] + 0x9c))();
      uVar5 = 0;
      (**(code **)(*(int *)param_1[0x50] + 0x160))(param_1[1],0x1b);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Books_004c8b28,param_1[1],0x1c);
      (**(code **)(*param_1 + 0x180))(1);
      *unaff_FS_OFFSET = uVar5;
      return 1;
    }
    goto LAB_0042a4d5;
  case 0x1c:
    (**(code **)(*(int *)param_1[0x50] + 0x110))();
    (**(code **)(*(int *)param_1[0x50] + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    (**(code **)(*param_1 + 0x184))();
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 0x1d:
    cVar3 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar3 == '\0') {
      (**(code **)(*(int *)param_1[0x52] + 0x9c))();
      uVar5 = 0;
      (**(code **)(*(int *)param_1[0x52] + 0x160))(param_1[1],0x1e);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Clock_004c8b20,param_1[1],0x1f);
      (**(code **)(*param_1 + 0x180))(1);
      *unaff_FS_OFFSET = uVar5;
      return 1;
    }
    goto LAB_0042a4d5;
  case 0x1f:
    (**(code **)(*(int *)param_1[0x52] + 0x110))();
    piVar6 = (int *)param_1[0x52];
    goto LAB_0042a3b2;
  case 0x20:
    cVar3 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar3 == '\0') {
      (**(code **)(*(int *)param_1[0x54] + 0x9c))();
      (**(code **)(*(int *)param_1[0x54] + 0x108))(0);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Flowers_004c8b18,param_1[1],0x22);
      (**(code **)(*param_1 + 0x180))(1);
      *unaff_FS_OFFSET = unaff_ESI;
      return 1;
    }
    goto LAB_0042a4d5;
  case 0x22:
    (**(code **)(*(int *)param_1[0x54] + 0x110))();
    piVar6 = (int *)param_1[0x54];
LAB_0042a3b2:
    (**(code **)(*piVar6 + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    (**(code **)(*param_1 + 0x184))();
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 0x23:
    cVar3 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar3 == '\0') {
      (**(code **)(*(int *)param_1[0x56] + 0x9c))();
      (**(code **)(*(int *)param_1[0x56] + 0x158))(s_Still_004c744c,param_1[1],0x24);
      (**(code **)(*param_1 + 0x180))(1);
      *unaff_FS_OFFSET = unaff_EBX;
      return 1;
    }
    goto LAB_0042a4d5;
  case 0x24:
    (**(code **)(*(int *)param_1[0x56] + 0xa0))();
    (**(code **)(*param_1 + 0x184))();
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 0x25:
    cVar3 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar3 == '\0') {
      (**(code **)(*(int *)param_1[0x58] + 0x9c))();
      (**(code **)(*(int *)param_1[0x58] + 0x158))(s_Still_004c744c,param_1[1],0x26);
      (**(code **)(*param_1 + 0x180))(1);
      *unaff_FS_OFFSET = unaff_EBX;
      return 1;
    }
LAB_0042a4d5:
    *unaff_FS_OFFSET = uStack_c;
    return 0;
  case 0x26:
    (**(code **)(*(int *)param_1[0x58] + 0xa0))();
    (**(code **)(*param_1 + 0x184))();
  }
  *unaff_FS_OFFSET = uStack_10;
  return 1;
}

