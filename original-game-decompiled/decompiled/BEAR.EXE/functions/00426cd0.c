/* BEAR.EXE 00426cd0 FUN_00426cd0 | reconstructed */

void __fastcall FUN_00426cd0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ac700;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 4;
  FUN_0046ada0(param_1 + 0x156);
  local_4._0_1_ = 3;
  FUN_0046ada0(param_1 + 0x13a);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0046ada0(param_1 + 0x11e);
  param_1[0x89] = (int)&PTR_FUN_004b11d0;
  param_1[0x86] = (int)&PTR_FUN_004b11d0;
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

