/* BEAR.EXE 0049af40 FUN_0049af40 | reconstructed */

undefined4 * __fastcall FUN_0049af40(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b0738;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  local_4 = 0;
  *param_1 = &PTR_FUN_004bd4b0;
  FUN_0049af30((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

