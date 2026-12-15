/* BEAR.EXE 00495210 FUN_00495210 | reconstructed */

undefined4 * __fastcall FUN_00495210(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b0539;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[9] = &PTR_FUN_004b1000;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = &PTR_FUN_004b1000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xf] = &PTR_FUN_004b11f8;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  local_4 = 3;
  *param_1 = &PTR_FUN_004bc688;
  FUN_004951f0((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

