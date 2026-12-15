/* BEAR.EXE 00471be0 FUN_00471be0 | reconstructed */

void __fastcall FUN_00471be0(void *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined **local_24;
  undefined4 local_20;
  undefined8 local_1c;
  undefined4 local_14;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae8e8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_1c = FUN_00472af0();
  local_24 = &PTR_FUN_004ba980;
  local_20 = 0;
  local_14 = 10;
  local_4 = 0;
  FUN_00471fd0(param_1,(int *)&local_24);
  local_4 = 0xffffffff;
  FUN_00479bb0(&local_24);
  *unaff_FS_OFFSET = local_c;
  return;
}

