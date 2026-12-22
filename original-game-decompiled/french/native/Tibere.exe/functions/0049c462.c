/* Tibere.exe 0049c462 FUN_0049c462 | reconstructed */

void FUN_0049c462(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004b7628;
  pcStack_10 = FUN_0049bab4;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_004c79c4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_004c79c4)();
  }
  local_8 = 0xffffffff;
  FUN_0049c40c();
  return;
}

