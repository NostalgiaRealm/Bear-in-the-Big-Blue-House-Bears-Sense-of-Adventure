/* BEAR.EXE 00438d60 FUN_00438d60 | reconstructed */

undefined4 __thiscall FUN_00438d60(int *param_1,int param_2)

{
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 1:
    if ((int *)param_1[0x23] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x23] + 0x158))(s_Speech518_004ca038,param_1[1],3);
    }
    (**(code **)(*param_1 + 0x144))(1);
    return 1;
  case 2:
    if ((int *)param_1[0x23] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c5a34);
      return 1;
    }
    break;
  case 3:
    FUN_00474c80(s_MouseMazeScreen_004c9fc8);
  }
  return 1;
}

