/* BEAR.EXE 00471150 thunk_FUN_00479bb0 | reconstructed */

void __fastcall thunk_FUN_00479bb0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004af2a8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = &PTR_FUN_004b1390;
  uStack_4 = 0;
  if (param_1[1] != 0) {
    FUN_0046d4c0((void *)(DAT_004cfa48 + 0x1944),param_1[1],'\0');
  }
  *param_1 = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

