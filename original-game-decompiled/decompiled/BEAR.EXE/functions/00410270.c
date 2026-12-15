/* BEAR.EXE 00410270 thunk_FUN_004744d0 | reconstructed */

void __fastcall thunk_FUN_004744d0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  uint uStack_4;
  
  pcStack_8 = FUN_004aeae3;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = (int)&PTR_FUN_004bab48;
  uStack_4 = 1;
  if ((int *)param_1[0x20] != (int *)0x0) {
    FUN_0047af40((int *)param_1[0x20]);
  }
  uStack_4 = uStack_4 & 0xffffff00;
  param_1[0x1c] = (int)&PTR_FUN_004bacc0;
  if ((undefined4 *)param_1[0x1f] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1f])(3);
    param_1[0x1f] = 0;
  }
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  uStack_4 = 0xffffffff;
  FUN_00468930(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

