/* BEAR.EXE 004a3540 FUN_004a3540 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004a3540(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  DAT_004d2f20 = param_1;
  iVar2 = 0;
  puVar1 = &DAT_004ccd90;
  do {
    if (param_1 == *puVar1) {
      _DAT_004d2f1c = *(undefined4 *)(iVar2 * 8 + 0x4ccd94);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_004ccef8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_004d2f1c = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_004d2f1c = 8, 0xca < param_1)) {
    _DAT_004d2f1c = 0x16;
  }
  return;
}

