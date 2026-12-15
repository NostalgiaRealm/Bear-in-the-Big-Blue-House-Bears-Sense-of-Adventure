/* KAMENU.EXE 00409b4b FUN_00409b4b | reconstructed */

undefined4 * __cdecl FUN_00409b4b(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0040cc28;
  if (DAT_0040cc2c != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_0040cc28 + DAT_0040cca8 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0040cc28 + DAT_0040cca8 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

