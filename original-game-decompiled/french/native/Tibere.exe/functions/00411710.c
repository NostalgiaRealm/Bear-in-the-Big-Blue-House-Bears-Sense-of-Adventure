/* Tibere.exe 00411710 FUN_00411710 | reconstructed */

undefined4 __thiscall FUN_00411710(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2[4] == 1) {
    FUN_00403e50(DAT_004ca728,3,0,1);
    FUN_00471170(s_KitchenCounterScreen_004c1644);
    return 1;
  }
  if (param_2[4] != 2) {
    uVar1 = FUN_00472df0(param_1,param_2);
    return uVar1;
  }
  FUN_00471170(s_KitchenScreen_004c03c8);
  return 1;
}

