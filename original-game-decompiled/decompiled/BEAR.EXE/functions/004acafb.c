/* BEAR.EXE 004acafb FUN_004acafb | reconstructed */

void FUN_004acafb(void)

{
  int *piVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  uint uStack_4;
  
  piVar1 = *(int **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004aeae3;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *piVar1 = (int)&PTR_FUN_004bab48;
  uStack_4 = 1;
  if ((int *)piVar1[0x20] != (int *)0x0) {
    FUN_0047af40((int *)piVar1[0x20]);
  }
  uStack_4 = uStack_4 & 0xffffff00;
  piVar1[0x1c] = (int)&PTR_FUN_004bacc0;
  if ((undefined4 *)piVar1[0x1f] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)piVar1[0x1f])(3);
    piVar1[0x1f] = 0;
  }
  piVar1[0x1e] = 0;
  piVar1[0x1d] = 0;
  uStack_4 = 0xffffffff;
  FUN_00468930(piVar1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

