/* BEAR.EXE 004206d0 FUN_004206d0 | reconstructed */

undefined4 __thiscall FUN_004206d0(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2[4] == 1) {
    FUN_00474c80(s_SoundCompletionScreen_004c7d24);
    return 1;
  }
  if (param_2[4] != 2) {
    uVar1 = FUN_00476b50(param_1,param_2);
    return uVar1;
  }
  FUN_00474c80(s_BedroomScreen_004c53e8);
  return 1;
}

