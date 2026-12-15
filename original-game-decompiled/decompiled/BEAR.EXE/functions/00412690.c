/* BEAR.EXE 00412690 FUN_00412690 | reconstructed */

void __fastcall FUN_00412690(int *param_1)

{
  int iVar1;
  
  FUN_00401df0(param_1);
  FUN_004071e0(DAT_004cf694,1);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_004043c0(DAT_004cf698,1);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ToTheKitchen_004c6df8,param_1[1],1);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Continue_004c6db0,param_1[1],2);
  return;
}

