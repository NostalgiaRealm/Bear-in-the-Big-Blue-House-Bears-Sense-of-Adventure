/* BEAR.EXE 0041fcb0 FUN_0041fcb0 | reconstructed */

void __fastcall FUN_0041fcb0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004ac3ee;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_4 = 1;
  FUN_0046ada0(param_1 + 0x32);
  param_1[0x2a] = (int)&PTR_FUN_004b1a68;
  local_4._0_1_ = 2;
  if (((char)param_1[0x30] != '\0') && ((undefined4 *)param_1[0x2f] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[0x2f])(1);
    param_1[0x2f] = 0;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00479bb0(param_1 + 0x2a);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

