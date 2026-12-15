/* KAHELP.EXE 00404430 FUN_00404430 | reconstructed */

void FUN_00404430(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00407070;
  pcStack_10 = FUN_00405708;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_0040adc8 != (code *)0x0) {
    local_8 = 1;
    (*DAT_0040adc8)();
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}

