/* Tibere.exe 004166d0 FUN_004166d0 | reconstructed */

void __fastcall FUN_004166d0(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  FUN_00401960(param_1);
  FUN_00402700(DAT_004ca72c,(void *)param_1[0x23],param_1[1],0);
  iVar3 = FUN_00403e20(DAT_004ca728,0xd,7);
  if (iVar3 == 0) {
    (**(code **)(*(int *)param_1[0x28] + 0x9c))();
    FUN_0045f100((void *)param_1[0x28],param_1[1],9);
  }
  else {
    (**(code **)(*(int *)param_1[0x28] + 0xa0))();
  }
  iVar3 = FUN_00403e20(DAT_004ca728,0xd,5);
  if (iVar3 == 0) {
    (**(code **)(*(int *)param_1[0x29] + 0x9c))();
    FUN_0045f100((void *)param_1[0x29],param_1[1],10);
  }
  else {
    (**(code **)(*(int *)param_1[0x29] + 0xa0))();
  }
  FUN_0047c840((void *)param_1[0x2a],param_1[1],0xd);
  FUN_0047c840((void *)param_1[0x2c],param_1[1],0x10);
  FUN_0047c840((void *)param_1[0x2e],param_1[1],0x13);
  FUN_0047c840((void *)param_1[0x30],param_1[1],0x15);
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c0a2c);
  if ((char)param_1[0x32] != '\0') {
    if (DAT_004ca718 != (int *)0x0) {
      FUN_004776d0(DAT_004ca718);
    }
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_PieEaten_004c2430,param_1[1],0x17);
    (**(code **)(*param_1 + 0x180))(0);
  }
  iVar3 = FUN_00403e20(DAT_004ca728,0xd,4);
  iVar4 = FUN_004038c0((int)DAT_004ca728);
  if (iVar4 != 3) {
    iVar3 = FUN_004038c0((int)DAT_004ca728);
    if (iVar3 != 1) {
      bVar2 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_KitchenScreen_004c03c8);
      if (bVar2) {
        (**(code **)(*(int *)param_1[0x23] + 0x158))(s_Enter_004c186c,param_1[1],2);
        return;
      }
      if ((char)param_1[0x32] != '\0') {
        return;
      }
      FUN_00416e60((int)param_1);
      return;
    }
    cVar1 = FUN_00403c80(DAT_004ca728,s_Apple_004c083c);
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x24] + 0x154))(s_Apple_004c083c);
      (**(code **)(*(int *)param_1[0x24] + 0x9c))();
      return;
    }
    cVar1 = FUN_00403c80(DAT_004ca728,s_Lemon_004c07f8);
    if (cVar1 == '\0') {
      cVar1 = FUN_00403c80(DAT_004ca728,s_Grapefruit_004c0800);
      if (cVar1 == '\0') {
        return;
      }
      (**(code **)(*(int *)param_1[0x24] + 0x154))(s_Grapefruit_004c0800);
      (**(code **)(*(int *)param_1[0x24] + 0x9c))();
      return;
    }
    (**(code **)(*(int *)param_1[0x24] + 0x154))(s_Lemon_004c07f8);
    (**(code **)(*(int *)param_1[0x24] + 0x9c))();
    return;
  }
  (**(code **)(*(int *)param_1[0x28] + 0xa0))();
  (**(code **)(*(int *)param_1[0x29] + 0xa0))();
  if (iVar3 == 0) {
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_FlyThru_004c2428,param_1[1],8);
    (**(code **)(*param_1 + 0x180))(0);
  }
  else {
    if ((iVar3 == 10) || (iVar3 == 9)) {
      FUN_00471170(s_SmellChoiceScreen_004c1c6c);
    }
    if ((0 < iVar3) && (iVar3 < 10)) {
      (**(code **)(*(int *)param_1[0x27] + 0x9c))();
    }
    if ((1 < iVar3) && (iVar3 < 8)) {
      FUN_00402750(DAT_004ca72c,(void *)param_1[0x23]);
      FUN_00402700(DAT_004ca72c,(void *)param_1[0x23],param_1[1],1);
      goto LAB_00416887;
    }
  }
  (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
LAB_00416887:
  if (iVar3 != 2) {
    return;
  }
  if (DAT_004ca718 != (int *)0x0) {
    FUN_004776d0(DAT_004ca718);
  }
  (**(code **)(*(int *)param_1[0x23] + 0x158))(s_SmellIntro_004c241c,param_1[1],0x17);
  (**(code **)(*param_1 + 0x180))(0);
  FUN_00403e50(DAT_004ca728,0xd,4,3);
  return;
}

