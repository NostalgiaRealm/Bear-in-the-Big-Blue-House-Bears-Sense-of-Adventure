/* BEAR.EXE 00414040 FUN_00414040 | reconstructed */

void __fastcall FUN_00414040(int *param_1)

{
  int iVar1;
  
  FUN_00401df0(param_1);
  FUN_004071e0(DAT_004cf694,4);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_004043c0(DAT_004cf698,4);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ToTheMouseHole_004c7098,param_1[1],1);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Continue_004c6db0,param_1[1],2);
  return;
}

