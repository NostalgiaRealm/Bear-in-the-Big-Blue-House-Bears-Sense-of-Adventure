/* Tibere.exe 004211b0 FUN_004211b0 | reconstructed */

undefined4 __thiscall FUN_004211b0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  switch(param_2[4]) {
  case 1:
    (**(code **)(*(int *)param_1[0x22] + 0xa0))();
    FUN_00420f40(param_1,1,param_1[1],2);
    return 1;
  case 2:
    (**(code **)(*(int *)param_1[0x22] + 0x9c))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PopSaysClickOn_004c30c4,param_1[1],5);
    return 1;
  case 3:
    FUN_00420eb0(param_1);
  case 4:
  case 10:
    if (*(char *)(param_1[100] + 0x188 + (int)param_1) == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ClickOn_004c30b4,param_1[1],5);
      return 1;
    }
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PopSays_004c30bc);
    return 1;
  case 5:
    (**(code **)(*(int *)param_1[0x22] + 0x158))
              (*(undefined4 *)(param_1[param_1[100] + 0x39] + 0x78),param_1[1],6);
    return 1;
  case 6:
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    FUN_00421090((int)param_1);
    FUN_00420fa0(param_1,param_1[100]);
    return 1;
  case 7:
    FUN_00421120((int)param_1);
    (**(code **)(param_1[0x46] + 0xe8))();
    (**(code **)(*(int *)param_1[0x30] + 0x158))(s_Wrong_004c0e9c,0,0);
    if (*(char *)(param_1[100] + 0x188 + (int)param_1) == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DidNotSayPopSays_004c3094,param_1[1],3);
      return 1;
    }
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_StartOver_004c30a8);
    return 1;
  case 8:
    break;
  case 9:
    (**(code **)(*(int *)param_1[0x23] + 0x158))(param_1[param_1[100] + 0x3f],param_1[1],10);
    return 1;
  case 0xb:
    (**(code **)(*param_1 + 0x144))(0);
    (**(code **)(*(int *)param_1[0x2f] + 0xa0))();
    FUN_00406bf0(DAT_004ca724,*(byte **)(param_1[0x2f] + 0x84),param_1[1],0xc);
    return 1;
  case 0xc:
    (**(code **)(*(int *)param_1[0x24] + 0x9c))();
    (**(code **)(*(int *)param_1[0x24] + 0x158))(s_Thanks_004c0df0,param_1[1],0xd);
    return 1;
  case 0xd:
    (**(code **)(*(int *)param_1[0x24] + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Thanks_004c0df0,param_1[1],0xe);
    return 1;
  case 0xe:
    (**(code **)(*(int *)param_1[0x22] + 0xa0))();
    iVar2 = FUN_004038a0(DAT_004ca728);
    if (iVar2 != 3) {
      FUN_00471170(s_BedroomScreen_004c03e8);
      return 1;
    }
    FUN_00471170(s_BedroomMidScreen_004c0534);
    return 1;
  default:
    uVar3 = FUN_00472df0(param_1,param_2);
    return uVar3;
  }
  cVar1 = (**(code **)(*(int *)param_1[0x22] + 0x170))();
  if (cVar1 == '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
  }
  param_1[0x65] = 0;
  FUN_00421120((int)param_1);
  (**(code **)(param_1[0x46] + 0xe8))();
  (**(code **)(*(int *)param_1[param_1[100] + 0x2a] + 0x9c))();
  (**(code **)(*(int *)param_1[param_1[100] + 0x2a] + 0x160))(0,0,0);
  if (param_2[5] == param_1[0x38]) {
    (**(code **)(*(int *)param_1[0x29] + 0x160))(0,0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(&DAT_004c308c,0,0);
    (**(code **)(*(int *)param_1[0x30] + 0x158))(s_Right_004c0e48,0,0);
    FUN_0045f100((void *)param_1[0x2f],param_1[1],0xb);
    (**(code **)(*(int *)param_1[0x2f] + 0x130))(1);
    return 1;
  }
  param_1[100] = param_1[100] + 1;
  (**(code **)(*(int *)param_1[0x29] + 0x160))(param_1[1],9,0);
  return 1;
}

