/* AUTORUN.EXE 00408c5c FUN_00408c5c | reconstructed */

void FUN_00408c5c(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00410340;
  pcStack_10 = FUN_0040aa58;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_004140b4 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_004140b4)();
  }
  local_8 = 0xffffffff;
  FUN_0040bc95();
  return;
}

