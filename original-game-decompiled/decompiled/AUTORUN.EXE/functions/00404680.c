/* AUTORUN.EXE 00404680 FUN_00404680 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404680(void)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_0040fba6;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00403ef0(_DAT_00413bf8);
  FUN_00403ef0(pvRam00413bfc);
  uStack_4 = 0xffffffff;
  FUN_00407110(0x414000);
  ExceptionList = pvStack_c;
  return;
}

