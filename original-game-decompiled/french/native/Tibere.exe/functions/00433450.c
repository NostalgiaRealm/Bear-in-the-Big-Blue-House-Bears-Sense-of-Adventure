/* Tibere.exe 00433450 FUN_00433450 | reconstructed */

undefined4 __thiscall FUN_00433450(void *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2[4];
  if (iVar1 == 1) {
    FUN_00471170(s_SoundCompletionScreen_004c2d30);
    return 1;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      uVar2 = FUN_00472df0(param_1,param_2);
      return uVar2;
    }
    FUN_00471170(s_BathroomScreen_004c03f8);
    return 1;
  }
  FUN_00471170(s_TouchCompletionScreen_004c2358);
  return 1;
}

