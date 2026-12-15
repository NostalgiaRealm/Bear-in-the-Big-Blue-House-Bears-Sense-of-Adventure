/* BEAR.EXE 0046d150 FUN_0046d150 | reconstructed */

undefined4 * __fastcall FUN_0046d150(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ae368;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  param_1[1] = 0;
  local_4 = 0;
  *param_1 = &PTR_FUN_004ba7c0;
  FUN_0046d130((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

