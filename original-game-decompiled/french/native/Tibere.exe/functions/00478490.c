/* Tibere.exe 00478490 FUN_00478490 | reconstructed */

undefined4 __fastcall FUN_00478490(int param_1)

{
  int iVar1;
  int local_24;
  uint local_1e;
  
  iVar1 = FUN_0049a37b(*(byte **)(param_1 + 4),&local_24);
  if (iVar1 != 0) {
    if ((local_1e & 0x4000) != 0) {
      return 2;
    }
    if ((local_1e & 0x8000) != 0) {
      return 1;
    }
  }
  return 0;
}

