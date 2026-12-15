/* BEAR.EXE 00463d00 FUN_00463d00 | reconstructed */

void __fastcall FUN_00463d00(undefined4 *param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004ad7b8;
  *unaff_FS_OFFSET = &local_c;
  iVar1 = param_1[0x30];
  local_4 = 0;
  param_1[0x2d] = &PTR_FUN_004b9ad4;
  if (iVar1 != 0) {
    if (iVar1 != 0) {
      FUN_0049d300(iVar1,0x14,*(int *)(iVar1 + -4),thunk_FUN_0047a240);
      if ((void *)(iVar1 + -4) != (void *)0x0) {
        FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
    param_1[0x30] = 0;
  }
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  local_4 = 0xffffffff;
  FUN_00481c10(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

