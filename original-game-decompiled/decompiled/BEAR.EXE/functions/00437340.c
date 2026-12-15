/* BEAR.EXE 00437340 FUN_00437340 | reconstructed */

undefined4 __thiscall FUN_00437340(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)param_2[5];
  switch(param_2[4]) {
  case 1:
    FUN_00462ac0((void *)param_1[0x2d],param_1[1],6);
    FUN_00462ac0((void *)param_1[0x29],param_1[1],2);
    FUN_00462ac0((void *)param_1[0x2a],param_1[1],2);
    FUN_00462ac0((void *)param_1[0x2b],param_1[1],2);
    FUN_00437230((int)param_1);
    return 1;
  case 2:
    param_1[0x2c] = (int)piVar1;
    FUN_00437280((int)param_1);
    (**(code **)(*(int *)param_1[0x24] + 0x158))(s_Splash_004c9e18,0,0);
    (**(code **)(*piVar1 + 0x158))(s_TurnUp_004c9e10,param_1[1],3);
    return 1;
  case 3:
    (**(code **)(*(int *)param_1[0x2c] + 0x158))(s_BobUp_004c9e08,0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_Wrong_004c5ea4,0,0);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_WrongToy_004c9dfc,param_1[1],4);
    return 1;
  case 4:
    (**(code **)(*(int *)param_1[0x24] + 0x158))(s_Splash_004c9e18,0,0);
    (**(code **)(*(int *)param_1[0x2c] + 0x158))(s_TurnDown_004c9df0,param_1[1],5);
    return 1;
  case 5:
    FUN_00437230((int)param_1);
    (**(code **)(*(int *)param_1[0x2c] + 0x158))(s_BobDown_004c9de8,0,0);
    return 1;
  case 6:
    FUN_00437280((int)param_1);
    (**(code **)(*(int *)param_1[0x24] + 0x158))(s_Splash_004c9e18,0,0);
    (**(code **)(*(int *)param_1[0x2d] + 0x158))(s_TurnUp_004c9e10,param_1[1],7);
    return 1;
  case 7:
    iVar2 = *(int *)param_1[0x25];
    *(undefined1 *)(param_1 + 0x4c) = 0;
    (**(code **)(iVar2 + 0x158))(s_Right_004c5e50,0,0);
    (**(code **)(*(int *)param_1[0x2d] + 0x158))(s_BobUp_004c9e08,0,0);
    (**(code **)(*(int *)param_1[0x24] + 0x158))(param_1[0x2e],param_1[1],8);
    FUN_004372f0(param_1,5,param_1[1],9);
    (**(code **)(*(int *)param_1[0x2d] + 0x130))(1);
    FUN_00462ac0((void *)param_1[0x2d],param_1[1],10);
    return 1;
  case 8:
    if ((char)param_1[0x4c] == '\0') {
      (**(code **)(*(int *)param_1[0x24] + 0x158))(param_1[0x2e],param_1[1],8);
      return 1;
    }
    break;
  case 9:
    *(undefined1 *)(param_1 + 0x4c) = 1;
    FUN_004372d0((int)param_1);
    return 1;
  case 10:
    (**(code **)(*param_1 + 0x144))(0);
    *(undefined1 *)(param_1 + 0x4c) = 1;
    FUN_004372d0((int)param_1);
    FUN_004706c0('\0');
    (**(code **)(*(int *)param_1[0x2d] + 0xa0))();
    FUN_00407350(DAT_004cf694,(byte *)param_1[0x2e],param_1[1],0xb);
    return 1;
  case 0xb:
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_Thanks_004c5df8,param_1[1],0xc);
    return 1;
  case 0xc:
    (**(code **)(*(int *)param_1[0x23] + 0xa0))();
    iVar2 = FUN_00403f50(DAT_004cf698);
    if (iVar2 == 3) {
      FUN_00474c80(s_BathroomMidScreen_004c5520);
      return 1;
    }
    FUN_00474c80(s_BathroomScreen_004c53f8);
    break;
  default:
    uVar3 = FUN_00476b50(param_1,param_2);
    return uVar3;
  }
  return 1;
}

