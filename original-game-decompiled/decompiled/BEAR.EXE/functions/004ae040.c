/* BEAR.EXE 004ae040 FUN_004ae040 | reconstructed */

void FUN_004ae040(void)

{
  int *piVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  piVar1 = *(int **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004adf38;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *piVar1 = (int)&PTR_FUN_004b9f38;
  uStack_4 = 0;
  if (piVar1[0x1a] != 0) {
    FUN_00469980((int)piVar1);
  }
  uStack_4 = 0xffffffff;
  FUN_00468930(piVar1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

