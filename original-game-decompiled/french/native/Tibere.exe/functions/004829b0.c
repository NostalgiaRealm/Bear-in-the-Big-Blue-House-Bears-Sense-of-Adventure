/* Tibere.exe 004829b0 FUN_004829b0 | reconstructed */

void __fastcall FUN_004829b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_00499102(iVar1,0x14,*(int *)(iVar1 + -4),thunk_FUN_00476a80);
    if ((void *)(iVar1 + -4) != (void *)0x0) {
      FUN_00470210((void *)(iVar1 + -4),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

