/* BEAR.EXE 00487e80 FUN_00487e80 | reconstructed */

void __fastcall FUN_00487e80(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b01b8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004bbcd0;
  local_4 = 0;
  if (*(char *)(param_1 + 2) != '\0') {
    FUN_00488390((int)param_1);
  }
  if ((void *)param_1[8] != (void *)0x0) {
    FUN_004738ac((void *)param_1[8],(uint *)s_D__work_stucco_code_Resource_dir_004cb094,0x3d);
    param_1[8] = 0;
  }
  local_4 = 0xffffffff;
  FUN_00495500(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

