/* BEAR.EXE 004839f0 FUN_004839f0 | reconstructed */

int * __fastcall FUN_004839f0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004afc48;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  param_1[3] = (int)&PTR_FUN_004b1324;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = (int)&PTR_FUN_004b1000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = (int)&PTR_FUN_004b11f8;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  local_4 = 0;
  *param_1 = (int)&PTR_FUN_004bb8f8;
  FUN_00483b50(param_1);
  FUN_00483c10(param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

