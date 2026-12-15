/* BEAR.EXE 0049a7f0 FUN_0049a7f0 | reconstructed */

undefined4 * __fastcall FUN_0049a7f0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004b06b8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00495210(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_004bd440;
  FUN_0049a7d0((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

