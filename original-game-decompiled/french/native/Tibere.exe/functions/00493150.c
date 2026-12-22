/* Tibere.exe 00493150 FUN_00493150 | reconstructed */

void __fastcall FUN_00493150(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  *param_1 = &PTR_FUN_004b5d0c;
  if (iVar1 != 0) {
    FUN_00499102(iVar1,0x14,*(int *)(iVar1 + -4),thunk_FUN_00476a80);
    if ((void *)(iVar1 + -4) != (void *)0x0) {
      FUN_00470210((void *)(iVar1 + -4),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    return;
  }
  param_1[2] = 0;
  param_1[1] = 0;
  return;
}

