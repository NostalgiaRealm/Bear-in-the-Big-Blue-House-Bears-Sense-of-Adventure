/* Tibere.exe 004114c0 FUN_004114c0 | reconstructed */

void __fastcall FUN_004114c0(int *param_1)

{
  int iVar1;
  
  FUN_00401960(param_1);
  FUN_00406a80(DAT_004ca724,2);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_00403d00(DAT_004ca728,2);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_LetsGoToLivingRoom_004c1dac,param_1[1],1);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Continue_004c1da0,param_1[1],2);
  return;
}

