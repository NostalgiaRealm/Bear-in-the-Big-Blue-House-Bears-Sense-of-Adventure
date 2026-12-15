/* BEAR.EXE 004ae486 FUN_004ae486 | reconstructed */

void FUN_004ae486(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x1f8c);
  pcStack_8 = FUN_004af348;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar1 = &PTR_FUN_004baee8;
  uStack_4 = 0;
  FUN_00479ea0((int)puVar1);
  *puVar1 = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

