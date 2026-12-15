/* BEAR.EXE 004a1a10 FUN_004a1a10 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_004a1a10(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)&DAT_004ccb68;
  if (_DAT_004ccb68 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004ccb68 + DAT_004ccbe8 * 0xc <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004ccb68 + DAT_004ccbe8 * 0xc <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

