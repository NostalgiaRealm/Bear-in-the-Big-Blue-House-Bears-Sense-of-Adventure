/* KAHELP.EXE 00401a40 FUN_00401a40 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401a40(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_00406eae;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_4 = 0;
  FUN_004014a0(_DAT_0040a938);
  FUN_004014a0(puRam0040a93c);
  uStack_4 = 0xffffffff;
  FUN_00402c90(0x40ad40);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

