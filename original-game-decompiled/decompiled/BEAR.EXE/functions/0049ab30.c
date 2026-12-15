/* BEAR.EXE 0049ab30 FUN_0049ab30 | reconstructed */

void __fastcall FUN_0049ab30(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b06f8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004bd440;
  local_4 = 0;
  if (*(char *)(param_1 + 2) != '\0') {
    FUN_0049ae10((int)param_1);
  }
  if ((void *)param_1[8] != (void *)0x0) {
    FUN_004738ac((void *)param_1[8],(uint *)s_D__work_stucco_code_Resource_ani_004cbbc0,0x55);
    param_1[8] = 0;
  }
  local_4 = 0xffffffff;
  FUN_00495500(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

