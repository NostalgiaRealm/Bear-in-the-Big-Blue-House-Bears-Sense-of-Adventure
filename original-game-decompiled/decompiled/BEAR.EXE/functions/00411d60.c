/* BEAR.EXE 00411d60 FUN_00411d60 | reconstructed */

void __fastcall FUN_00411d60(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004abba8;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_0046ada0(param_1 + 0x36);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

