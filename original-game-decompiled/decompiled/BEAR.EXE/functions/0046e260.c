/* BEAR.EXE 0046e260 FUN_0046e260 | reconstructed */

void __fastcall FUN_0046e260(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ae553;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004ba8c8;
  puVar1 = (undefined4 *)param_1[1];
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0046e260(puVar1);
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    param_1[1] = 0;
  }
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_004ba898;
  puVar1 = (undefined4 *)param_1[4];
  local_4 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004ba868;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046df20((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    param_1[4] = 0;
  }
  puVar1 = (undefined4 *)param_1[5];
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004ba838;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046df70((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    param_1[5] = 0;
  }
  local_4 = 0xffffffff;
  FUN_00479bb0(param_1 + 2);
  *unaff_FS_OFFSET = local_c;
  return;
}

