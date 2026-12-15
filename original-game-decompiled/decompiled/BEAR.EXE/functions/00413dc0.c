/* BEAR.EXE 00413dc0 FUN_00413dc0 | reconstructed */

void __fastcall FUN_00413dc0(int *param_1)

{
  int iVar1;
  
  FUN_00401df0(param_1);
  FUN_004071e0(DAT_004cf694,5);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_004043c0(DAT_004cf698,5);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ToBedroom_004c7078,param_1[1],1);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Continue_004c6db0,param_1[1],2);
  return;
}

