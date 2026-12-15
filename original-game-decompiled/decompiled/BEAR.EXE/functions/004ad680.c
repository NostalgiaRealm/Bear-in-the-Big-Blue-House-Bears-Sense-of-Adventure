/* BEAR.EXE 004ad680 FUN_004ad680 | reconstructed */

void FUN_004ad680(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004ad668;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *(undefined ***)(unaff_EBP + -0x18) = &PTR_FUN_004b11d0;
  *(undefined4 *)(unaff_EBP + -0x3c) = &PTR_FUN_004b1a68;
  uStack_4 = 0;
  if ((*(char *)(unaff_EBP + -0x24) != '\0') &&
     (*(undefined4 **)(unaff_EBP + -0x28) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(unaff_EBP + -0x28))(1);
    *(undefined4 *)(unaff_EBP + -0x28) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0((undefined4 *)(unaff_EBP + -0x3c));
  *unaff_FS_OFFSET = uStack_c;
  return;
}

