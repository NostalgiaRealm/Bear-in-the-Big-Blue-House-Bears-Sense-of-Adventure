/* BEAR.EXE 0040c070 thunk_FUN_00401100 | reconstructed */

void __fastcall thunk_FUN_00401100(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004ab0a8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = (int)&PTR_FUN_004b1030;
  uStack_4 = 0;
  FUN_0046d4c0((void *)(DAT_004cfa48 + 0x1944),param_1[1],'\0');
  uStack_4 = 0xffffffff;
  FUN_00461230(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

