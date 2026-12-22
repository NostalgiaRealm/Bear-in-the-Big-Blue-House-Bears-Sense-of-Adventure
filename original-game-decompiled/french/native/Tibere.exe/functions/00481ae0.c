/* Tibere.exe 00481ae0 FUN_00481ae0 | reconstructed */

undefined4 * __fastcall FUN_00481ae0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9ef8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00476970(param_1);
  local_4 = 0;
  FUN_00476b00(param_1,&DAT_004ca7c4);
  param_1[3] = 0;
  param_1[4] = 0;
  ExceptionList = local_c;
  return param_1;
}

