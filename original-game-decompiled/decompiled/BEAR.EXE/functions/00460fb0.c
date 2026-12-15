/* BEAR.EXE 00460fb0 FUN_00460fb0 | reconstructed */

undefined4 * __fastcall FUN_00460fb0(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ad464;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_0046a640(param_1);
  local_4 = 0;
  FUN_0047a110(param_1 + 0x20);
  local_4._0_1_ = 1;
  FUN_0047a110(param_1 + 0x23);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0047a110(param_1 + 0x26);
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x29] = &PTR_FUN_004b994c;
  param_1[0x3c] = &PTR_FUN_004b9948;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0;
  *param_1 = &PTR_FUN_004b97a8;
  uVar1 = DAT_004cf7fc;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x1c) = uVar1;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)((int)param_1 + 0xda) = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  *(undefined1 *)((int)param_1 + 0x10d) = 0;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

