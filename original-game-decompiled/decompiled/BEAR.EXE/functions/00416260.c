/* BEAR.EXE 00416260 FUN_00416260 | reconstructed */

void __fastcall FUN_00416260(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004abe22;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 3;
  FUN_0046ada0(param_1 + 0x426);
  local_4._0_1_ = 2;
  FUN_0046ada0(param_1 + 0x40a);
  param_1[0x3df] = (int)&PTR_FUN_004b11d0;
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0046c250(param_1 + 0x92);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

