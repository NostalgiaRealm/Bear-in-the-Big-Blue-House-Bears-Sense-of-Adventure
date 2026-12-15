/* BEAR.EXE 004a24a0 FUN_004a24a0 | reconstructed */

undefined4 FUN_004a24a0(void)

{
  undefined **ppuVar1;
  
  DAT_004d3370 = HeapCreate(1,0x1000,0);
  if (DAT_004d3370 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_004a6e20();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_004d3370);
    return 0;
  }
  return 1;
}

