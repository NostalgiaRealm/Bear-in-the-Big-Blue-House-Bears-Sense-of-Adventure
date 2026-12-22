/* Tibere.exe 00422890 FUN_00422890 | reconstructed */

undefined4 __thiscall FUN_00422890(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)param_2[5];
  switch(param_2[4]) {
  case 1:
    FUN_00422830(param_1,8,param_1[1],3);
    (**(code **)(*(int *)param_1[0x32] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x33] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x24] + 0x9c))();
    (**(code **)(*(int *)param_1[0x25] + 0x9c))();
    (**(code **)(*(int *)param_1[0x25] + 0x158))(&DAT_004c322c,0,0);
    FUN_00404610((int)DAT_004ca730);
    if ((char)param_1[0x54] == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(&DAT_004c3228,param_1[1],4);
    }
    FUN_00422740(param_1[0x22]);
    FUN_0045f100((void *)param_1[0x2f],param_1[1],2);
    FUN_0045f100((void *)param_1[0x30],param_1[1],2);
    FUN_0045f100((void *)param_1[0x31],param_1[1],2);
    FUN_004227b0((int)param_1);
    return 1;
  case 2:
    (**(code **)(param_1[0x34] + 0xe8))();
    FUN_00422760(param_1,piVar1);
    return 1;
  case 3:
    FUN_004227f0((int)param_1);
    (**(code **)(*(int *)param_1[0x24] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0x110))();
    FUN_0046be20('\0');
    FUN_00404660(DAT_004ca730);
    if ((char)param_1[0x54] == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_IdlePrompt_004c321c,param_1[1],1);
    }
    break;
  case 4:
    FUN_004227f0((int)param_1);
    (**(code **)(*(int *)param_1[0x24] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0x110))();
    FUN_0046be20('\0');
    FUN_00404660(DAT_004ca730);
    if ((char)param_1[0x54] == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ReplaySong_004c3210,param_1[1],5);
    }
    return 1;
  case 5:
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    (**(code **)(*(int *)param_1[0x25] + 0x9c))();
    (**(code **)(*(int *)param_1[0x25] + 0x158))(&DAT_004c322c,0,0);
    FUN_004049f0(DAT_004ca730,param_1[1],6);
    return 1;
  case 6:
    (**(code **)(*(int *)param_1[0x23] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0xa0))();
    (**(code **)(*(int *)param_1[0x25] + 0x110))();
    if ((char)param_1[0x54] == '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ClickAButton_004c3200,0,0);
    }
    (**(code **)(*(int *)param_1[0x32] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x33] + 0x130))(1);
    return 1;
  case 7:
    (**(code **)(*param_1 + 0x144))(0);
    FUN_00403e50(DAT_004ca728,9,2,3);
    FUN_00471170(s_SoundChoiceScreen_004c2074);
    return 1;
  default:
    uVar2 = FUN_00472df0(param_1,param_2);
    return uVar2;
  }
  return 1;
}

