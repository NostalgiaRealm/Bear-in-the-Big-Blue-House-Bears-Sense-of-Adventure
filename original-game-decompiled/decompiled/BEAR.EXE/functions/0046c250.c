/* BEAR.EXE 0046c250 FUN_0046c250 | reconstructed */

void __fastcall FUN_0046c250(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ae288;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004ba650;
  local_4 = 0;
  if (*(char *)(param_1 + 0x314) != '\0') {
    FUN_00471d70(DAT_004cfa48,param_1);
  }
  local_4 = 0xffffffff;
  FUN_00466b90(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

