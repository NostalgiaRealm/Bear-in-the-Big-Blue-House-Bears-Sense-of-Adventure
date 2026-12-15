/* BEAR.EXE 004aef11 FUN_004aef11 | reconstructed */

void FUN_004aef11(void)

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
  *(undefined ***)(unaff_EBP + -0x41c) = &PTR_FUN_004b1238;
  if (*(undefined4 **)(unaff_EBP + -0x410) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_EBP + -0x410))(3);
    *(undefined4 *)(unaff_EBP + -0x410) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x414) = 0;
  *(undefined4 *)(unaff_EBP + -0x418) = 0;
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_0047a240((undefined4 *)(unaff_EBP + -0x430));
  *(undefined ***)(unaff_EBP + -0x43c) = &PTR_FUN_004b11d0;
  *(undefined ***)(unaff_EBP + -0x450) = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

