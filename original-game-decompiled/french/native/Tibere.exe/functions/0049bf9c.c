/* Tibere.exe 0049bf9c FUN_0049bf9c | reconstructed */

undefined4 FUN_0049bf9c(undefined4 *param_1)

{
  undefined4 uVar1;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  if (*(int *)*param_1 != -0x1f928c9d) {
    return 0;
  }
  puStack_c = &DAT_004b7610;
  pcStack_10 = FUN_0049bab4;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_004cdfe0 != (code *)0x0) {
    uStack_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_004cdfe0)();
  }
  uStack_8 = 0xffffffff;
  uVar1 = FUN_004a08ff();
  return uVar1;
}

