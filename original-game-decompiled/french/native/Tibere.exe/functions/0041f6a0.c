/* Tibere.exe 0041f6a0 FUN_0041f6a0 | reconstructed */

undefined4 __thiscall FUN_0041f6a0(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *unaff_ESI;
  void *unaff_EDI;
  void *apvStack_18 [2];
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a6768;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  switch(param_2[4]) {
  case 1:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*(int *)param_1[0x22] + 0x170))();
    if (cVar2 == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    }
    cVar2 = (**(code **)(*(int *)param_1[0x23] + 0x170))();
    if (cVar2 == '\0') {
      iVar3 = FUN_004038c0((int)DAT_004ca728);
      if (iVar3 == 5) {
        (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c0a2c);
        ExceptionList = pvStack_10;
        return 1;
      }
      (**(code **)(*(int *)param_1[0x23] + 0x164))(s_BoxIdle_004c2eac);
      FUN_0045f100((void *)param_1[0x23],param_1[1],8);
    }
    ExceptionList = pvStack_c;
    return 1;
  case 2:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*(int *)param_1[0x22] + 0x170))();
    if (cVar2 == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    }
    FUN_0041fe60((int)param_1);
    ExceptionList = pvStack_c;
    return 1;
  case 3:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_EntryHallScreen_004c03d8);
    ExceptionList = pvStack_c;
    return 1;
  case 4:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x25] + 0x160))(param_1[1],5,0);
    ExceptionList = apvStack_18[0];
    return 1;
  case 5:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_OtterSaysScreen_004c2e9c);
    ExceptionList = pvStack_c;
    return 1;
  case 6:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_FingerPaintingScreen_004c2e70);
    ExceptionList = pvStack_c;
    return 1;
  case 7:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    ExceptionList = pvStack_10;
    return 1;
  case 8:
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x144))(1);
    (**(code **)(*DAT_004ca724 + 0x144))(0);
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_ModuleEnter_004c2458,param_1[1],9);
    ExceptionList = unaff_EDI;
    return 1;
  case 9:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_SoundMonsterScreen_004c2e88);
    (**(code **)(*DAT_004ca724 + 0x148))();
    ExceptionList = pvStack_c;
    return 1;
  case 10:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((cVar2 == '\0') &&
       (uVar4 = FUN_00407260(DAT_004ca724,2,param_1[1],0xc), (char)uVar4 != '\0')) {
      FUN_00403e50(DAT_004ca728,10,7,1);
      (**(code **)(*(int *)param_1[0x2c] + 0xa0))();
      FUN_0045f100((void *)param_1[0x2c],0,0);
    }
    ExceptionList = pvStack_c;
    return 1;
  case 0xb:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((cVar2 == '\0') &&
       (uVar4 = FUN_00407260(DAT_004ca724,1,param_1[1],0xd), (char)uVar4 != '\0')) {
      FUN_00403e50(DAT_004ca728,10,6,1);
      (**(code **)(*(int *)param_1[0x2d] + 0xa0))();
      FUN_0045f100((void *)param_1[0x2d],0,0);
    }
    ExceptionList = pvStack_c;
    return 1;
  default:
    ExceptionList = &pvStack_c;
    uVar4 = FUN_00472df0(param_1,param_2);
    ExceptionList = pvStack_c;
    return uVar4;
  case 0xe:
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x178))();
    *(undefined1 *)(param_1 + 0x38) = 1;
    FUN_0046b080(DAT_004caacc,0x6ad021);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_IdleWithRollingPin_004c2e30);
    break;
  case 0xf:
    ExceptionList = &pvStack_c;
    FUN_0046b080(DAT_004caacc,0x6ad022);
    FUN_00406c40(DAT_004ca724,s_RollingPin_004c0868,param_1[1],0x10);
    break;
  case 0x10:
    ExceptionList = &pvStack_c;
    FUN_00403ce0(DAT_004ca728,2);
    FUN_00406a80(DAT_004ca724,0);
    (**(code **)(*param_1 + 0x17c))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_LeaveAfterMission_004c19a4,param_1[1],0x11);
    break;
  case 0x11:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_EntryHallScreen_004c03d8);
    (**(code **)(*DAT_004ca724 + 0x148))();
    break;
  case 0x12:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar2 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Dinosaurs_004c2e64,param_1[1],0x15);
    FUN_0045e760((void *)param_1[0x22],param_1[1],0x13);
    (**(code **)(*param_1 + 0x180))(1);
    ExceptionList = unaff_ESI;
    return 1;
  case 0x13:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc68);
    if (cVar2 != '\0') {
      FUN_00476a20(apvStack_18,(int)(param_2 + 9));
      uStack_4 = 0;
      bVar1 = FUN_00476aa0(apvStack_18,(byte *)s_StartDinoAnim_004c2e54);
      if (bVar1) {
        (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
        (**(code **)(*(int *)param_1[0x2f] + 0x160))(param_1[1],0x14,0);
        uStack_4 = 0xffffffff;
        FUN_00476a80(apvStack_18);
        ExceptionList = pvStack_c;
        return 1;
      }
      uStack_4 = 0xffffffff;
      FUN_00476a80(apvStack_18);
    }
  case 0x14:
    (**(code **)(*(int *)param_1[0x2f] + 0xa0))();
    goto LAB_0041f80b;
  case 0x15:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*(int *)param_1[0x2f] + 0x16c))();
    if (cVar2 != '\0') {
      ExceptionList = pvStack_c;
      return 1;
    }
    goto LAB_0041f80b;
  case 0x16:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar2 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    (**(code **)(*(int *)param_1[0x31] + 0x9c))();
    (**(code **)(*(int *)param_1[0x31] + 0x160))(param_1[1],0x17,0);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_StuffedAnimals_004c2e44,param_1[1],0x18);
    (**(code **)(*param_1 + 0x180))(1);
    break;
  case 0x18:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x31] + 0x110))();
    (**(code **)(*(int *)param_1[0x31] + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    (**(code **)(*param_1 + 0x184))();
    break;
  case 0x19:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar2 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    (**(code **)(*(int *)param_1[0x36] + 0x9c))();
    uVar4 = 0x1a;
    iVar3 = *(int *)param_1[0x36];
    goto LAB_0041fc78;
  case 0x1a:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x33] + 0x9c))();
    (**(code **)(*(int *)param_1[0x33] + 0x158))(s_Still_004c243c,param_1[1],0x1c);
    break;
  case 0x1c:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x33] + 0xa0))();
    uVar4 = 0x1b;
    iVar3 = *(int *)param_1[0x36];
    goto LAB_0041fcdc;
  case 0x1d:
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (cVar2 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    (**(code **)(*(int *)param_1[0x37] + 0x9c))();
    uVar4 = 0x1e;
    iVar3 = *(int *)param_1[0x37];
LAB_0041fc78:
    (**(code **)(iVar3 + 0x158))(&DAT_004c13b8,param_1[1],uVar4);
    (**(code **)(*param_1 + 0x180))(1);
    break;
  case 0x1e:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x35] + 0x9c))();
    (**(code **)(*(int *)param_1[0x35] + 0x158))(s_Still_004c243c,param_1[1],0x20);
    break;
  case 0x20:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x35] + 0xa0))();
    uVar4 = 0x1f;
    iVar3 = *(int *)param_1[0x37];
LAB_0041fcdc:
    (**(code **)(iVar3 + 0x158))(s_Close_004c13c0,param_1[1],uVar4);
    (**(code **)(*param_1 + 0x184))();
    break;
  case 0x21:
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x178))();
LAB_0041f80b:
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    (**(code **)(*param_1 + 0x184))();
  }
  ExceptionList = pvStack_c;
  return 1;
}

