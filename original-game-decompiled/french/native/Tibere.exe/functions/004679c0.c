/* Tibere.exe 004679c0 FUN_004679c0 | reconstructed */

int * __fastcall FUN_004679c0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a82ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401e40(param_1);
  *param_1 = (int)&PTR_FUN_004ab630;
  param_1[3] = (int)&PTR_FUN_004ab62c;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = (int)&PTR_FUN_004ab310;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_00401ed0(param_1 + 0xb);
  param_1[0xb] = (int)&PTR_FUN_004ab508;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x10] = (int)&PTR_FUN_004b4568;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x14] = (int)&PTR_FUN_004b4568;
  local_4 = 2;
  *param_1 = (int)&PTR_FUN_004b4474;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  FUN_00467c40(param_1);
  ExceptionList = local_c;
  return param_1;
}

