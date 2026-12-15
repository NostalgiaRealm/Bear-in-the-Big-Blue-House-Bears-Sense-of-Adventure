/* BEAR.EXE 0049d300 FUN_0049d300 | reconstructed */

void FUN_0049d300(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004bd578;
  pcStack_10 = FUN_004a05f8;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_0049d379();
  *unaff_FS_OFFSET = local_14;
  return;
}

