/* KAHELP.EXE 00401060 FUN_00401060 | reconstructed */

void __fastcall FUN_00401060(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00406eae;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_004014a0((undefined *)*param_1);
  FUN_004014a0((undefined *)param_1[1]);
  local_4 = 0xffffffff;
  FUN_00402c90((int)(param_1 + 0x102));
  *unaff_FS_OFFSET = local_c;
  return;
}

