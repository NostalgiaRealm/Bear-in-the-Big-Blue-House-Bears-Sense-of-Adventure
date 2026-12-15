/* BEAR.EXE 0046ac00 FUN_0046ac00 | reconstructed */

int * __fastcall FUN_0046ac00(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae0fc;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00402250(param_1);
  *param_1 = (int)&PTR_FUN_004b1328;
  param_1[3] = (int)&PTR_FUN_004b1324;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = (int)&PTR_FUN_004b1000;
  param_1[9] = 0;
  param_1[10] = 0;
  local_4 = 2;
  FUN_004022f0(param_1 + 0xb);
  param_1[0xb] = (int)&PTR_FUN_004b11f8;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x10] = (int)&PTR_FUN_004ba52c;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x14] = (int)&PTR_FUN_004ba52c;
  local_4 = 5;
  *param_1 = (int)&PTR_FUN_004ba438;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  FUN_0046aed0(param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

