/* BEAR.EXE 00428f20 FUN_00428f20 | reconstructed */

void __fastcall FUN_00428f20(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004ac846;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 1;
  FUN_0046ada0(param_1 + 0x48);
  local_4 = local_4 & 0xffffff00;
  FUN_0046ada0(param_1 + 0x2c);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

