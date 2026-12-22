/* Tibere.exe 00466690 FUN_00466690 | reconstructed */

undefined4 * __fastcall FUN_00466690(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8198;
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
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_004b3e4c;
  FUN_004658f0((int)param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_004b3f7c;
  FUN_00466820((int)param_1);
  ExceptionList = local_c;
  return param_1;
}

