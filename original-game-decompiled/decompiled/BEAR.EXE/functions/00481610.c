/* BEAR.EXE 00481610 FUN_00481610 | reconstructed */

undefined4 * __fastcall FUN_00481610(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004afa5b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00402250(param_1);
  *param_1 = &PTR_FUN_004b1328;
  param_1[3] = &PTR_FUN_004b1324;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  FUN_0041dc70(param_1 + 8);
  param_1[8] = &PTR_FUN_004b1000;
  param_1[9] = 0;
  param_1[10] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00470d10(param_1 + 0xb);
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  param_1[0x1c] = &PTR_FUN_004b1acc;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = &PTR_FUN_004b1acc;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = &PTR_FUN_004bb800;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = &PTR_FUN_004bb7fc;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  local_4 = 7;
  *param_1 = &PTR_FUN_004bb710;
  FUN_00481bd0((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

