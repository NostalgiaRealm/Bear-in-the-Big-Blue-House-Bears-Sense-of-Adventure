/* BEAR.EXE 00469740 FUN_00469740 | reconstructed */

undefined4 * __fastcall FUN_00469740(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004adf20;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  param_1[3] = &PTR_FUN_004b1324;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = &PTR_FUN_004b1000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = &PTR_FUN_004b11f8;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  local_4 = 0;
  *param_1 = &PTR_FUN_004b9e08;
  FUN_004689a0((int)param_1);
  local_4 = 1;
  *param_1 = &PTR_FUN_004b9f38;
  FUN_00469920((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

