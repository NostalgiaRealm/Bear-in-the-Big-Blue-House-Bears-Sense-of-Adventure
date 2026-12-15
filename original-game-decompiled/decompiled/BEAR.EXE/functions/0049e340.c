/* BEAR.EXE 0049e340 FUN_0049e340 | reconstructed */

uint __cdecl FUN_0049e340(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_004ccb44) {
    uVar1 = FUN_004a1250(param_1,0x107);
    return uVar1;
  }
  return *(ushort *)(PTR_DAT_004cc938 + param_1 * 2) & 0x107;
}

