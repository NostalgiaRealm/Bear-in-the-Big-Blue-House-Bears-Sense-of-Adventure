/* Tibere.exe 00470730 FUN_00470730 | reconstructed */

undefined4 * __fastcall FUN_00470730(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8ba3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[3] = &PTR_FUN_004ab62c;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = &PTR_FUN_004ab310;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = &PTR_FUN_004ab508;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_004b3c78;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  local_4 = 0;
  FUN_00468820(param_1 + 0x10);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00468360(param_1 + 0x32a);
  *param_1 = &PTR_FUN_004b4a78;
  param_1[0x33b] = 0;
  *(undefined1 *)(param_1 + 0x33c) = 0;
  ExceptionList = local_c;
  return param_1;
}

