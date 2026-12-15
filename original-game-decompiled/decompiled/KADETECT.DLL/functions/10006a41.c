/* KADETECT.DLL 10006a41 FUN_10006a41 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10006a41(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_1000cfa0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000ce7c = 0;
  _DAT_1000ce8c = 0;
  DAT_1000d0a4 = 0;
  DAT_1000ce80 = 0;
  DAT_1000ce84 = 0;
  DAT_1000ce88 = 0;
  return;
}

