/* Tibere.exe 00433150 FUN_00433150 | reconstructed */

void __fastcall FUN_00433150(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a6eb4;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  FUN_00467b10(param_1 + 0x3be);
  local_4._0_1_ = 1;
  FUN_00467b10(param_1 + 0x3a2);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00468980(param_1 + 0x6a);
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = local_c;
  return;
}

