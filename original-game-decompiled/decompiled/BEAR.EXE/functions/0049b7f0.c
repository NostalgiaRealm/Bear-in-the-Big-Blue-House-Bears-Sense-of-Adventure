/* BEAR.EXE 0049b7f0 FUN_0049b7f0 | reconstructed */

WPARAM FUN_0049b7f0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  WPARAM WVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004bd530;
  pcStack_10 = FUN_004a05f8;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  WVar1 = FUN_0049b5f0(param_1,param_2,param_3);
  *unaff_FS_OFFSET = local_14;
  return WVar1;
}

