/* BEAR.EXE 004aff80 FUN_004aff80 | reconstructed */

void FUN_004aff80(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004af268;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *(undefined ***)(unaff_EBP + -0x20) = &PTR_FUN_004b11d0;
  *(undefined4 *)(unaff_EBP + -0x44) = &PTR_FUN_004b1a68;
  uStack_4 = 0;
  if ((*(char *)(unaff_EBP + -0x2c) != '\0') &&
     (*(undefined4 **)(unaff_EBP + -0x30) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(unaff_EBP + -0x30))(1);
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0((undefined4 *)(unaff_EBP + -0x44));
  *unaff_FS_OFFSET = uStack_c;
  return;
}

