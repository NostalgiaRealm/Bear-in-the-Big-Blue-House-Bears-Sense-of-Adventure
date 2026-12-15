/* BEAR.EXE 004ae54b FUN_004ae54b | reconstructed */

void FUN_004ae54b(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004af2a8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar1 = &PTR_FUN_004b1390;
  uStack_4 = 0;
  if (puVar1[1] != 0) {
    FUN_0046d4c0((void *)(DAT_004cfa48 + 0x1944),puVar1[1],'\0');
  }
  *puVar1 = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

