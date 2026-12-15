/* BEAR.EXE 00405360 thunk_FUN_0047a240 | reconstructed */

void __fastcall thunk_FUN_0047a240(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004af348;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = &PTR_FUN_004baee8;
  uStack_4 = 0;
  FUN_00479ea0((int)param_1);
  *param_1 = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

