/* BEAR.EXE 0047d980 FUN_0047d980 | reconstructed */

void __fastcall FUN_0047d980(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af548;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = (int)&PTR_FUN_004bb130;
  local_4 = 0;
  FUN_0047da60(param_1);
  local_4 = 0xffffffff;
  FUN_0047c2a0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

