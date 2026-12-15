/* BEAR.EXE 00424460 FUN_00424460 | reconstructed */

undefined4 __thiscall FUN_00424460(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)param_2[5];
  switch(param_2[4]) {
  case 1:
    FUN_00424410(param_1,8,param_1[1],3);
    (**(code **)(*(int *)param_1[0x32] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x33] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x24] + 0x9c))();
    (**(code **)(*(int *)param_1[0x25] + 0x9c))();
    (**(code **)(*(int *)param_1[0x25] + 0x158))(&DAT_004c8220,0,0);
    FUN_00404ce0((int)DAT_004cf6a0);
    if ((char)param_1[0x54] == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(&DAT_004c821c,param_1[1],4);
    }
    FUN_00424320(param_1[0x22]);
    FUN_00462ac0((void *)param_1[0x2f],param_1[1],2);
    FUN_00462ac0((void *)param_1[0x30],param_1[1],2);
    FUN_00462ac0((void *)param_1[0x31],param_1[1],2);
    FUN_00424390((int)param_1);
    return 1;
  case 2:
    (**(code **)(param_1[0x34] + 0xe8))();
    FUN_00424340(param_1,piVar1);
    return 1;
  case 3:
    FUN_004243d0((int)param_1);
    (**(code **)(*(int *)param_1[0x24] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0x110))();
    FUN_004706c0('\0');
    FUN_00404d30(DAT_004cf6a0);
    if ((char)param_1[0x54] == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_IdlePrompt_004c8210,param_1[1],1);
      return 1;
    }
    break;
  case 4:
    FUN_004243d0((int)param_1);
    (**(code **)(*(int *)param_1[0x24] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0x110))();
    FUN_004706c0('\0');
    FUN_00404d30(DAT_004cf6a0);
    if ((char)param_1[0x54] == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ReplaySong_004c8204,param_1[1],5);
      return 1;
    }
    break;
  case 5:
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    (**(code **)(*(int *)param_1[0x25] + 0x9c))();
    (**(code **)(*(int *)param_1[0x25] + 0x158))(&DAT_004c8220,0,0);
    FUN_004050c0(DAT_004cf6a0,param_1[1],6);
    return 1;
  case 6:
    (**(code **)(*(int *)param_1[0x23] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0x110))();
    if ((char)param_1[0x54] == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ClickAButton_004c81f4,0,0);
    }
    (**(code **)(*(int *)param_1[0x32] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x33] + 0x130))(1);
    return 1;
  case 7:
    (**(code **)(*param_1 + 0x144))(0);
    FUN_00404510(DAT_004cf698,9,2,3);
    FUN_00474c80(s_SoundChoiceScreen_004c7084);
    break;
  default:
    uVar2 = FUN_00476b50(param_1,param_2);
    return uVar2;
  }
  return 1;
}

