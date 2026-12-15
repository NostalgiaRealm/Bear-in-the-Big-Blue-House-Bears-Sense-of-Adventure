/* BEAR.EXE 004af440 FUN_004af440 | reconstructed */

void FUN_004af440(void)

{
  int *piVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)(unaff_EBP + -0x438);
  pcStack_8 = FUN_004af4ce;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *piVar1 = (int)&PTR_FUN_004bafb8;
  uStack_4 = 2;
  FUN_0047c510(piVar1);
  *(undefined ***)(unaff_EBP + -0x41c) = &PTR_FUN_004bb128;
  if (*(void **)(unaff_EBP + -0x410) != (void *)0x0) {
    FUN_004738ac(*(void **)(unaff_EBP + -0x410),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(unaff_EBP + -0x410) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x414) = 0;
  *(undefined4 *)(unaff_EBP + -0x418) = 0;
  *(undefined ***)(unaff_EBP + -0x42c) = &PTR_FUN_004bb12c;
  if (*(void **)(unaff_EBP + -0x420) != (void *)0x0) {
    FUN_004738ac(*(void **)(unaff_EBP + -0x420),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(unaff_EBP + -0x420) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x424) = 0;
  *(undefined4 *)(unaff_EBP + -0x428) = 0;
  *piVar1 = (int)&PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

