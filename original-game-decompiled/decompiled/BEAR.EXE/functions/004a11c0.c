/* BEAR.EXE 004a11c0 FUN_004a11c0 | reconstructed */

void FUN_004a11c0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004bd658;
  pcStack_10 = FUN_004a05f8;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_FUN_004cc934 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_004cc934)();
  }
  local_8 = 0xffffffff;
  FUN_004a122e();
  *unaff_FS_OFFSET = local_14;
  return;
}

