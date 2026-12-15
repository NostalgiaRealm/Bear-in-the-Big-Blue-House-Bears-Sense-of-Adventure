/* BEAR.EXE 0041d720 FUN_0041d720 | reconstructed */

void __fastcall FUN_0041d720(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004ac226;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 1;
  FUN_0047a240(param_1 + 0x30);
  local_4 = local_4 & 0xffffff00;
  FUN_0047a240(param_1 + 0x2d);
  local_4 = 0xffffffff;
  FUN_00481c10(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

