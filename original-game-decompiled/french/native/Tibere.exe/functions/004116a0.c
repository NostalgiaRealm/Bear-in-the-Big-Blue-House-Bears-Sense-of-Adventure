/* Tibere.exe 004116a0 FUN_004116a0 | reconstructed */

void __fastcall FUN_004116a0(int *param_1)

{
  int iVar1;
  
  FUN_00401960(param_1);
  FUN_00406a80(DAT_004ca724,1);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_00403d00(DAT_004ca728,1);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ToTheKitchen_004c1de8,param_1[1],1);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Continue_004c1da0,param_1[1],2);
  return;
}

