/* BEAR.EXE 004adb1e FUN_004adb1e | reconstructed */

void FUN_004adb1e(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar1 = *(undefined4 **)(unaff_EBP + 4);
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004ab0e8;
  *unaff_FS_OFFSET = &uStack_c;
  uStack_4 = 0;
  FUN_0047a240(puVar1 + 2);
  *puVar1 = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

