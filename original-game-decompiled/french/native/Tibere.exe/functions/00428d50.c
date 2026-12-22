/* Tibere.exe 00428d50 FUN_00428d50 | reconstructed */

undefined4 __thiscall FUN_00428d50(void *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2[5];
  switch(param_2[4]) {
  case 1:
    FUN_00471170(s_LivingRoomScreen_004c03b4);
    return 1;
  case 2:
    FUN_00428ec0((int)param_1);
    *(int *)((int)param_1 + 0xac) = iVar1;
    FUN_00428e40((int)param_1);
    return 1;
  case 3:
    (**(code **)(**(int **)((int)param_1 + 0xa8) + 0x158))
              (*(undefined4 *)(iVar1 + 0x84),*(undefined4 *)((int)param_1 + 4),5);
    return 1;
  default:
    uVar2 = FUN_00472df0(param_1,param_2);
    return uVar2;
  case 5:
    FUN_00428ec0((int)param_1);
    return 1;
  case 6:
    FUN_00428ec0((int)param_1);
    (**(code **)(**(int **)((int)param_1 + 0xa4) + 0x160))(*(undefined4 *)((int)param_1 + 4),7,0);
    return 1;
  case 7:
    (**(code **)(**(int **)((int)param_1 + 0xa4) + 0xf8))(0);
    return 1;
  }
}

