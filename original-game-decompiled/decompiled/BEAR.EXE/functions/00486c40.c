/* BEAR.EXE 00486c40 FUN_00486c40 | reconstructed */

undefined4 * __fastcall FUN_00486c40(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aff28;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_0047a110(param_1);
  local_4 = 0;
  FUN_0047a2f0(param_1,&DAT_004cf734);
  param_1[3] = 0;
  param_1[4] = 0;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

