/* BEAR.EXE 004aef3d FUN_004aef3d | reconstructed */

void FUN_004aef3d(void)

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
  *(undefined ***)(unaff_EBP + -0x464) = &PTR_FUN_004b1238;
  if (*(undefined4 **)(unaff_EBP + -0x458) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_EBP + -0x458))(3);
    *(undefined4 *)(unaff_EBP + -0x458) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x45c) = 0;
  *(undefined4 *)(unaff_EBP + -0x460) = 0;
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_0047a240((undefined4 *)(unaff_EBP + -0x478));
  *(undefined ***)(unaff_EBP + -0x484) = &PTR_FUN_004b11d0;
  *(undefined ***)(unaff_EBP + -0x498) = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

