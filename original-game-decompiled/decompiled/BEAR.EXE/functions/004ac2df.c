/* BEAR.EXE 004ac2df FUN_004ac2df | reconstructed */

void FUN_004ac2df(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  piVar2 = (int *)(iVar1 + 0x12e8);
  pcStack_8 = FUN_004af4ce;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *piVar2 = (int)&PTR_FUN_004bafb8;
  uStack_4 = 2;
  FUN_0047c510(piVar2);
  *(undefined ***)(iVar1 + 0x1304) = &PTR_FUN_004bb128;
  if (*(void **)(iVar1 + 0x1310) != (void *)0x0) {
    FUN_004738ac(*(void **)(iVar1 + 0x1310),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(iVar1 + 0x1310) = 0;
  }
  *(undefined4 *)(iVar1 + 0x130c) = 0;
  *(undefined4 *)(iVar1 + 0x1308) = 0;
  *(undefined ***)(iVar1 + 0x12f4) = &PTR_FUN_004bb12c;
  if (*(void **)(iVar1 + 0x1300) != (void *)0x0) {
    FUN_004738ac(*(void **)(iVar1 + 0x1300),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(iVar1 + 0x1300) = 0;
  }
  *(undefined4 *)(iVar1 + 0x12fc) = 0;
  *(undefined4 *)(iVar1 + 0x12f8) = 0;
  *piVar2 = (int)&PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

