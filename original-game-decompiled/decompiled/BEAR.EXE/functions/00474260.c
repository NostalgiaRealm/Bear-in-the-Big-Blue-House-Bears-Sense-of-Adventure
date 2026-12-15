/* BEAR.EXE 00474260 FUN_00474260 | reconstructed */

undefined4 * __fastcall FUN_00474260(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aeac6;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00402250(param_1);
  *param_1 = &PTR_FUN_004b1328;
  param_1[3] = &PTR_FUN_004b1324;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = &PTR_FUN_004b1000;
  param_1[9] = 0;
  param_1[10] = 0;
  local_4 = 2;
  FUN_004022f0(param_1 + 0xb);
  param_1[0xb] = &PTR_FUN_004b11f8;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  local_4 = 3;
  *param_1 = &PTR_FUN_004b9e08;
  FUN_004689a0((int)param_1);
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x1c] = &PTR_FUN_004bacbc;
  *param_1 = &PTR_FUN_004bab48;
  *(undefined1 *)(param_1 + 0x18) = 1;
  param_1[0x19] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

