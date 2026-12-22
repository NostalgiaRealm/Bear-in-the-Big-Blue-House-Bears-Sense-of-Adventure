/* Tibere.exe 0049e041 FUN_0049e041 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0049e041(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_004cdf8c = param_1;
  puVar1 = &DAT_004c7d28;
  do {
    if (param_1 == *puVar1) {
      _DAT_004cdf88 = *(undefined4 *)(iVar2 * 8 + 0x4c7d2c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_004c7e90);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_004cdf88 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_004cdf88 = 8, 0xca < param_1)) {
    _DAT_004cdf88 = 0x16;
  }
  return;
}

