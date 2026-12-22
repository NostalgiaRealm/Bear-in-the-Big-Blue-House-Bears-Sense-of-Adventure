/* Tibere.exe 00495d00 FUN_00495d00 | reconstructed */

undefined4 * __fastcall FUN_00495d00(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aa608;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0048fab0(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_004b73dc;
  FUN_00495ce0((int)param_1);
  ExceptionList = local_c;
  return param_1;
}

