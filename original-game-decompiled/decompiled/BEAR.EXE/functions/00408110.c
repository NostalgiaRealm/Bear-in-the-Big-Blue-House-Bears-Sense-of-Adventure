/* BEAR.EXE 00408110 FUN_00408110 | reconstructed */

void __fastcall FUN_00408110(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ab678;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = &PTR_FUN_004b1a68;
  local_4 = 0;
  if ((*(char *)(param_1 + 6) != '\0') && ((undefined4 *)param_1[5] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[5])(1);
    param_1[5] = 0;
  }
  local_4 = 0xffffffff;
  FUN_00479bb0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

