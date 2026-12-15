/* AUTORUN.EXE 0040aa11 FUN_0040aa11 | reconstructed */

undefined4 __cdecl FUN_0040aa11(int param_1)

{
  int iVar1;
  
  DAT_004152bc = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_004152bc != (HANDLE)0x0) {
    iVar1 = FUN_0040acbc();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_004152bc);
  }
  return 0;
}

