/* BEAR.EXE 0047c4f0 FUN_0047c4f0 | reconstructed */

undefined4 __fastcall FUN_0047c4f0(int param_1)

{
  if (*(HANDLE *)(param_1 + 4) != (HANDLE)0x0) {
    FlushFileBuffers(*(HANDLE *)(param_1 + 4));
  }
  return 1;
}

