/* BEAR.EXE 0046f300 FUN_0046f300 | reconstructed */

void __fastcall FUN_0046f300(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = *(void **)(param_1 + 0x1838);
  if (pvVar1 != (void *)0x0) {
    FUN_00494050(pvVar1);
    FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    *(undefined4 *)(param_1 + 0x1838) = 0;
  }
  FUN_0047b050();
  FUN_0047b720(param_1 + 0x820);
  FUN_0047b340((undefined4 *)(param_1 + 0x820));
  FUN_00492c21(*(void **)(param_1 + 0x81c));
  FUN_00489dde(*(uint *)(param_1 + 0x814));
  FUN_004915ec();
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1d54)) {
    do {
      FUN_0048b073(*(undefined4 *)(*(int *)(param_1 + 0x1d5c) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x1d54));
  }
  if (*(void **)(param_1 + 0x1d5c) != (void *)0x0) {
    FUN_004738ac(*(void **)(param_1 + 0x1d5c),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)(param_1 + 0x1d5c) = 0;
  }
  *(undefined4 *)(param_1 + 0x1d58) = 0;
  *(undefined4 *)(param_1 + 0x1d54) = 0;
  return;
}

