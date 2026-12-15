/* BEAR.EXE 0041e140 FUN_0041e140 | reconstructed */

void __fastcall FUN_0041e140(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004ac332;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_4 = 3;
  FUN_0046ada0(param_1 + 0x4c6);
  local_4._0_1_ = 2;
  FUN_0047c2a0(param_1 + 0x4ba);
  local_4._0_1_ = 1;
  FUN_0046c250(param_1 + 0x176);
  local_4 = (uint)local_4._1_3_ << 8;
  param_1[0x22] = (int)&PTR_FUN_004b1ad0;
  if ((undefined4 *)param_1[0x25] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x25])(3);
    param_1[0x25] = 0;
  }
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

