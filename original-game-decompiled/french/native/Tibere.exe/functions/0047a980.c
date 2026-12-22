/* Tibere.exe 0047a980 FUN_0047a980 | reconstructed */

void __thiscall FUN_0047a980(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined **ppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  char cStack_1c;
  undefined1 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004a96e0;
  pvStack_c = ExceptionList;
  if (((*(char *)(param_1 + 0x30) != '\0') && (iVar1 = param_1[0x32], iVar1 != 0)) &&
     (*(char *)(param_1 + 0x34) == '\0')) {
    ExceptionList = &pvStack_c;
    *(undefined1 *)(param_1 + 0x34) = 1;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    ppuStack_34 = &PTR_FUN_004ac090;
    cStack_1c = '\0';
    uStack_24 = param_1[0x33];
    param_1[0x32] = 0;
    uStack_4 = 0;
    uStack_14 = param_3;
    puStack_20 = param_1;
    FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_34,iVar1);
    ppuStack_34 = &PTR_FUN_004abd5c;
    uStack_4 = 1;
    if ((cStack_1c != '\0') && (puStack_20 != (undefined4 *)0x0)) {
      (**(code **)*puStack_20)(1);
      puStack_20 = (undefined4 *)0x0;
    }
    uStack_4 = 0xffffffff;
    FUN_004762f0(&ppuStack_34);
  }
  *(undefined1 *)(param_1 + 0x30) = 0;
  ExceptionList = pvStack_c;
  return;
}

