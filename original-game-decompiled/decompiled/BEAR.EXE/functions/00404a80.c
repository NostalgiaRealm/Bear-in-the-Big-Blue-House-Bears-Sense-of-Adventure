/* BEAR.EXE 00404a80 FUN_00404a80 | reconstructed */

int * __fastcall FUN_00404a80(int *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab43d;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_0046ac00(param_1);
  param_1[0x1c] = (int)&PTR_FUN_004b1c24;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = (int)&PTR_FUN_004b1c20;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = (int)&PTR_FUN_004b1c1c;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x2e] = (int)&PTR_FUN_004b1a68;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  iVar1 = param_1[1];
  *param_1 = (int)&PTR_FUN_004b1b28;
  local_4 = 4;
  if (iVar1 == 0) {
    iVar1 = FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)param_1);
  }
  param_1[1] = iVar1;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

