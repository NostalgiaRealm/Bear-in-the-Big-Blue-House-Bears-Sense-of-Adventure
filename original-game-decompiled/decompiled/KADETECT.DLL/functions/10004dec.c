/* KADETECT.DLL 10004dec FUN_10004dec | reconstructed */

undefined4 __cdecl FUN_10004dec(int param_1)

{
  undefined **ppuVar1;
  
  DAT_1000d0c4 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_1000d0c4 != (HANDLE)0x0) {
    DAT_1000d0c8 = FUN_10004ca4();
    if (DAT_1000d0c8 == 3) {
      ppuVar1 = (undefined **)FUN_1000507d(0x3f8);
    }
    else {
      if (DAT_1000d0c8 != 2) {
        return 1;
      }
      ppuVar1 = FUN_10005bc4();
    }
    if (ppuVar1 != (undefined **)0x0) {
      return 1;
    }
    HeapDestroy(DAT_1000d0c4);
  }
  return 0;
}

