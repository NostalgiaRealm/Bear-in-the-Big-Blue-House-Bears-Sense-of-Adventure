/* BEAR.EXE 0047f5b0 FUN_0047f5b0 | reconstructed */

int * __fastcall FUN_0047f5b0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af713;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00469740(param_1);
  local_4 = 0;
  FUN_0047a110(param_1 + 0x1d);
  local_4 = CONCAT31(local_4._1_3_,1);
  *param_1 = (int)&PTR_FUN_004bb460;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x20] = 0;
  FUN_00467880(param_1);
  if (param_1[1] == 0) {
    FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)param_1);
  }
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

