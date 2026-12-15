/* BEAR.EXE 0046a640 FUN_0046a640 | reconstructed */

undefined4 * __fastcall FUN_0046a640(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae053;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00469740(param_1);
  param_1[0x1d] = &PTR_FUN_004b1000;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  local_4 = 1;
  *param_1 = &PTR_FUN_004ba2b0;
  FUN_0046a7b0((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

