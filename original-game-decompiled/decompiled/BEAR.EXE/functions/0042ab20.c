/* BEAR.EXE 0042ab20 FUN_0042ab20 | reconstructed */

void __fastcall FUN_0042ab20(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004ac8d8;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_0046ada0(param_1 + 0x2a);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

