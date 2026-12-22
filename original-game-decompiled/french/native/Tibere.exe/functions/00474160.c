/* Tibere.exe 00474160 FUN_00474160 | reconstructed */

void __fastcall FUN_00474160(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a9224;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_004b4cdc;
  local_4 = 2;
  if (*(char *)((int)param_1 + 0xa1) != '\0') {
    FUN_0046b3d0(DAT_004caacc,0);
  }
  local_4._0_1_ = 1;
  FUN_00476a80(param_1 + 0x23);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00476a80(param_1 + 0x20);
  local_4 = 0xffffffff;
  FUN_00467570(param_1);
  ExceptionList = local_c;
  return;
}

