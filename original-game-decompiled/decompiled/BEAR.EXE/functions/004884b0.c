/* BEAR.EXE 004884b0 FUN_004884b0 | reconstructed */

undefined4 * __fastcall FUN_004884b0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004b027e;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00495210(param_1);
  param_1[0x16] = &PTR_FUN_004bbdb4;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1a] = &PTR_FUN_004b11f8;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  local_4 = 2;
  *param_1 = &PTR_FUN_004bbd40;
  FUN_004951f0((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

