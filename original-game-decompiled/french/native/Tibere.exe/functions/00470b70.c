/* Tibere.exe 00470b70 FUN_00470b70 | reconstructed */

undefined4 * __fastcall FUN_00470b70(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8c16;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401e40(param_1);
  *param_1 = &PTR_FUN_004ab630;
  param_1[3] = &PTR_FUN_004ab62c;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = &PTR_FUN_004ab310;
  param_1[9] = 0;
  param_1[10] = 0;
  local_4 = 2;
  FUN_00401ed0(param_1 + 0xb);
  param_1[0xb] = &PTR_FUN_004ab508;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  local_4 = 3;
  *param_1 = &PTR_FUN_004b3e4c;
  FUN_004658f0((int)param_1);
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x1c] = &PTR_FUN_004b4cd0;
  *param_1 = &PTR_FUN_004b4b5c;
  *(undefined1 *)(param_1 + 0x18) = 1;
  param_1[0x19] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  ExceptionList = local_c;
  return param_1;
}

