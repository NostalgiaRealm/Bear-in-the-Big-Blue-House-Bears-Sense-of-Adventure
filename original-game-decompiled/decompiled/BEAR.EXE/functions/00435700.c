/* BEAR.EXE 00435700 FUN_00435700 | reconstructed */

void __fastcall FUN_00435700(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00401df0(param_1);
  uVar1 = FUN_004034b0();
  if ((char)uVar1 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x160))(param_1[1],3,0);
    return;
  }
  iVar2 = FUN_00403f70(DAT_004cf698);
  if (iVar2 == 5) {
    iVar2 = FUN_00403f50(DAT_004cf698);
    if (iVar2 == 3) {
      (**(code **)(*(int *)param_1[0x22] + 0x9c))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_MakeSomeMusic_004c7d14,param_1[1],1);
      return;
    }
  }
  iVar2 = FUN_00403f70(DAT_004cf698);
  if (iVar2 == 2) {
    iVar2 = FUN_00403f50(DAT_004cf698);
    if (iVar2 == 3) {
      (**(code **)(*(int *)param_1[0x22] + 0x9c))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_YouFoundAllTouchItems_004c7350,param_1[1],2);
    }
  }
  return;
}

