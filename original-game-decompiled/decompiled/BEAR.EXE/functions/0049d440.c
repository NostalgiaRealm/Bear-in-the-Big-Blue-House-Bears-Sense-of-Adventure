/* BEAR.EXE 0049d440 FUN_0049d440 | reconstructed */

void FUN_0049d440(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004bd598;
  pcStack_10 = FUN_004a05f8;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_0049d4b8();
  *unaff_FS_OFFSET = local_14;
  return;
}

