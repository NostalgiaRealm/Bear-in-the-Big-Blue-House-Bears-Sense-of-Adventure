/* BEAR.EXE 00421010 FUN_00421010 | reconstructed */

undefined4 __thiscall FUN_00421010(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar5;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ac488;
  *unaff_FS_OFFSET = &uStack_c;
  switch(param_2[4]) {
  case 1:
    cVar2 = (**(code **)(*(int *)param_1[0x22] + 0x170))();
    if (cVar2 == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x164))();
    }
    cVar2 = (**(code **)(*(int *)param_1[0x23] + 0x170))();
    if (cVar2 == '\0') {
      iVar3 = FUN_00403f70((int)DAT_004cf698);
      if (iVar3 == 5) {
        (**(code **)(*(int *)param_1[0x23] + 0x164))();
        *unaff_FS_OFFSET = uStack_10;
        return 1;
      }
      (**(code **)(*(int *)param_1[0x23] + 0x164))();
      FUN_00462ac0((void *)param_1[0x23],param_1[1],8);
      *unaff_FS_OFFSET = uStack_10;
      return 1;
    }
    break;
  case 2:
    cVar2 = (**(code **)(*(int *)param_1[0x22] + 0x170))();
    if (cVar2 == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x164))();
    }
    FUN_00421880((int)param_1);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 3:
    FUN_00474c80(s_EntryHallScreen_004c53d8);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 4:
    (**(code **)(*(int *)param_1[0x25] + 0x160))(param_1[1],5);
    *unaff_FS_OFFSET = auStack_18[0];
    return 1;
  case 5:
    FUN_00474c80(s_OtterSaysScreen_004c7e90);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 6:
    FUN_00474c80(s_FingerPaintingScreen_004c7e64);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 7:
    (**(code **)(*(int *)param_1[0x22] + 0x164))();
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 8:
    (**(code **)(*param_1 + 0x144))();
    (**(code **)(*DAT_004cf694 + 0x144))(0);
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_ModuleEnter_004c7468,param_1[1],9);
    *unaff_FS_OFFSET = unaff_EDI;
    return 1;
  case 9:
    pcVar5 = s_SoundMonsterScreen_004c7e7c;
    goto LAB_004217b3;
  case 10:
    cVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((cVar2 == '\0') &&
       (uVar4 = FUN_004079c0(DAT_004cf694,2,param_1[1],0xc), (char)uVar4 != '\0')) {
      FUN_00404510(DAT_004cf698,10,7,1);
      (**(code **)(*(int *)param_1[0x2c] + 0xa0))();
      FUN_00462ac0((void *)param_1[0x2c],0,0);
      *unaff_FS_OFFSET = uStack_c;
      return 1;
    }
    break;
  case 0xb:
    cVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((cVar2 == '\0') &&
       (uVar4 = FUN_004079c0(DAT_004cf694,1,param_1[1],0xd), (char)uVar4 != '\0')) {
      FUN_00404510(DAT_004cf698,10,6,1);
      (**(code **)(*(int *)param_1[0x2d] + 0xa0))();
      FUN_00462ac0((void *)param_1[0x2d],0,0);
      *unaff_FS_OFFSET = uStack_c;
      return 1;
    }
    break;
  default:
    uVar4 = FUN_00476b50(param_1,param_2);
    *unaff_FS_OFFSET = uStack_c;
    return uVar4;
  case 0xe:
    (**(code **)(*param_1 + 0x178))();
    *(undefined1 *)(param_1 + 0x38) = 1;
    FUN_0046f580(DAT_004cfa48,0x6ad021);
    (**(code **)(*(int *)param_1[0x22] + 0x164))();
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 0xf:
    FUN_0046f580(DAT_004cfa48,0x6ad022);
    FUN_004073a0(DAT_004cf694,s_RollingPin_004c5870,param_1[1],0x10);
    *unaff_FS_OFFSET = uStack_c;
    return 1;
  case 0x10:
    FUN_004043a0(DAT_004cf698,2);
    FUN_004071e0(DAT_004cf694,0);
    (**(code **)(*param_1 + 0x17c))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_LeaveAfterMission_004c69b4,param_1[1]);
    *unaff_FS_OFFSET = auStack_18[0];
    return 1;
  case 0x11:
    pcVar5 = s_EntryHallScreen_004c53d8;
LAB_004217b3:
    FUN_00474c80(pcVar5);
    (**(code **)(*DAT_004cf694 + 0x148))();
    break;
  case 0x12:
    cVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar2 == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Dinosaurs_004c7e58,param_1[1]);
      FUN_00461a20((void *)param_1[0x22],param_1[1],0x13);
      (**(code **)(*param_1 + 0x180))(1);
      *unaff_FS_OFFSET = unaff_ESI;
      return 1;
    }
    goto LAB_00421641;
  case 0x13:
    cVar2 = (**(code **)(*param_2 + 0x1c))();
    if (cVar2 != '\0') {
      FUN_0047a1e0(auStack_18,(int)(param_2 + 9));
      uStack_4 = 0;
      bVar1 = FUN_0047a290(auStack_18,(byte *)s_StartDinoAnim_004c7e48);
      if (bVar1) {
        (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
        (**(code **)(*(int *)param_1[0x2f] + 0x160))(param_1[1],0x14);
        uStack_10 = 0xffffffff;
        FUN_0047a240((undefined4 *)&stack0xffffffdc);
        *unaff_FS_OFFSET = auStack_18[0];
        return 1;
      }
      uStack_4 = 0xffffffff;
      FUN_0047a240(auStack_18);
    }
  case 0x14:
    (**(code **)(*(int *)param_1[0x2f] + 0xa0))();
LAB_00421489:
    (**(code **)(*(int *)param_1[0x22] + 0x164))();
    (**(code **)(*param_1 + 0x184))();
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 0x15:
    cVar2 = (**(code **)(*(int *)param_1[0x2f] + 0x16c))();
    if (cVar2 != '\0') break;
    goto LAB_00421489;
  case 0x16:
    cVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar2 == '\0') {
      (**(code **)(*(int *)param_1[0x31] + 0x9c))();
      uVar4 = 0x17;
      (**(code **)(*(int *)param_1[0x31] + 0x160))(param_1[1]);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_StuffedAnimals_004c7e38,param_1[1],0x18);
      (**(code **)(*param_1 + 0x180))(1);
      *unaff_FS_OFFSET = uVar4;
      return 1;
    }
    goto LAB_00421641;
  case 0x18:
    (**(code **)(*(int *)param_1[0x31] + 0x110))();
    (**(code **)(*(int *)param_1[0x31] + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))();
    (**(code **)(*param_1 + 0x184))();
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  case 0x19:
    cVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar2 == '\0') {
      (**(code **)(*(int *)param_1[0x36] + 0x9c))();
      iVar3 = *(int *)param_1[0x36];
LAB_00421611:
      (**(code **)(iVar3 + 0x158))(&DAT_004c63c8,param_1[1]);
      (**(code **)(*param_1 + 0x180))(1);
      *unaff_FS_OFFSET = unaff_ESI;
      return 1;
    }
    goto LAB_00421641;
  case 0x1a:
    (**(code **)(*(int *)param_1[0x33] + 0x9c))();
    iVar3 = *(int *)param_1[0x33];
    goto LAB_0042166e;
  case 0x1c:
    (**(code **)(*(int *)param_1[0x33] + 0xa0))();
    iVar3 = *(int *)param_1[0x36];
    goto LAB_004216aa;
  case 0x1d:
    cVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (cVar2 == '\0') {
      (**(code **)(*(int *)param_1[0x37] + 0x9c))();
      iVar3 = *(int *)param_1[0x37];
      goto LAB_00421611;
    }
LAB_00421641:
    *unaff_FS_OFFSET = uStack_c;
    return 0;
  case 0x1e:
    (**(code **)(*(int *)param_1[0x35] + 0x9c))();
    iVar3 = *(int *)param_1[0x35];
LAB_0042166e:
    (**(code **)(iVar3 + 0x158))(s_Still_004c744c,param_1[1]);
    *unaff_FS_OFFSET = auStack_18[0];
    return 1;
  case 0x20:
    (**(code **)(*(int *)param_1[0x35] + 0xa0))();
    iVar3 = *(int *)param_1[0x37];
LAB_004216aa:
    (**(code **)(iVar3 + 0x158))(s_Close_004c63d0,param_1[1]);
    (**(code **)(*param_1 + 0x184))();
    *unaff_FS_OFFSET = auStack_18[0];
    return 1;
  case 0x21:
    iVar3 = *param_1;
    (**(code **)(iVar3 + 0x178))();
    (**(code **)(*(int *)param_1[0x22] + 0x164))();
    (**(code **)(iVar3 + 0x184))();
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  }
  *unaff_FS_OFFSET = uStack_c;
  return 1;
}

