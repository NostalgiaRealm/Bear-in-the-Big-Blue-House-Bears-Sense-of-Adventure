/* Tibere.exe 0049c40c FUN_0049c40c | reconstructed */

void FUN_0049c40c(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004b7610;
  pcStack_10 = FUN_0049bab4;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_004cdfe0 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_004cdfe0)();
  }
  local_8 = 0xffffffff;
  FUN_004a08ff();
  return;
}

