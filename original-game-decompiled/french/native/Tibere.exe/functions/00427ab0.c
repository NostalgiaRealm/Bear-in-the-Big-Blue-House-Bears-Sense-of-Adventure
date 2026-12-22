/* Tibere.exe 00427ab0 FUN_00427ab0 | reconstructed */

undefined4 __thiscall FUN_00427ab0(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  void *unaff_ESI;
  char *pcVar7;
  void *in_stack_ffffffd8;
  void *pvVar8;
  void *apvStack_18 [2];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a6b58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  switch(param_2[4]) {
  case 1:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    iVar3 = FUN_00403740(DAT_004ca728,1);
    if ((iVar3 == 0) && ((char)param_1[0x59] == '\0')) {
      if ((param_1[0x24] != 0) && (param_1[0x48] != 0)) {
        (**(code **)(*param_1 + 0xb4))(param_1[0x24]);
        (**(code **)(*param_1 + 0xb0))(param_1[0x24],param_1[0x48]);
      }
      if ((int *)param_1[0x24] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x24] + 0x9c))();
      }
      iVar3 = FUN_004038c0((int)DAT_004ca728);
      if (iVar3 != 2) {
        if ((int *)param_1[0x24] == (int *)0x0) {
          ExceptionList = pvStack_10;
          return 1;
        }
        (**(code **)(*(int *)param_1[0x24] + 0x158))(s_ModulePrompt_004c2464,param_1[1],5);
        ExceptionList = unaff_ESI;
        return 1;
      }
    }
    goto LAB_00427d39;
  case 2:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((cVar2 == '\0') && (cVar2 = (**(code **)(*DAT_004ca724 + 0x160))(), cVar2 == '\0')) {
      (**(code **)(*param_1 + 0x180))(0);
      pvVar8 = (void *)0x0;
      (**(code **)(*(int *)param_1[0x25] + 0x158))(param_1[0x47],0);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DoYouHearThat_004c3b90,param_1[1],3);
      ExceptionList = pvVar8;
      return 1;
    }
    FUN_00428860(param_1,1,param_1[1],2);
    ExceptionList = pvStack_c;
    return 1;
  case 3:
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x184))();
    cVar2 = (**(code **)(*(int *)param_1[0x22] + 0x170))();
    if (cVar2 == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    }
    iVar3 = param_1[0x27];
    if (iVar3 < 3) {
      param_1[0x27] = iVar3 + 1;
      FUN_00428860(param_1,5000,param_1[1],2);
      ExceptionList = pvStack_10;
      return 1;
    }
    if (iVar3 == 3) {
      (**(code **)(*param_1 + 0x178))();
      ExceptionList = pvStack_10;
      return 1;
    }
    break;
  case 4:
    ExceptionList = &pvStack_c;
    FUN_00428840((int)param_1);
    FUN_00471170(s_KnockKnockScreen_004c3a30);
    ExceptionList = pvStack_c;
    return 1;
  case 5:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*(int *)param_1[0x22] + 0x170))();
    if (cVar2 == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    }
    cVar2 = (**(code **)(*(int *)param_1[0x24] + 0x170))();
    if (cVar2 != '\0') {
      ExceptionList = pvStack_10;
      return 1;
    }
LAB_00427d39:
    FUN_00428630(param_1);
    ExceptionList = pvStack_10;
    return 1;
  case 6:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_ColorMixerScreen_004c396c);
    ExceptionList = pvStack_c;
    return 1;
  case 7:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    ExceptionList = pvStack_10;
    return 1;
  case 8:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    FUN_0045e760((void *)param_1[0x22],0,0);
    FUN_00428860(param_1,7000,param_1[1],9);
    (**(code **)(*param_1 + 0x184))();
    ExceptionList = pvStack_10;
    return 1;
  case 9:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar2 != '\0') {
      FUN_00428860(param_1,7000,param_1[1],9);
      ExceptionList = pvStack_c;
      return 1;
    }
    FUN_00428840((int)param_1);
    param_1[0x46] = param_1[0x46] + 1;
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ToUseSpice_004c3b84,param_1[1],0xc);
    (**(code **)(*param_1 + 0x180))(0);
    ExceptionList = unaff_ESI;
    return 1;
  case 10:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc68);
    if (cVar2 != '\0') {
      FUN_00476a20(apvStack_18,(int)(param_2 + 9));
      uStack_4 = 0;
      bVar1 = FUN_00476aa0(apvStack_18,(byte *)s_OjoSay_004c3b68);
      if (bVar1) {
        if ((param_1[0x24] != 0) && (param_1[0x48] != 0)) {
          (**(code **)(*param_1 + 0xb4))(param_1[0x24]);
          (**(code **)(*param_1 + 0xb0))(param_1[0x24],param_1[0x48]);
        }
        (**(code **)(*(int *)param_1[0x24] + 0x158))(s_EnterSmell_004c3b04,param_1[1],0xd);
        (**(code **)(*param_1 + 0x180))(0);
      }
      uStack_4 = 0xffffffff;
      FUN_00476a80(apvStack_18);
    }
  default:
switchD_00427add_caseD_14:
    uVar4 = FUN_00472df0(param_1,param_2);
    ExceptionList = pvStack_c;
    return uVar4;
  case 0xb:
    ExceptionList = &pvStack_c;
    FUN_00428840((int)param_1);
    FUN_00471170(s_SpiceCrushScreen_004c3b70);
    ExceptionList = pvStack_c;
    return 1;
  case 0xc:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    (**(code **)(*param_1 + 0x184))();
    if (param_1[0x46] < 3) {
      FUN_00428860(param_1,7000,param_1[1],9);
      ExceptionList = pvStack_10;
      return 1;
    }
    break;
  case 0xd:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x24] + 0x164))(s_SmellIdle_004c3af8);
    (**(code **)(*param_1 + 0x184))();
    goto switchD_00427add_caseD_14;
  case 0xe:
    ExceptionList = &pvStack_c;
    if (DAT_004ca718 != (int *)0x0) {
      ExceptionList = &pvStack_c;
      FUN_004776f0(DAT_004ca718);
    }
    *(undefined1 *)((int)param_1 + 0x165) = 1;
    FUN_0046b080(DAT_004caacc,0x6ad021);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_IdleWithPieCutter_004c3b54);
    ExceptionList = pvStack_10;
    return 1;
  case 0xf:
    ExceptionList = &pvStack_c;
    FUN_0046b080(DAT_004caacc,0x6ad022);
    FUN_00406c40(DAT_004ca724,s_PieCutter_004c0844,param_1[1],0x10);
    ExceptionList = pvStack_c;
    return 1;
  case 0x10:
    ExceptionList = &pvStack_c;
    FUN_00403ce0(DAT_004ca728,2);
    FUN_00406a80(DAT_004ca724,0);
    if (DAT_004ca718 != (int *)0x0) {
      FUN_004776d0(DAT_004ca718);
    }
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_LeaveAfterMission_004c19a4,param_1[1],0x11);
    ExceptionList = apvStack_18[0];
    return 1;
  case 0x11:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_EntryHallScreen_004c03d8);
    (**(code **)(*DAT_004ca724 + 0x148))();
    ExceptionList = pvStack_c;
    return 1;
  case 0x12:
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x180))(0);
    if ((param_1[0x24] != 0) && (param_1[0x48] != 0)) {
      (**(code **)(*param_1 + 0xb4))(param_1[0x24]);
      (**(code **)(*param_1 + 0xb0))(param_1[0x24],param_1[0x48]);
    }
    if ((int *)param_1[0x24] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x24] + 0x9c))();
    }
    if ((int *)param_1[0x22] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x22] + 0xa0))();
    }
    FUN_00405d50();
    if ((int *)param_1[0x24] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x24] + 0x158))(s_ModuleEnter_004c2458,param_1[1],0x13);
      ExceptionList = unaff_ESI;
      return 1;
    }
    break;
  case 0x13:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_TouchingStoriesScreen_004c3b3c);
    (**(code **)(*DAT_004ca724 + 0x148))();
    ExceptionList = pvStack_c;
    return 1;
  case 0x16:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((cVar2 == '\0') &&
       (uVar4 = FUN_00407260(DAT_004ca724,1,param_1[1],0x18), (char)uVar4 != '\0')) {
      FUN_00403e50(DAT_004ca728,6,6,1);
      (**(code **)(*(int *)param_1[0x4d] + 0xa0))();
      FUN_0045f100((void *)param_1[0x4d],0,0);
      ExceptionList = pvStack_10;
      return 1;
    }
    break;
  case 0x17:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((cVar2 == '\0') &&
       (uVar4 = FUN_00407260(DAT_004ca724,0,param_1[1],0x19), (char)uVar4 != '\0')) {
      FUN_00403e50(DAT_004ca728,6,5,1);
      (**(code **)(*(int *)param_1[0x4e] + 0xa0))();
      FUN_0045f100((void *)param_1[0x4e],0,0);
      ExceptionList = pvStack_10;
      return 1;
    }
    break;
  case 0x1a:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar2 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    (**(code **)(*(int *)param_1[0x50] + 0x9c))();
    pvVar8 = (void *)0x1b;
    (**(code **)(*(int *)param_1[0x50] + 0x160))(param_1[1],0x1b,0);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Books_004c3b34,param_1[1],0x1c);
    (**(code **)(*param_1 + 0x180))(1);
    ExceptionList = pvVar8;
    return 1;
  case 0x1c:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x50] + 0x110))();
    (**(code **)(*(int *)param_1[0x50] + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    (**(code **)(*param_1 + 0x184))();
    ExceptionList = pvStack_10;
    return 1;
  case 0x1d:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar2 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    (**(code **)(*(int *)param_1[0x52] + 0x9c))();
    in_stack_ffffffd8 = (void *)0x1e;
    (**(code **)(*(int *)param_1[0x52] + 0x160))(param_1[1],0x1e,0);
    iVar3 = param_1[1];
    uVar4 = 0x1f;
    iVar5 = *(int *)param_1[0x22];
    pcVar7 = s_Clock_004c3b2c;
    goto LAB_00428528;
  case 0x1f:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x52] + 0x110))();
    piVar6 = (int *)param_1[0x52];
    goto LAB_00428430;
  case 0x20:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar2 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    (**(code **)(*(int *)param_1[0x54] + 0x9c))();
    in_stack_ffffffd8 = (void *)0x428404;
    (**(code **)(*(int *)param_1[0x54] + 0x108))(0);
    iVar3 = param_1[1];
    uVar4 = 0x22;
    iVar5 = *(int *)param_1[0x22];
    pcVar7 = s_Flowers_004c3b24;
    goto LAB_00428528;
  case 0x22:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x54] + 0x110))();
    piVar6 = (int *)param_1[0x54];
LAB_00428430:
    (**(code **)(*piVar6 + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    (**(code **)(*param_1 + 0x184))();
    break;
  case 0x23:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar2 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    (**(code **)(*(int *)param_1[0x56] + 0x9c))();
    (**(code **)(*(int *)param_1[0x56] + 0x158))(s_Still_004c243c,param_1[1],0x24);
    (**(code **)(*param_1 + 0x180))(1);
    ExceptionList = unaff_ESI;
    return 1;
  case 0x24:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x56] + 0xa0))();
    (**(code **)(*param_1 + 0x184))();
    ExceptionList = pvStack_c;
    return 1;
  case 0x25:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar2 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    (**(code **)(*(int *)param_1[0x58] + 0x9c))();
    iVar3 = param_1[1];
    uVar4 = 0x26;
    iVar5 = *(int *)param_1[0x58];
    pcVar7 = s_Still_004c243c;
LAB_00428528:
    (**(code **)(iVar5 + 0x158))(pcVar7,iVar3,uVar4);
    (**(code **)(*param_1 + 0x180))(1);
    ExceptionList = in_stack_ffffffd8;
    return 1;
  case 0x26:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x58] + 0xa0))();
    (**(code **)(*param_1 + 0x184))();
    ExceptionList = pvStack_c;
    return 1;
  }
  ExceptionList = pvStack_10;
  return 1;
}

