/* BEAR.EXE 004adaf6 FUN_004adaf6 | reconstructed */

void FUN_004adaf6(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004ab11e;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_4 = 2;
  *(undefined ***)(unaff_EBP + -0x1c) = &PTR_FUN_004b1238;
  if (*(undefined4 **)(unaff_EBP + -0x10) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_EBP + -0x10))(3);
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_0047a240((undefined4 *)(unaff_EBP + -0x30));
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_004b11d0;
  *(undefined ***)(unaff_EBP + -0x50) = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

