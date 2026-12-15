/* KAMENU.EXE 004050bc FUN_004050bc | reconstructed */

void FUN_004050bc(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040b1d8;
  pcStack_10 = FUN_00406af0;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_0040da28 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_0040da28)();
  }
  local_8 = 0xffffffff;
  FUN_004071d5();
  return;
}

