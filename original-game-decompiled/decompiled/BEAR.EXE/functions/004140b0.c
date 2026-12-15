/* BEAR.EXE 004140b0 FUN_004140b0 | reconstructed */

undefined4 __thiscall FUN_004140b0(void *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2[4];
  if (iVar1 == 1) {
    FUN_00404510(DAT_004cf698,0x13,3,1);
    FUN_00474c80(s_MouseHoleCloseUpScreen_004c70a8);
    return 1;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      uVar2 = FUN_00476b50(param_1,param_2);
      return uVar2;
    }
    FUN_004070f0(DAT_004cf694);
    return 1;
  }
  FUN_00474c80(s_KitchenScreen_004c53c8);
  return 1;
}

