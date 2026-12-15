/* BEAR.EXE 0047d900 FUN_0047d900 | reconstructed */

undefined4 * __fastcall FUN_0047d900(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af528;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_0047c070(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_004bb130;
  FUN_0047d9d0((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

