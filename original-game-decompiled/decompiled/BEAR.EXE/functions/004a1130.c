/* BEAR.EXE 004a1130 FUN_004a1130 | reconstructed */

void FUN_004a1130(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004bd640;
  pcStack_10 = FUN_004a05f8;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_004d2f78 != (code *)0x0) {
    local_8 = 1;
    (*DAT_004d2f78)();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}

