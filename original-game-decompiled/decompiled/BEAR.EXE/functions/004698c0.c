/* BEAR.EXE 004698c0 FUN_004698c0 | reconstructed */

void __fastcall FUN_004698c0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004adf38;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = (int)&PTR_FUN_004b9f38;
  local_4 = 0;
  if (param_1[0x1a] != 0) {
    FUN_00469980((int)param_1);
  }
  local_4 = 0xffffffff;
  FUN_00468930(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

