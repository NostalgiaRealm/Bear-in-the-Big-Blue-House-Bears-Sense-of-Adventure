/* BEAR.EXE 004adf30 FUN_004adf30 | reconstructed */

void FUN_004adf30(void)

{
  int *piVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  piVar1 = *(int **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004addc8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *piVar1 = (int)&PTR_FUN_004b9e08;
  uStack_4 = 0;
  FUN_004691e0(piVar1);
  if ((int *)piVar1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x10] + 0x30))();
    piVar1[0x10] = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00466b90(piVar1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

