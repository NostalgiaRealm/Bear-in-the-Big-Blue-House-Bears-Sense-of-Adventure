/* KAHELP.EXE 00405480 FUN_00405480 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405480(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0040af08;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0040b00c = 0;
  _DAT_0040b010 = 0;
  _DAT_0040b018 = 0;
  _DAT_0040b01c = 0;
  _DAT_0040b020 = 0;
  return;
}

