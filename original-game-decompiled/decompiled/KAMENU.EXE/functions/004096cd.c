/* KAMENU.EXE 004096cd FUN_004096cd | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004096cd(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0040dd20;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0040dbf8 = 0;
  _DAT_0040dc0c = 0;
  DAT_0040de24 = 0;
  DAT_0040dc00 = 0;
  DAT_0040dc04 = 0;
  DAT_0040dc08 = 0;
  return;
}

