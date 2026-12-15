/* BEAR.EXE 004148c0 FUN_004148c0 | reconstructed */

undefined1 __fastcall FUN_004148c0(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(param_1 + 0x88);
  if (puVar2 != (undefined1 *)0x0) {
    uVar1 = *puVar2;
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(puVar2 + 4);
    if (puVar2 != (undefined1 *)0x0) {
      FUN_004738ac(puVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    return uVar1;
  }
  return 0xff;
}

