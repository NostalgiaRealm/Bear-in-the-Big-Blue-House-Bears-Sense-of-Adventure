/* Tibere.exe 00462b80 FUN_00462b80 | reconstructed */

undefined4 * __fastcall FUN_00462b80(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7de3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004af5cc;
  param_1[5] = &PTR_FUN_004ab310;
  param_1[6] = 0;
  param_1[7] = 0;
  local_4 = 1;
  FUN_00476970(param_1 + 8);
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0xd] = &PTR_FUN_004b37ec;
  *param_1 = &PTR_FUN_004b37c0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  ExceptionList = local_c;
  return param_1;
}

