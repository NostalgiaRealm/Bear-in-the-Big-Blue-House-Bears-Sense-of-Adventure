/* BEAR.EXE 00402b50 FUN_00402b50 | reconstructed */

undefined4 * __fastcall FUN_00402b50(undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ab291;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[4] = &PTR_FUN_004b1a68;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0x2a] = &PTR_FUN_004b1a64;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  local_4 = 2;
  *param_1 = &PTR_FUN_004b1a00;
  param_1[0xc] = 0x4c4bf6;
  param_1[0xe] = 0x4c4bf7;
  param_1[0x10] = 0x4c4bf8;
  param_1[0x12] = 0x4c4bf9;
  param_1[0x14] = 0x4c4bfa;
  param_1[0x16] = 0x4c4bfb;
  param_1[0x18] = 0x4c4bfc;
  param_1[0x1a] = 0x4c4bfd;
  param_1[0x1c] = 0x4c4d2d;
  param_1[0x1e] = 0x4c4bff;
  param_1[0x20] = 0x4c4c00;
  param_1[0x22] = 0x4c4c01;
  param_1[0x24] = 0x4c4c02;
  param_1[0x26] = 0x4c4c03;
  param_1[0x28] = 0x4c4c04;
  FUN_00402ed0(param_1);
  iVar1 = param_1[1];
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  if (iVar1 == 0) {
    iVar1 = FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)param_1);
  }
  param_1[1] = iVar1;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

