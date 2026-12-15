/* BEAR.EXE 004ae6f0 FUN_004ae6f0 | reconstructed */

void FUN_004ae6f0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004ae718;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *(undefined4 *)(unaff_EBP + -0x34) = &PTR_FUN_004b1a68;
  uStack_4 = 0;
  if ((*(char *)(unaff_EBP + -0x1c) != '\0') &&
     (*(undefined4 **)(unaff_EBP + -0x20) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(unaff_EBP + -0x20))(1);
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0((undefined4 *)(unaff_EBP + -0x34));
  *unaff_FS_OFFSET = uStack_c;
  return;
}

