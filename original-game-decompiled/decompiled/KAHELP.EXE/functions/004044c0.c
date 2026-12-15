/* KAHELP.EXE 004044c0 FUN_004044c0 | reconstructed */

void FUN_004044c0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00407088;
  pcStack_10 = FUN_00405708;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_FUN_00408354 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_00408354)();
  }
  local_8 = 0xffffffff;
  FUN_0040452e();
  *unaff_FS_OFFSET = local_14;
  return;
}

