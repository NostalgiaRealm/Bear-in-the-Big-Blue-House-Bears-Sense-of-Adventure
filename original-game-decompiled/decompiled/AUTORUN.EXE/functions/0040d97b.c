/* AUTORUN.EXE 0040d97b FUN_0040d97b | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040d97b(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_00414054 = param_1;
  puVar1 = &DAT_00413710;
  do {
    if (param_1 == *puVar1) {
      _DAT_00414050 = *(undefined4 *)(iVar2 * 8 + 0x413714);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x413878);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00414050 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00414050 = 8, 0xca < param_1)) {
    _DAT_00414050 = 0x16;
  }
  return;
}

