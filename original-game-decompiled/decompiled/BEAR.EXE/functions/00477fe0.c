/* BEAR.EXE 00477fe0 FUN_00477fe0 | reconstructed */

void __fastcall FUN_00477fe0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004af174;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = (int)&PTR_FUN_004bacc8;
  local_4 = 2;
  if (*(char *)((int)param_1 + 0xa1) != '\0') {
    FUN_0046fa70(DAT_004cfa48,0);
  }
  local_4._0_1_ = 1;
  FUN_0047a240(param_1 + 0x23);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0047a240(param_1 + 0x20);
  local_4 = 0xffffffff;
  FUN_0046a790(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

