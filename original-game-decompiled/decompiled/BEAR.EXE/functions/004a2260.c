/* BEAR.EXE 004a2260 FUN_004a2260 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a2260(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004d30a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_004d31a4 = 0;
  DAT_004d31a8 = 0;
  _DAT_004d31b0 = 0;
  _DAT_004d31b4 = 0;
  _DAT_004d31b8 = 0;
  return;
}

