/* BEAR.EXE 00414900 FUN_00414900 | reconstructed */

void __fastcall FUN_00414900(int param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x88);
  while (pvVar1 != (void *)0x0) {
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)((int)pvVar1 + 4);
    if (pvVar1 != (void *)0x0) {
      FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    pvVar1 = *(void **)(param_1 + 0x88);
  }
  return;
}

