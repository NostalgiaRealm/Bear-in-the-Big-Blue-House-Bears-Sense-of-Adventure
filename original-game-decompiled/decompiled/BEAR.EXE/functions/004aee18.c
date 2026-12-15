/* BEAR.EXE 004aee18 FUN_004aee18 | reconstructed */

void FUN_004aee18(void)

{
  int *piVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)(unaff_EBP + -0x38);
  pcStack_8 = FUN_004af4ce;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *piVar1 = (int)&PTR_FUN_004bafb8;
  uStack_4 = 2;
  FUN_0047c510(piVar1);
  *(undefined ***)(unaff_EBP + -0x1c) = &PTR_FUN_004bb128;
  if (*(void **)(unaff_EBP + -0x10) != (void *)0x0) {
    FUN_004738ac(*(void **)(unaff_EBP + -0x10),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined ***)(unaff_EBP + -0x2c) = &PTR_FUN_004bb12c;
  if (*(void **)(unaff_EBP + -0x20) != (void *)0x0) {
    FUN_004738ac(*(void **)(unaff_EBP + -0x20),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  *piVar1 = (int)&PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

