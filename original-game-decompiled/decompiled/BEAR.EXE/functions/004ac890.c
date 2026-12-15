/* BEAR.EXE 004ac890 FUN_004ac890 | reconstructed */

void FUN_004ac890(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004ab2e8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *(undefined4 *)(unaff_EBP + -0x2c) = &PTR_FUN_004b1a68;
  uStack_4 = 0;
  if ((*(char *)(unaff_EBP + -0x14) != '\0') &&
     (*(undefined4 **)(unaff_EBP + -0x18) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(unaff_EBP + -0x18))(1);
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0((undefined4 *)(unaff_EBP + -0x2c));
  *unaff_FS_OFFSET = uStack_c;
  return;
}

