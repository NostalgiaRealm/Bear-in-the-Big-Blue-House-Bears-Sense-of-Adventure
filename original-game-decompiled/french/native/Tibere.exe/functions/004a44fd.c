/* Tibere.exe 004a44fd FUN_004a44fd | reconstructed */

undefined4 * __cdecl FUN_004a44fd(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_004c7bf8;
  if (DAT_004c7bfc != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_004c7bf8 + DAT_004c7c78 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004c7bf8 + DAT_004c7c78 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

