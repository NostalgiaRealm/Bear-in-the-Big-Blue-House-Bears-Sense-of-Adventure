/* BEAR.EXE 00417070 FUN_00417070 | reconstructed */

undefined4 __thiscall FUN_00417070(void *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2[4];
  if (iVar1 == 1) {
    FUN_00474c80(s_MixingBowlScreen_004c669c);
    return 1;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      uVar2 = FUN_00476b50(param_1,param_2);
      return uVar2;
    }
    FUN_00474c80(s_OtterPondScreen_004c53a4);
    return 1;
  }
  FUN_00474c80(s_TouchCompletionScreen_004c7368);
  return 1;
}

