/* BEAR.EXE 0046dbb0 FUN_0046dbb0 | reconstructed */

void __fastcall FUN_0046dbb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ae4e8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004ba898;
  puVar1 = (undefined4 *)param_1[2];
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004ba868;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046df20((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    param_1[2] = 0;
  }
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_004ba838;
    if ((void *)puVar1[1] != (void *)0x0) {
      FUN_0046df70((void *)puVar1[1],1);
      puVar1[1] = 0;
    }
    puVar1[1] = 0;
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    param_1[3] = 0;
  }
  local_4 = 0xffffffff;
  FUN_00479bb0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

