/* Tibere.exe 00412e80 FUN_00412e80 | reconstructed */

void __fastcall FUN_00412e80(int *param_1)

{
  int iVar1;
  
  FUN_00401960(param_1);
  FUN_00406a80(DAT_004ca724,4);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_00403d00(DAT_004ca728,4);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ToTheMouseHole_004c2088,param_1[1],1);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Continue_004c1da0,param_1[1],2);
  return;
}

