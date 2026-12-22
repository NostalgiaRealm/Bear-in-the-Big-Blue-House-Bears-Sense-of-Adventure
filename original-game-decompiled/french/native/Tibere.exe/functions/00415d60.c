/* Tibere.exe 00415d60 FUN_00415d60 | reconstructed */

void __fastcall FUN_00415d60(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00401960(param_1);
  uVar1 = FUN_00402e10();
  if ((char)uVar1 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x160))(param_1[1],3,0);
    return;
  }
  iVar2 = FUN_004038c0(DAT_004ca728);
  if (iVar2 == 1) {
    iVar2 = FUN_004038a0(DAT_004ca728);
    if (iVar2 == 3) {
      (**(code **)(*(int *)param_1[0x22] + 0x9c))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_YouFoundAllTasteItems_004c1674,param_1[1],1);
      return;
    }
  }
  iVar2 = FUN_004038c0(DAT_004ca728);
  if (iVar2 == 2) {
    iVar2 = FUN_004038a0(DAT_004ca728);
    if (iVar2 == 3) {
      (**(code **)(*(int *)param_1[0x22] + 0x9c))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_YouFoundAllTouchItems_004c2340,param_1[1],2);
    }
  }
  return;
}

