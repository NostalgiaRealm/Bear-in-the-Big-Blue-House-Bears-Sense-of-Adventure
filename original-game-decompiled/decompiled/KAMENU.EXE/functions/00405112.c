/* KAMENU.EXE 00405112 FUN_00405112 | reconstructed */

void FUN_00405112(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040b1f0;
  pcStack_10 = FUN_00406af0;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_0040c9d4 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_0040c9d4)();
  }
  local_8 = 0xffffffff;
  FUN_004050bc();
  return;
}

