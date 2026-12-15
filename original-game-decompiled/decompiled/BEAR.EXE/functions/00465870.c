/* BEAR.EXE 00465870 FUN_00465870 | reconstructed */

void __fastcall FUN_00465870(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004adab6;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = (int)&PTR_FUN_004b9ad8;
  local_4 = 1;
  if (param_1[0x1a] != 0) {
    FUN_0046fa70(DAT_004cfa48,0);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_0047a240(param_1 + 0x26);
  local_4 = 0xffffffff;
  FUN_0047f740(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

