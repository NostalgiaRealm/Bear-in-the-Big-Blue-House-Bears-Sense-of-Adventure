/* BEAR.EXE 004018b0 FUN_004018b0 | reconstructed */

void __fastcall FUN_004018b0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ab11e;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_4 = 2;
  param_1[0xd] = &PTR_FUN_004b1238;
  if ((undefined4 *)param_1[0x10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x10])(3);
    param_1[0x10] = 0;
  }
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0047a240(param_1 + 8);
  param_1[5] = &PTR_FUN_004b11d0;
  *param_1 = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

