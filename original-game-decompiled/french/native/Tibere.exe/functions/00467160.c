/* Tibere.exe 00467160 FUN_00467160 | reconstructed */

void __fastcall FUN_00467160(int *param_1)

{
  undefined **ppuStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  char cStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8220;
  pvStack_c = ExceptionList;
  if ((char)param_1[0x18] != '\0') {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0xf8))(2);
    if (param_1[0x1c] != 0) {
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      ppuStack_2c = &PTR_FUN_004abd5c;
      puStack_18 = (undefined4 *)0x0;
      cStack_14 = '\0';
      iStack_1c = param_1[0x1d];
      uStack_4 = 0;
      FUN_0046daa0(DAT_004caacc,(int *)&ppuStack_2c,param_1[0x1c]);
      ppuStack_2c = &PTR_FUN_004abd5c;
      uStack_4 = 1;
      if ((cStack_14 != '\0') && (puStack_18 != (undefined4 *)0x0)) {
        (**(code **)*puStack_18)(1);
        puStack_18 = (undefined4 *)0x0;
      }
      uStack_4 = 0xffffffff;
      FUN_004762f0(&ppuStack_2c);
    }
  }
  ExceptionList = pvStack_c;
  return;
}

