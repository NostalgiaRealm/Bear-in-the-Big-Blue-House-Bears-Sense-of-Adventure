/* Tibere.exe 00478ae0 FUN_00478ae0 | reconstructed */

undefined4 __fastcall FUN_00478ae0(int param_1)

{
  if (*(HANDLE *)(param_1 + 4) != (HANDLE)0x0) {
    FlushFileBuffers(*(HANDLE *)(param_1 + 4));
  }
  return 1;
}

