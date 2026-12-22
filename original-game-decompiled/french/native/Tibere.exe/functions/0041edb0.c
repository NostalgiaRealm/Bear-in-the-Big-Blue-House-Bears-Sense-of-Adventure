/* Tibere.exe 0041edb0 FUN_0041edb0 | reconstructed */

undefined4 __thiscall FUN_0041edb0(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2[4] == 1) {
    FUN_00471170(s_SoundCompletionScreen_004c2d30);
    return 1;
  }
  if (param_2[4] != 2) {
    uVar1 = FUN_00472df0(param_1,param_2);
    return uVar1;
  }
  FUN_00471170(s_BedroomScreen_004c03e8);
  return 1;
}

