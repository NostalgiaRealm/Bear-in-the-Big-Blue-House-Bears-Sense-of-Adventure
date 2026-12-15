/* BEAR.EXE 00401100 FUN_00401100 | reconstructed */

void __fastcall FUN_00401100(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ab0a8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = (int)&PTR_FUN_004b1030;
  local_4 = 0;
  FUN_0046d4c0((void *)(DAT_004cfa48 + 0x1944),param_1[1],'\0');
  local_4 = 0xffffffff;
  FUN_00461230(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

