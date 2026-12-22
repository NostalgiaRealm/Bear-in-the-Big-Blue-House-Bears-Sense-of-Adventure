/* Tibere.exe 0047fa60 FUN_0047fa60 | reconstructed */

int * __fastcall FUN_0047fa60(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9d38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[3] = (int)&PTR_FUN_004ab62c;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = (int)&PTR_FUN_004ab310;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = (int)&PTR_FUN_004ab508;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  local_4 = 0;
  *param_1 = (int)&PTR_FUN_004b58e4;
  FUN_0047fb80(param_1);
  FUN_0047fc40(param_1);
  ExceptionList = local_c;
  return param_1;
}

