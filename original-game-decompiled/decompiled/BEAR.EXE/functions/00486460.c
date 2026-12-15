/* BEAR.EXE 00486460 FUN_00486460 | reconstructed */

undefined4 * __fastcall FUN_00486460(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004afec8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00495210(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_004bbb70;
  FUN_00486430((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

