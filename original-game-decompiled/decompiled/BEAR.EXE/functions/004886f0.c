/* BEAR.EXE 004886f0 FUN_004886f0 | reconstructed */

void __fastcall FUN_004886f0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004b02ae;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = &PTR_FUN_004bbd40;
  local_4 = 2;
  if (*(char *)(param_1 + 2) != '\0') {
    FUN_00488dc0((int)param_1);
  }
  if ((void *)param_1[8] != (void *)0x0) {
    FUN_004738ac((void *)param_1[8],(uint *)s_D__work_stucco_code_Resource_Pol_004cb0d8,0x28);
    param_1[8] = 0;
  }
  param_1[0x1a] = &PTR_FUN_004b11d0;
  local_4 = local_4 & 0xffffff00;
  param_1[0x16] = &PTR_FUN_004bbdb8;
  if ((undefined4 *)param_1[0x19] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x19])(3);
    param_1[0x19] = 0;
  }
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  local_4 = 0xffffffff;
  FUN_00495500(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

