/* KAMENU.EXE 00406aa9 FUN_00406aa9 | reconstructed */

undefined4 __cdecl FUN_00406aa9(int param_1)

{
  int iVar1;
  
  DAT_0040ee5c = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0040ee5c != (HANDLE)0x0) {
    iVar1 = FUN_00407207();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0040ee5c);
  }
  return 0;
}

