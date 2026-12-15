/* BEAR.EXE 004082b0 thunk_FUN_0047d980 | reconstructed */

void __fastcall thunk_FUN_0047d980(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004af548;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = (int)&PTR_FUN_004bb130;
  uStack_4 = 0;
  FUN_0047da60(param_1);
  uStack_4 = 0xffffffff;
  FUN_0047c2a0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

