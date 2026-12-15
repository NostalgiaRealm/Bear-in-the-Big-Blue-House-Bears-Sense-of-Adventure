/* BEAR.EXE 00460ea0 FUN_00460ea0 | reconstructed */

undefined4 * __fastcall FUN_00460ea0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ad408;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004b5448;
  local_4 = 0;
  FUN_0047a110(param_1 + 2);
  *param_1 = &PTR_FUN_004b9748;
  param_1[1] = 0;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

