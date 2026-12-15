/* BEAR.EXE 00495500 FUN_00495500 | reconstructed */

void __fastcall FUN_00495500(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b0579;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004bc688;
  local_4 = 3;
  if (*(char *)(param_1 + 2) != '\0') {
    FUN_00495a90((int)param_1);
  }
  if ((void *)param_1[8] != (void *)0x0) {
    FUN_004738ac((void *)param_1[8],(uint *)s_D__work_stucco_code_Resource_bit_004cb39c,0x3d);
  }
  param_1[0xf] = &PTR_FUN_004b11d0;
  param_1[0xc] = &PTR_FUN_004b11d0;
  param_1[9] = &PTR_FUN_004b11d0;
  *param_1 = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = local_c;
  return;
}

