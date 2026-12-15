/* BEAR.EXE 00483500 FUN_00483500 | reconstructed */

undefined4 * __fastcall FUN_00483500(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004afbf6;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00481610(param_1);
  local_4 = 0;
  FUN_0047a110(param_1 + 0x2d);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0047a110(param_1 + 0x30);
  *param_1 = &PTR_FUN_004bb808;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

