/* BEAR.EXE 00483c10 FUN_00483c10 | reconstructed */

void __fastcall FUN_00483c10(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004afc90;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_00481960((void *)param_1[0x11],(byte *)0x0,'\0');
  FUN_00479ea0(param_1[0x10] + 0xc0);
  *(undefined1 *)(param_1[0x10] + 0xd0) = 1;
  local_4 = 0;
  (**(code **)(*param_1 + 0x80))();
  pcStack_8 = (code *)0xffffffff;
  FUN_00481a50((void *)param_1[0x10],&PTR_FUN_004b1000,100,0x32);
  FUN_00481a50((void *)param_1[0x11],&PTR_FUN_004b1000,100,0x32);
  pcStack_8 = (code *)0x1;
  (**(code **)(*(int *)param_1[0x10] + 0x78))();
  *unaff_FS_OFFSET = 0x32;
  return;
}

