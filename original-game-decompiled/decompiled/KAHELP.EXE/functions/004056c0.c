/* KAHELP.EXE 004056c0 FUN_004056c0 | reconstructed */

undefined4 FUN_004056c0(void)

{
  undefined **ppuVar1;
  
  DAT_0040b064 = HeapCreate(1,0x1000,0);
  if (DAT_0040b064 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00405e70();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_0040b064);
    return 0;
  }
  return 1;
}

