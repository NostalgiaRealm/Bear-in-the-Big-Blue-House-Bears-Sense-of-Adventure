/* KAMENU.EXE 0040a4af FUN_0040a4af | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040a4af(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  _DAT_0040d9c0 = param_1;
  puVar1 = &DAT_0040d110;
  do {
    if (param_1 == *puVar1) {
      _DAT_0040d9bc = *(undefined4 *)(iVar2 * 8 + 0x40d114);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x40d278);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0040d9bc = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0040d9bc = 8, 0xca < param_1)) {
    _DAT_0040d9bc = 0x16;
  }
  return;
}

