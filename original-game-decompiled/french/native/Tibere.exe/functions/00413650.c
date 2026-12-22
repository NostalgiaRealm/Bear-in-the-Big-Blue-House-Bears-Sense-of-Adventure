/* Tibere.exe 00413650 FUN_00413650 | reconstructed */

void __fastcall FUN_00413650(int param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x88);
  while (pvVar1 != (void *)0x0) {
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)((int)pvVar1 + 4);
    if (pvVar1 != (void *)0x0) {
      FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
    pvVar1 = *(void **)(param_1 + 0x88);
  }
  return;
}

