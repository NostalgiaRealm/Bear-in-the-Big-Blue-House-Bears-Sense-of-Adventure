/* BEAR.EXE 004aff90 FUN_004aff90 | reconstructed */

void FUN_004aff90(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004af2a8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *(undefined4 *)(unaff_EBP + -0x44) = &PTR_FUN_004b1390;
  uStack_4 = 0;
  if (*(int *)(unaff_EBP + -0x40) != 0) {
    FUN_0046d4c0((void *)(DAT_004cfa48 + 0x1944),*(int *)(unaff_EBP + -0x40),'\0');
  }
  *(undefined4 *)(unaff_EBP + -0x44) = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

