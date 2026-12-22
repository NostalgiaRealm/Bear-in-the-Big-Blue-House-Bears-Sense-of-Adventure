/* Tibere.exe 00413610 FUN_00413610 | reconstructed */

undefined4 __fastcall FUN_00413610(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 0x88);
  if (puVar1 != (undefined1 *)0x0) {
    return CONCAT31((int3)((uint)puVar1 >> 8),*puVar1);
  }
  return 0xff;
}

