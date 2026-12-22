/* Tibere.exe 0047db20 FUN_0047db20 | reconstructed */

undefined4 * __fastcall FUN_0047db20(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9b7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401e40(param_1);
  *param_1 = &PTR_FUN_004ab630;
  param_1[3] = &PTR_FUN_004ab62c;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  FUN_0041b830(param_1 + 8);
  param_1[8] = &PTR_FUN_004ab310;
  param_1[9] = 0;
  param_1[10] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0046d9d0(param_1 + 0xb);
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  param_1[0x1e] = &PTR_FUN_004abdc0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = &PTR_FUN_004abdc0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = &PTR_FUN_004b57f4;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = &PTR_FUN_004b57f0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  local_4 = 7;
  *param_1 = &PTR_FUN_004b5704;
  FUN_0047df30((int)param_1);
  ExceptionList = local_c;
  return param_1;
}

