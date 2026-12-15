/* BEAR.EXE 00412700 FUN_00412700 | reconstructed */

undefined4 __thiscall FUN_00412700(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2[4] == 1) {
    FUN_00404510(DAT_004cf698,3,0,1);
    FUN_00474c80(s_KitchenCounterScreen_004c6654);
    return 1;
  }
  if (param_2[4] != 2) {
    uVar1 = FUN_00476b50(param_1,param_2);
    return uVar1;
  }
  FUN_00474c80(s_KitchenScreen_004c53c8);
  return 1;
}

