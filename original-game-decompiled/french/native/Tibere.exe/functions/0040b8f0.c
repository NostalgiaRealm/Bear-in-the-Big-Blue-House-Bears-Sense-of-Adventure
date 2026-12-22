/* Tibere.exe 0040b8f0 FUN_0040b8f0 | reconstructed */

void __fastcall FUN_0040b8f0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00401960(param_1);
  iVar1 = FUN_004038c0((int)DAT_004ca728);
  if (iVar1 == 1) {
    iVar1 = FUN_004038a0((int)DAT_004ca728);
    if (iVar1 == 3) {
      (**(code **)(*(int *)param_1[0x22] + 0x9c))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_YouFoundAllTasteItems_004c1674,param_1[1],1);
      return;
    }
  }
  iVar1 = FUN_004038c0((int)DAT_004ca728);
  if (iVar1 == 4) {
    iVar1 = FUN_004038a0((int)DAT_004ca728);
    if (iVar1 == 3) {
      iVar1 = FUN_00403e20(DAT_004ca728,7,3);
      if (iVar1 != 3) {
        (**(code **)(*(int *)param_1[0x22] + 0x9c))();
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_YouFoundAllSightItems_004c165c,param_1[1],2);
        return;
      }
    }
  }
  uVar2 = FUN_00402e10();
  if ((char)uVar2 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x160))(param_1[1],3,0);
  }
  return;
}

