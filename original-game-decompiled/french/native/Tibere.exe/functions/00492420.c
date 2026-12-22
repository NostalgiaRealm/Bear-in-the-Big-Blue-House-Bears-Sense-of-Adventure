/* Tibere.exe 00492420 FUN_00492420 | reconstructed */

void __fastcall FUN_00492420(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_004b687c;
  iVar1 = param_1[5];
  param_1[2] = &PTR_FUN_004b6878;
  if (iVar1 != 0) {
    FUN_00499102(iVar1,0x18,*(int *)(iVar1 + -4),FUN_004932f0);
    if ((void *)(iVar1 + -4) != (void *)0x0) {
      FUN_00470210((void *)(iVar1 + -4),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[3] = 0;
    return;
  }
  param_1[4] = 0;
  param_1[3] = 0;
  return;
}

