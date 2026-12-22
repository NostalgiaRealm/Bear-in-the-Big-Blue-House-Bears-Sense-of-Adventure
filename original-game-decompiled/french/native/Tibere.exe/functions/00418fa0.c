/* Tibere.exe 00418fa0 FUN_00418fa0 | reconstructed */

void __thiscall FUN_00418fa0(int *param_1,int *param_2)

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
    iVar1 = FUN_00403e20(DAT_004ca728,0,8);
    if (iVar1 == 0) {
      pcVar2 = s_FrontMidScreen_004c1f24;
    }
    else {
      pcVar2 = s_EntryHallScreen_004c03d8;
    }
    FUN_00471170(pcVar2);
  }
  FUN_00472df0(param_1,param_2);
  return;
}

