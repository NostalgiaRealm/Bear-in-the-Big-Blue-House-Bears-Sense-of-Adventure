/* BEAR.EXE 00418df0 FUN_00418df0 | reconstructed */

void __fastcall FUN_00418df0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004abf18;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = (int)&PTR_FUN_004b4678;
  local_4 = 0;
  FUN_0046ada0(param_1 + 0x38);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

