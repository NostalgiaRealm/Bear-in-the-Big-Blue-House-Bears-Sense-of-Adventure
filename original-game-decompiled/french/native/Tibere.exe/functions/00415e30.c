/* Tibere.exe 00415e30 FUN_00415e30 | reconstructed */

undefined4 __thiscall FUN_00415e30(void *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2[4];
  if (iVar1 == 1) {
    FUN_00471170(s_MixingBowlScreen_004c168c);
    return 1;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      uVar2 = FUN_00472df0(param_1,param_2);
      return uVar2;
    }
    FUN_00471170(s_OtterPondScreen_004c03a4);
    return 1;
  }
  FUN_00471170(s_TouchCompletionScreen_004c2358);
  return 1;
}

