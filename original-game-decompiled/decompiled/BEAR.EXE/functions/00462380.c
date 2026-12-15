/* BEAR.EXE 00462380 FUN_00462380 | reconstructed */

undefined4 * __fastcall FUN_00462380(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ad5d3;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004b5448;
  param_1[5] = &PTR_FUN_004b1000;
  param_1[6] = 0;
  param_1[7] = 0;
  local_4 = 1;
  FUN_0047a110(param_1 + 8);
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0xd] = &PTR_FUN_004b97a4;
  *param_1 = &PTR_FUN_004b9778;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

