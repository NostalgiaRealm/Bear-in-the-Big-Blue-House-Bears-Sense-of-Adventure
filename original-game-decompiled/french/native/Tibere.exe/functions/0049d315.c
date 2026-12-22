/* Tibere.exe 0049d315 FUN_0049d315 | reconstructed */

undefined4 __cdecl FUN_0049d315(int param_1)

{
  undefined **ppuVar1;
  
  DAT_004ce4c8 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_004ce4c8 != (HANDLE)0x0) {
    DAT_004ce4cc = FUN_0049d1cd();
    if (DAT_004ce4cc == 3) {
      ppuVar1 = (undefined **)FUN_004a1453(0x3f8);
    }
    else {
      if (DAT_004ce4cc != 2) {
        return 1;
      }
      ppuVar1 = FUN_004a1f9a();
    }
    if (ppuVar1 != (undefined **)0x0) {
      return 1;
    }
    HeapDestroy(DAT_004ce4c8);
  }
  return 0;
}

