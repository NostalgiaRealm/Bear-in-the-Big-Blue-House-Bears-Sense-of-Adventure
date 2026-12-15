/* BEAR.EXE 00481c10 FUN_00481c10 | reconstructed */

void __fastcall FUN_00481c10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004afacd;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004bb710;
  local_4 = 4;
  FUN_00481ab0((int)param_1);
  iVar1 = param_1[0x2c];
  local_4 = CONCAT31(local_4._1_3_,3);
  param_1[0x29] = &PTR_FUN_004bb7fc;
  if (iVar1 != 0) {
    FUN_0049d300(iVar1,0x18,*(int *)(iVar1 + -4),FUN_00473d00);
    if ((void *)(iVar1 + -4) != (void *)0x0) {
      FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
    param_1[0x2c] = 0;
  }
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x25] = &PTR_FUN_004bb800;
  if ((void *)param_1[0x28] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x28],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x28] = 0;
  }
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x20] = &PTR_FUN_004b1acc;
  if ((void *)param_1[0x23] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x23],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x23] = 0;
  }
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x1c] = &PTR_FUN_004b1acc;
  if ((void *)param_1[0x1f] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x1f],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x1f] = 0;
  }
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  local_4 = 0xffffffff;
  FUN_00466b90(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

