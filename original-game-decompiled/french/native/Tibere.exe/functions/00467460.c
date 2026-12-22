/* Tibere.exe 00467460 FUN_00467460 | reconstructed */

undefined4 * __fastcall FUN_00467460(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8263;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00466690(param_1);
  param_1[0x1d] = &PTR_FUN_004ab310;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  local_4 = 1;
  *param_1 = &PTR_FUN_004b42f4;
  FUN_00467590((int)param_1);
  ExceptionList = local_c;
  return param_1;
}

