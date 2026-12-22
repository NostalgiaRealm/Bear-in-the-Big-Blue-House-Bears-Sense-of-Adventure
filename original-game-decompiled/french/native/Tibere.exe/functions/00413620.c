/* Tibere.exe 00413620 FUN_00413620 | reconstructed */

undefined1 __fastcall FUN_00413620(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(param_1 + 0x88);
  if (puVar2 != (undefined1 *)0x0) {
    uVar1 = *puVar2;
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(puVar2 + 4);
    FUN_00470210(puVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    return uVar1;
  }
  return 0xff;
}

