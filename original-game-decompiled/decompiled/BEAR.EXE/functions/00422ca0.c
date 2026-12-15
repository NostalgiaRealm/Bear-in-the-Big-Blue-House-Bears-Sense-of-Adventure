/* BEAR.EXE 00422ca0 FUN_00422ca0 | reconstructed */

undefined4 __thiscall FUN_00422ca0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  switch(param_2[4]) {
  case 1:
    (**(code **)(*(int *)param_1[0x22] + 0xa0))();
    FUN_00422a40(param_1,1,param_1[1],2);
    return 1;
  case 2:
    (**(code **)(*(int *)param_1[0x22] + 0x9c))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PopSaysClickOn_004c80b8,param_1[1],5);
    return 1;
  case 3:
    FUN_004229b0(param_1);
  case 4:
    iVar2 = param_1[1];
    iVar4 = *(int *)param_1[0x22];
    if (*(char *)(param_1[100] + 0x188 + (int)param_1) != '\0') {
      (**(code **)(iVar4 + 0x158))(s_PopSays_004c80b0);
      return 1;
    }
    break;
  case 5:
    (**(code **)(*(int *)param_1[0x22] + 0x158))
              (*(undefined4 *)(param_1[param_1[100] + 0x39] + 0x78),param_1[1],6);
    return 1;
  case 6:
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    FUN_00422b80((int)param_1);
    FUN_00422a90(param_1,param_1[100]);
    return 1;
  case 7:
    FUN_00422c10((int)param_1);
    (**(code **)(param_1[0x46] + 0xe8))();
    (**(code **)(*(int *)param_1[0x30] + 0x158))(s_Wrong_004c5ea4,0,0);
    if (*(char *)(param_1[100] + 0x188 + (int)param_1) == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DidNotSayPopSays_004c8090,param_1[1],3);
      return 1;
    }
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_StartOver_004c80a4);
    return 1;
  case 8:
    cVar1 = (**(code **)(*(int *)param_1[0x22] + 0x170))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    }
    param_1[0x65] = 0;
    FUN_00422c10((int)param_1);
    (**(code **)(param_1[0x46] + 0xe8))();
    (**(code **)(*(int *)param_1[param_1[100] + 0x2a] + 0x9c))();
    (**(code **)(*(int *)param_1[param_1[100] + 0x2a] + 0x160))(0,0,0);
    if (param_2[5] == param_1[0x38]) {
      (**(code **)(*(int *)param_1[0x29] + 0x160))(0,0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x158))(&DAT_004c8088,0,0);
      (**(code **)(*(int *)param_1[0x30] + 0x158))(s_Right_004c5e50,0,0);
      FUN_00462ac0((void *)param_1[0x2f],param_1[1],0xb);
      (**(code **)(*(int *)param_1[0x2f] + 0x130))(1);
      return 1;
    }
    param_1[100] = param_1[100] + 1;
    (**(code **)(*(int *)param_1[0x29] + 0x160))(param_1[1],9,0);
    return 1;
  case 9:
    (**(code **)(*(int *)param_1[0x23] + 0x158))(param_1[param_1[100] + 0x3f],param_1[1],10);
    return 1;
  case 10:
    iVar2 = param_1[1];
    iVar4 = *(int *)param_1[0x22];
    if (*(char *)(param_1[100] + 0x188 + (int)param_1) != '\0') {
      (**(code **)(iVar4 + 0x158))(s_PopSays_004c80b0,iVar2,5);
      return 1;
    }
    break;
  case 0xb:
    (**(code **)(*param_1 + 0x144))(0);
    (**(code **)(*(int *)param_1[0x2f] + 0xa0))();
    FUN_00407350(DAT_004cf694,*(byte **)(param_1[0x2f] + 0x84),param_1[1],0xc);
    return 1;
  case 0xc:
    (**(code **)(*(int *)param_1[0x24] + 0x9c))();
    (**(code **)(*(int *)param_1[0x24] + 0x158))(s_Thanks_004c5df8,param_1[1],0xd);
    return 1;
  case 0xd:
    (**(code **)(*(int *)param_1[0x24] + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Thanks_004c5df8,param_1[1],0xe);
    return 1;
  case 0xe:
    (**(code **)(*(int *)param_1[0x22] + 0xa0))();
    iVar2 = FUN_00403f50(DAT_004cf698);
    if (iVar2 != 3) {
      FUN_00474c80(s_BedroomScreen_004c53e8);
      return 1;
    }
    FUN_00474c80(s_BedroomMidScreen_004c5534);
    return 1;
  default:
    uVar3 = FUN_00476b50(param_1,param_2);
    return uVar3;
  }
  (**(code **)(iVar4 + 0x158))(s_ClickOn_004c8080,iVar2,5);
  return 1;
}

