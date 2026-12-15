/* BEAR.EXE 004af28b FUN_004af28b | reconstructed */

void FUN_004af28b(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004ab2e8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar1 = &PTR_FUN_004b1a68;
  uStack_4 = 0;
  if ((*(char *)(puVar1 + 6) != '\0') && ((undefined4 *)puVar1[5] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)puVar1[5])(1);
    puVar1[5] = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0(puVar1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

