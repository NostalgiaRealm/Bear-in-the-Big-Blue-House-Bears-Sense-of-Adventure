/* BEAR.EXE 00473e10 FUN_00473e10 | reconstructed */

undefined4 * __fastcall FUN_00473e10(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aea53;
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
  *param_1 = &PTR_FUN_004b9c30;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  local_4 = 0;
  FUN_0046c0d0(param_1 + 0x10);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0046bc00(param_1 + 0x32a);
  *param_1 = &PTR_FUN_004baa60;
  param_1[0x33b] = 0;
  *(undefined1 *)(param_1 + 0x33c) = 0;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

