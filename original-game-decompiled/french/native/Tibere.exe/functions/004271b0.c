/* Tibere.exe 004271b0 FUN_004271b0 | reconstructed */

undefined4 __thiscall FUN_004271b0(void *param_1,int *param_2)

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
    FUN_00471170(s_LivingRoomScreen_004c03b4);
    return 1;
  }
  FUN_00471170(s_SightCompletionScreen_004c16a0);
  return 1;
}

