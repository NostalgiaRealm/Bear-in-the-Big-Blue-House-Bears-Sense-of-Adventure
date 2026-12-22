/* Tibere.exe 00412ce0 FUN_00412ce0 | reconstructed */

undefined4 __thiscall FUN_00412ce0(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2[4] == 1) {
    FUN_00403e50(DAT_004ca728,9,2,1);
    FUN_00471170(s_SoundChoiceScreen_004c2074);
    return 1;
  }
  if (param_2[4] != 2) {
    uVar1 = FUN_00472df0(param_1,param_2);
    return uVar1;
  }
  FUN_00471170(s_BedroomScreen_004c03e8);
  return 1;
}

