/* BEAR.EXE 0047bd50 FUN_0047bd50 | reconstructed */

undefined4 __fastcall FUN_0047bd50(int param_1)

{
  int iVar1;
  int local_24;
  uint local_1e;
  
  iVar1 = FUN_0049e9f0(*(byte **)(param_1 + 4),&local_24);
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

