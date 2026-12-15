/* BEAR.EXE 00412480 FUN_00412480 | reconstructed */

undefined4 __thiscall FUN_00412480(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2[4] == 1) {
    FUN_00404510(DAT_004cf698,5,1,1);
    FUN_00474c80(s_TouchChoiceScreen_004c6dd0);
    return 1;
  }
  if (param_2[4] != 2) {
    uVar1 = FUN_00476b50(param_1,param_2);
    return uVar1;
  }
  FUN_00474c80(s_LivingRoomScreen_004c53b4);
  return 1;
}

