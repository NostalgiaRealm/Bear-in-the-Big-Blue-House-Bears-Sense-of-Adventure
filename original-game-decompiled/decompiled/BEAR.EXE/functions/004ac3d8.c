/* BEAR.EXE 004ac3d8 FUN_004ac3d8 | reconstructed */

void FUN_004ac3d8(void)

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
  *(undefined4 *)(iVar1 + 0xa8) = &PTR_FUN_004b1a68;
  uStack_4 = 0;
  if ((*(char *)(iVar1 + 0xc0) != '\0') && (*(undefined4 **)(iVar1 + 0xbc) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(iVar1 + 0xbc))(1);
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00479bb0((undefined4 *)(iVar1 + 0xa8));
  *unaff_FS_OFFSET = uStack_c;
  return;
}

