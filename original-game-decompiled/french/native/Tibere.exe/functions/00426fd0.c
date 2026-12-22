/* Tibere.exe 00426fd0 FUN_00426fd0 | reconstructed */

void __fastcall FUN_00426fd0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004a6b26;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00467b10(param_1 + 0x48);
  local_4 = local_4 & 0xffffff00;
  FUN_00467b10(param_1 + 0x2c);
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = local_c;
  return;
}

