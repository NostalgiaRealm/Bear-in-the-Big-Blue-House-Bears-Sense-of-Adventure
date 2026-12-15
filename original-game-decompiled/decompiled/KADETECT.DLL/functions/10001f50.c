/* KADETECT.DLL 10001f50 FUN_10001f50 | reconstructed */

void __fastcall FUN_10001f50(int param_1)

{
  int local_4;
  
  local_4 = param_1;
  FUN_10001a90(&local_4,(undefined4 *)(param_1 + 8));
  *(ushort *)(param_1 + 0xc) = (ushort)local_4 & 0xf;
  *(ushort *)(param_1 + 0xe) = (ushort)(local_4 >> 4) & 0xf;
  *(ushort *)(param_1 + 0x10) = (ushort)((uint)local_4 >> 8) & 0xf;
  *(ushort *)(param_1 + 0x12) = (ushort)(local_4 >> 0xc) & 3;
  return;
}

