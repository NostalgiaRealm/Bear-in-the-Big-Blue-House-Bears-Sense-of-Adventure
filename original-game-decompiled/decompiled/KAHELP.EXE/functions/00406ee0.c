/* KAHELP.EXE 00406ee0 FUN_00406ee0 | reconstructed */

void FUN_00406ee0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_00406eae;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_4 = 0;
  FUN_004014a0(*(undefined **)(unaff_EBP + -0x428));
  FUN_004014a0(*(undefined **)(unaff_EBP + -0x424));
  uStack_4 = 0xffffffff;
  FUN_00402c90(unaff_EBP + -0x20);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

