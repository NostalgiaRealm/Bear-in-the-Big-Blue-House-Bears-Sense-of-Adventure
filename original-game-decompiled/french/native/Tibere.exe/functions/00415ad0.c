/* Tibere.exe 00415ad0 FUN_00415ad0 | reconstructed */

void __fastcall FUN_00415ad0(int *param_1)

{
  int iVar1;
  
  FUN_00401960(param_1);
  iVar1 = FUN_00403e20(DAT_004ca728,0xd,4);
  if (iVar1 == 10) {
    (**(code **)(*(int *)param_1[0x22] + 0x9c))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,param_1[1],1);
    return;
  }
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  FUN_0045f100((void *)param_1[0x23],param_1[1],2);
  return;
}

