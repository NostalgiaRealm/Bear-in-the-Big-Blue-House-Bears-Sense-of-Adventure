/* BEAR.EXE 00479bb0 FUN_00479bb0 | reconstructed */

void __fastcall FUN_00479bb0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af2a8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004b1390;
  local_4 = 0;
  if (param_1[1] != 0) {
    FUN_0046d4c0((void *)(DAT_004cfa48 + 0x1944),param_1[1],'\0');
  }
  *param_1 = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = local_c;
  return;
}

