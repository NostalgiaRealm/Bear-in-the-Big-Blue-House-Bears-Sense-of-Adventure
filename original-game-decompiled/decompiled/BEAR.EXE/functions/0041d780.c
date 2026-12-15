/* BEAR.EXE 0041d780 FUN_0041d780 | reconstructed */

void __fastcall FUN_0041d780(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ac24e;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = &PTR_FUN_004b5358;
  local_4 = 0;
  (**(code **)(*(int *)param_1[0x35] + 0x30))();
  (**(code **)(*(int *)param_1[0x36] + 0x30))();
  local_4 = 2;
  FUN_0047a240(param_1 + 0x30);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0047a240(param_1 + 0x2d);
  local_4 = 0xffffffff;
  FUN_00481c10(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

