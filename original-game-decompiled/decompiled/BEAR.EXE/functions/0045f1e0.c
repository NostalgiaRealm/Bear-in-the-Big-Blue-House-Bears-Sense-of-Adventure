/* BEAR.EXE 0045f1e0 FUN_0045f1e0 | reconstructed */

void __fastcall FUN_0045f1e0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004ad326;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 1;
  FUN_0046ada0(param_1 + 0x33e);
  local_4 = local_4 & 0xffffff00;
  FUN_0046c250(param_1 + 0x24);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

