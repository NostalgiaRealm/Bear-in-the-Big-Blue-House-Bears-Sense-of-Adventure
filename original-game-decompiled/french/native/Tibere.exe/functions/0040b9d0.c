/* Tibere.exe 0040b9d0 FUN_0040b9d0 | reconstructed */

undefined4 __thiscall FUN_0040b9d0(void *param_1,int *param_2)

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
    FUN_00471170(s_KitchenScreen_004c03c8);
    return 1;
  }
  FUN_00471170(s_SightCompletionScreen_004c16a0);
  return 1;
}

