/* AUTORUN.EXE 00403810 FUN_00403810 | reconstructed */

int __fastcall FUN_00403810(int param_1)

{
  return (*(ushort *)(param_1 + 8) + 3 & 0xfffffffc) * (uint)*(ushort *)(param_1 + 10) + 0x28 +
         (uint)*(ushort *)(param_1 + 0x20) * 4;
}

