/* Tibere.exe 0046ae00 FUN_0046ae00 | reconstructed */

void __fastcall FUN_0046ae00(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = *(void **)(param_1 + 0x1838);
  if (pvVar1 != (void *)0x0) {
    FUN_0048e910(pvVar1);
    FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    *(undefined4 *)(param_1 + 0x1838) = 0;
  }
  FUN_004777f0();
  FUN_00477e90(param_1 + 0x820);
  FUN_00477ac0((undefined4 *)(param_1 + 0x820));
  FUN_0048d8ff(*(void **)(param_1 + 0x81c));
  FUN_004843cb(*(uint *)(param_1 + 0x814));
  FUN_0048c370();
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1d54)) {
    do {
      FUN_00485f5b(*(undefined4 *)(*(int *)(param_1 + 0x1d5c) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x1d54));
  }
  if (*(void **)(param_1 + 0x1d5c) != (void *)0x0) {
    FUN_00470210(*(void **)(param_1 + 0x1d5c),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    *(undefined4 *)(param_1 + 0x1d5c) = 0;
  }
  *(undefined4 *)(param_1 + 0x1d58) = 0;
  *(undefined4 *)(param_1 + 0x1d54) = 0;
  return;
}

