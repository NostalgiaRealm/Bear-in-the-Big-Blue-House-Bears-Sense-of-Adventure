/* BEAR.EXE 0046ada0 FUN_0046ada0 | reconstructed */

void __fastcall FUN_0046ada0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004ae12e;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = &PTR_FUN_004ba438;
  local_4 = 2;
  FUN_0046aeb0((int)param_1);
  local_4._0_1_ = 1;
  param_1[0x14] = &PTR_FUN_004ba530;
  if ((undefined4 *)param_1[0x17] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x17])(3);
    param_1[0x17] = 0;
  }
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  local_4 = (uint)local_4._1_3_ << 8;
  param_1[0x10] = &PTR_FUN_004ba530;
  if ((undefined4 *)param_1[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x13])(3);
    param_1[0x13] = 0;
  }
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  local_4 = 0xffffffff;
  FUN_00466b90(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

