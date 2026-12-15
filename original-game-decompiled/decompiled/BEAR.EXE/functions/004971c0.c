/* BEAR.EXE 004971c0 FUN_004971c0 | reconstructed */

undefined4 * __fastcall FUN_004971c0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b0623;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  param_1[1] = &PTR_FUN_004b1000;
  param_1[2] = 0;
  param_1[3] = 0;
  local_4 = 1;
  *param_1 = &PTR_FUN_004bc890;
  FUN_00497360((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

