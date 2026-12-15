/* BEAR.EXE 004ab958 FUN_004ab958 | reconstructed */

void FUN_004ab958(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x14);
  pcStack_8 = FUN_004ab2e8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *(undefined4 *)(iVar1 + 0x98) = &PTR_FUN_004b1a68;
  uStack_4 = 0;
  if ((*(char *)(iVar1 + 0xb0) != '\0') && (*(undefined4 **)(iVar1 + 0xac) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(iVar1 + 0xac))(1);
    *(undefined4 *)(iVar1 + 0xac) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0((undefined4 *)(iVar1 + 0x98));
  *unaff_FS_OFFSET = uStack_c;
  return;
}

