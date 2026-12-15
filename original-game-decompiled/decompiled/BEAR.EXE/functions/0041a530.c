/* BEAR.EXE 0041a530 FUN_0041a530 | reconstructed */

void __thiscall FUN_0041a530(int *param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (param_2[4] == 0) {
    if ((int *)param_1[0x22] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x22] + 0xe8))(0);
    }
    if ((int *)param_1[0x22] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x22] + 0xa0))();
    }
    (**(code **)(*param_1 + 0xe8))(param_1[0x23]);
    iVar1 = FUN_004044e0(DAT_004cf698,0,8);
    if (iVar1 == 0) {
      pcVar2 = s_FrontMidScreen_004c6f34;
    }
    else {
      pcVar2 = s_EntryHallScreen_004c53d8;
    }
    FUN_00474c80(pcVar2);
  }
  FUN_00476b50(param_1,param_2);
  return;
}

