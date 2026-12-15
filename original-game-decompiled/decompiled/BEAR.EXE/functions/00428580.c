/* BEAR.EXE 00428580 FUN_00428580 | reconstructed */

void __fastcall FUN_00428580(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004ac7ce;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  param_1[0x52] = (int)&PTR_FUN_004b1a68;
  local_4 = 2;
  if (((char)param_1[0x58] != '\0') && ((undefined4 *)param_1[0x57] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[0x57])(1);
    param_1[0x57] = 0;
  }
  local_4 = 0xffffffff;
  FUN_00479bb0(param_1 + 0x52);
  local_4 = local_4 & 0xffffff00;
  FUN_0046ada0(param_1 + 0x32);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

