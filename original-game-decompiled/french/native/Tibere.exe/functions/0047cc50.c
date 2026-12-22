/* Tibere.exe 0047cc50 FUN_0047cc50 | reconstructed */

void __fastcall FUN_0047cc50(undefined4 *param_1)

{
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  char cStack_24;
  undefined1 uStack_1c;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9a10;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((*(char *)((int)param_1 + 0x65) != '\0') && (ExceptionList = &pvStack_c, param_1[0x22] != 0))
  {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    ppuStack_18 = &PTR_FUN_004ab310;
    uStack_14 = 0;
    uStack_10 = 0;
    ppuStack_3c = &PTR_FUN_004b39d0;
    cStack_24 = '\0';
    uStack_2c = param_1[0x24];
    uStack_4 = 0;
    uStack_1c = 0;
    ExceptionList = &pvStack_c;
    puStack_28 = param_1;
    FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_3c,param_1[0x22]);
    ppuStack_18 = &PTR_FUN_004ab4e0;
    ppuStack_3c = &PTR_FUN_004abd5c;
    uStack_4 = 1;
    if ((cStack_24 != '\0') && (puStack_28 != (undefined4 *)0x0)) {
      (**(code **)*puStack_28)(1);
      puStack_28 = (undefined4 *)0x0;
    }
    uStack_4 = 0xffffffff;
    FUN_004762f0(&ppuStack_3c);
  }
  FUN_00466880((int)param_1);
  ExceptionList = pvStack_c;
  return;
}

