/* Tibere.exe 00411530 FUN_00411530 | reconstructed */

undefined4 __thiscall FUN_00411530(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2[4] == 1) {
    FUN_00403e50(DAT_004ca728,5,1,1);
    FUN_00471170(s_TouchChoiceScreen_004c1dc0);
    return 1;
  }
  if (param_2[4] != 2) {
    uVar1 = FUN_00472df0(param_1,param_2);
    return uVar1;
  }
  FUN_00471170(s_LivingRoomScreen_004c03b4);
  return 1;
}

