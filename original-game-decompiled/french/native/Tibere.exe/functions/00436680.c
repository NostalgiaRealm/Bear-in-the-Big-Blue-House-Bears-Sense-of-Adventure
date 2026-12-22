/* Tibere.exe 00436680 FUN_00436680 | reconstructed */

undefined4 __thiscall FUN_00436680(int *param_1,int param_2)

{
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 1:
    if ((int *)param_1[0x23] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x23] + 0x158))(s_Speech518_004c5044,param_1[1],3);
    }
    (**(code **)(*param_1 + 0x144))(1);
    return 1;
  case 2:
    if ((int *)param_1[0x23] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c0a2c);
      return 1;
    }
    break;
  case 3:
    FUN_00471170(s_MouseMazeScreen_004c4fd4);
  }
  return 1;
}

