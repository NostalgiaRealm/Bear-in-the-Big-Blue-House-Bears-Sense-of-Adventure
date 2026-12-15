/* KADETECT.DLL 100045d9 FUN_100045d9 | reconstructed */

void FUN_100045d9(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10008398;
  pcStack_10 = FUN_100063a4;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_1000a124 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_1000a124)();
  }
  local_8 = 0xffffffff;
  FUN_10004578();
  return;
}

