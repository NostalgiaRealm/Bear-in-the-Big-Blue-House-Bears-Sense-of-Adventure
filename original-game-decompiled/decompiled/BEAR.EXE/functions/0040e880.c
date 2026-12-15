/* BEAR.EXE 0040e880 FUN_0040e880 | reconstructed */

void __fastcall FUN_0040e880(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004ab96e;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_4 = 1;
  FUN_0046ada0(param_1 + 0x46);
  param_1[0x26] = (int)&PTR_FUN_004b1a68;
  local_4._0_1_ = 2;
  if (((char)param_1[0x2c] != '\0') && ((undefined4 *)param_1[0x2b] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[0x2b])(1);
    param_1[0x2b] = 0;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00479bb0(param_1 + 0x26);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

