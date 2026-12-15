/* BEAR.EXE 00486050 FUN_00486050 | reconstructed */

void __fastcall FUN_00486050(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  *param_1 = &PTR_FUN_004bbb64;
  if (iVar1 != 0) {
    if (iVar1 != 0) {
      FUN_0049d300(iVar1,0x14,*(int *)(iVar1 + -4),thunk_FUN_0047a240);
      if ((void *)(iVar1 + -4) != (void *)0x0) {
        FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
    param_1[3] = 0;
  }
  param_1[2] = 0;
  param_1[1] = 0;
  return;
}

