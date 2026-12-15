/* BEAR.EXE 00435430 FUN_00435430 | reconstructed */

void __fastcall FUN_00435430(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004acbd4;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 2;
  FUN_0046ada0(param_1 + 0x3be);
  local_4._0_1_ = 1;
  FUN_0046ada0(param_1 + 0x3a2);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0046c250(param_1 + 0x6a);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

