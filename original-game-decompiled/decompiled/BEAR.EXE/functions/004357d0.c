/* BEAR.EXE 004357d0 FUN_004357d0 | reconstructed */

undefined4 __thiscall FUN_004357d0(void *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2[4];
  if (iVar1 == 1) {
    FUN_00474c80(s_SoundCompletionScreen_004c7d24);
    return 1;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      uVar2 = FUN_00476b50(param_1,param_2);
      return uVar2;
    }
    FUN_00474c80(s_BathroomScreen_004c53f8);
    return 1;
  }
  FUN_00474c80(s_TouchCompletionScreen_004c7368);
  return 1;
}

