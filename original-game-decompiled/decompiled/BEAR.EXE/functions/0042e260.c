/* BEAR.EXE 0042e260 FUN_0042e260 | reconstructed */

void __fastcall FUN_0042e260(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004acb18;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_0046ada0(param_1 + 0x40);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

