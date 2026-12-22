/* Tibere.exe 0041f350 FUN_0041f350 | reconstructed */

void __fastcall FUN_0041f350(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00401960(param_1);
  FUN_00402700(DAT_004ca72c,(void *)param_1[0x22],param_1[1],0);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
  iVar2 = FUN_00403e20(DAT_004ca728,10,7);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x2c] + 0x9c))();
    FUN_0045f100((void *)param_1[0x2c],param_1[1],10);
  }
  else {
    (**(code **)(*(int *)param_1[0x2c] + 0xa0))();
  }
  iVar2 = FUN_00403e20(DAT_004ca728,10,6);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x2d] + 0x9c))();
    FUN_0045f100((void *)param_1[0x2d],param_1[1],0xb);
  }
  else {
    (**(code **)(*(int *)param_1[0x2d] + 0xa0))();
  }
  iVar2 = FUN_004038c0((int)DAT_004ca728);
  if (iVar2 == 3) {
    uVar3 = FUN_00402e10();
    if ((char)uVar3 == '\0') {
      if (param_1[0x29] == 0) {
        (**(code **)(*param_1 + 0x17c))();
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_SmellEnter_004c2e24,param_1[1],0x21);
        (**(code **)(*param_1 + 0x180))(0);
      }
      goto LAB_0041f62b;
    }
  }
  iVar2 = FUN_004038c0((int)DAT_004ca728);
  if (iVar2 != 5) {
    uVar3 = FUN_00401a90(DAT_004ccb14);
    if ((char)uVar3 == '\0') {
      FUN_0041fe60((int)param_1);
    }
    else {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,param_1[1],2);
      if ((int *)param_1[0x2a] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x2a] + 0x134))(0);
      }
    }
    goto LAB_0041f62b;
  }
  iVar2 = FUN_00403e20(DAT_004ca728,10,2);
  if (iVar2 == 2) {
    (**(code **)(*param_1 + 0x17c))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_FindRollingPin_004c2e14,param_1[1],0xe);
    (**(code **)(*param_1 + 0x180))(0);
  }
  else {
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    FUN_00402750(DAT_004ca72c,(void *)param_1[0x22]);
    FUN_00402700(DAT_004ca72c,(void *)param_1[0x22],param_1[1],1);
    FUN_00402700(DAT_004ca72c,(void *)param_1[0x23],param_1[1],1);
    cVar1 = FUN_00406dc0(s_Trumpet_004c073c);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406dc0(s_Guitar_004c0744);
      if (cVar1 != '\0') goto LAB_0041f550;
      cVar1 = FUN_00406dc0(s_Flute_004c074c);
      if (cVar1 != '\0') goto LAB_0041f550;
    }
    else {
LAB_0041f550:
      (**(code **)(*(int *)param_1[0x25] + 0x9c))();
      FUN_0045f100((void *)param_1[0x25],param_1[1],4);
      (**(code **)(*(int *)param_1[0x2b] + 0x130))(1);
      FUN_0047c840((void *)param_1[0x2b],param_1[1],4);
    }
    (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c0a2c);
  }
  iVar2 = FUN_00403e20(DAT_004ca728,10,2);
  if (iVar2 == 1) {
    FUN_00403e50(DAT_004ca728,10,2,0);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpTreelo_004c2e08,param_1[1],1);
  }
LAB_0041f62b:
  FUN_0047c840((void *)param_1[0x2e],param_1[1],0x12);
  FUN_0047c840((void *)param_1[0x30],param_1[1],0x16);
  FUN_0047c840((void *)param_1[0x32],param_1[1],0x19);
  FUN_0047c840((void *)param_1[0x34],param_1[1],0x1d);
  uVar3 = FUN_00402e10();
  if ((char)uVar3 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
  }
  return;
}

