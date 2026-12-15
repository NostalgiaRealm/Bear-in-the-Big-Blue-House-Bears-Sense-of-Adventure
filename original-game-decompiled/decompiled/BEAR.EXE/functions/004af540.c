/* BEAR.EXE 004af540 FUN_004af540 | reconstructed */

void FUN_004af540(void)

{
  int *piVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  piVar1 = *(int **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004af4ce;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *piVar1 = (int)&PTR_FUN_004bafb8;
  uStack_4 = 2;
  FUN_0047c510(piVar1);
  piVar1[7] = (int)&PTR_FUN_004bb128;
  if ((void *)piVar1[10] != (void *)0x0) {
    FUN_004738ac((void *)piVar1[10],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    piVar1[10] = 0;
  }
  piVar1[9] = 0;
  piVar1[8] = 0;
  piVar1[3] = (int)&PTR_FUN_004bb12c;
  if ((void *)piVar1[6] != (void *)0x0) {
    FUN_004738ac((void *)piVar1[6],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    piVar1[6] = 0;
  }
  piVar1[5] = 0;
  piVar1[4] = 0;
  *piVar1 = (int)&PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

