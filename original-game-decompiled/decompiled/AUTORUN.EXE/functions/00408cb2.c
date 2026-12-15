/* AUTORUN.EXE 00408cb2 FUN_00408cb2 | reconstructed */

void FUN_00408cb2(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00410358;
  pcStack_10 = FUN_0040aa58;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_00412ff4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_00412ff4)();
  }
  local_8 = 0xffffffff;
  FUN_00408c5c();
  return;
}

