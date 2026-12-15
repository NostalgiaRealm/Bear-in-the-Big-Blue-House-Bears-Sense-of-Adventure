/* BEAR.EXE 00462d40 FUN_00462d40 | reconstructed */

void __fastcall FUN_00462d40(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ad668;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  param_1[9] = &PTR_FUN_004b11d0;
  *param_1 = &PTR_FUN_004b1a68;
  local_4 = 0;
  if ((*(char *)(param_1 + 6) != '\0') && ((undefined4 *)param_1[5] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[5])(1);
    param_1[5] = 0;
  }
  local_4 = 0xffffffff;
  FUN_00479bb0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

