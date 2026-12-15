/* BEAR.EXE 0043b2a0 FUN_0043b2a0 | reconstructed */

void __fastcall FUN_0043b2a0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004acf80;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 6;
  FUN_0046ada0(param_1 + 0x196);
  param_1[0x192] = (int)&PTR_FUN_004b11d0;
  param_1[399] = (int)&PTR_FUN_004b11d0;
  param_1[0x18c] = (int)&PTR_FUN_004b11d0;
  param_1[0x189] = (int)&PTR_FUN_004b11d0;
  local_4._0_1_ = 1;
  FUN_0049d300(param_1 + 0x183,0xc,2,FUN_00473d00);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0049d300(param_1 + 0x15f,0xc,0xc,FUN_00473d00);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

