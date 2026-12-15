/* BEAR.EXE 0040c2b0 FUN_0040c2b0 | reconstructed */

void __fastcall FUN_0040c2b0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00401df0(param_1);
  iVar1 = FUN_00403f70((int)DAT_004cf698);
  if (iVar1 == 1) {
    iVar1 = FUN_00403f50((int)DAT_004cf698);
    if (iVar1 == 3) {
      (**(code **)(*(int *)param_1[0x22] + 0x9c))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_YouFoundAllTasteItems_004c6684,param_1[1],1);
      return;
    }
  }
  iVar1 = FUN_00403f70((int)DAT_004cf698);
  if (iVar1 == 4) {
    iVar1 = FUN_00403f50((int)DAT_004cf698);
    if (iVar1 == 3) {
      iVar1 = FUN_004044e0(DAT_004cf698,7,3);
      if (iVar1 != 3) {
        (**(code **)(*(int *)param_1[0x22] + 0x9c))();
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_YouFoundAllSightItems_004c666c,param_1[1],2);
        return;
      }
    }
  }
  uVar2 = FUN_004034b0();
  if ((char)uVar2 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x160))(param_1[1],3,0);
  }
  return;
}

