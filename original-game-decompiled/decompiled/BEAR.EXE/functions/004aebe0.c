/* BEAR.EXE 004aebe0 FUN_004aebe0 | reconstructed */

void FUN_004aebe0(void)

{
  int *piVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)(unaff_EBP + -0x40);
  pcStack_8 = FUN_004af548;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *piVar1 = (int)&PTR_FUN_004bb130;
  uStack_4 = 0;
  FUN_0047da60(piVar1);
  uStack_4 = 0xffffffff;
  FUN_0047c2a0(piVar1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

