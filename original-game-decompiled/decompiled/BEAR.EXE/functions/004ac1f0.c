/* BEAR.EXE 004ac1f0 FUN_004ac1f0 | reconstructed */

void FUN_004ac1f0(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  uint uStack_4;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004ac226;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_4 = 1;
  FUN_0047a240(puVar1 + 0x30);
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_0047a240(puVar1 + 0x2d);
  uStack_4 = 0xffffffff;
  FUN_00481c10(puVar1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

