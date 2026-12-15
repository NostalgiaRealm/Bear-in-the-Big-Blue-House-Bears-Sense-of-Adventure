/* BEAR.EXE 00473f70 FUN_00473f70 | reconstructed */

void __fastcall FUN_00473f70(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004aea73;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004baa60;
  local_4 = 1;
  FUN_0046bd20(param_1 + 0x32a);
  local_4 = local_4 & 0xffffff00;
  FUN_0046c250(param_1 + 0x10);
  local_4 = 0xffffffff;
  FUN_00466b90(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

