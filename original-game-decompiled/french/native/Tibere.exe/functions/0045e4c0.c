/* Tibere.exe 0045e4c0 FUN_0045e4c0 | reconstructed */

void __thiscall FUN_0045e4c0(int param_1,char param_2)

{
  int iVar1;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  char cStack_24;
  undefined4 uStack_1c;
  undefined4 auStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7740;
  pvStack_c = ExceptionList;
  if ((((*(char *)(param_1 + 0x58) != '\0') || (param_2 != '\0')) &&
      (*(int *)(param_1 + 0x108) != 0)) &&
     (iVar1 = *(int *)(param_1 + 0x100), ExceptionList = &pvStack_c,
     iVar1 < *(int *)(param_1 + 0xf4))) {
    do {
      if ((*(char *)(param_1 + 0x58) != '\0') &&
         (*(int *)(param_1 + 0x44) < *(int *)(*(int *)(*(int *)(param_1 + 0xfc) + iVar1 * 4) + 4)))
      {
        ExceptionList = pvStack_c;
        return;
      }
      FUN_0041b830(&ppuStack_3c);
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      ppuStack_3c = &PTR_FUN_004abd5c;
      uStack_2c = 0;
      puStack_28 = (undefined4 *)0x0;
      cStack_24 = 0;
      uStack_4 = 0;
      FUN_00476970(auStack_18);
      ppuStack_3c = &PTR_FUN_004b39a0;
      puStack_28 = (undefined4 *)0x0;
      cStack_24 = '\0';
      uStack_4 = 1;
      uStack_1c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xfc) + iVar1 * 4) + 4);
      FUN_00476b20(auStack_18,*(int *)(*(int *)(param_1 + 0xfc) + iVar1 * 4) + 8);
      uStack_2c = *(undefined4 *)(param_1 + 0x104);
      FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_3c,*(int *)(param_1 + 0x108));
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
      uStack_4 = 2;
      FUN_00476a80(auStack_18);
      ppuStack_3c = &PTR_FUN_004abd5c;
      uStack_4 = 3;
      if ((cStack_24 != '\0') && (puStack_28 != (undefined4 *)0x0)) {
        (**(code **)*puStack_28)(1);
        puStack_28 = (undefined4 *)0x0;
      }
      uStack_4 = 0xffffffff;
      FUN_004762f0(&ppuStack_3c);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xf4));
  }
  ExceptionList = pvStack_c;
  return;
}

