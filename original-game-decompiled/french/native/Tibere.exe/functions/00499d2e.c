/* Tibere.exe 00499d2e FUN_00499d2e | reconstructed */

void __cdecl FUN_00499d2e(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  void *this;
  
  SVar1 = FUN_0049ead2((undefined *)DAT_004ce5f0);
  if (SVar1 < (uint)((int)DAT_004ce5ec + (4 - (int)DAT_004ce5f0))) {
    SVar1 = FUN_0049ead2((undefined *)DAT_004ce5f0);
    piVar2 = FUN_0049e832(this,DAT_004ce5f0,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_004ce5ec = piVar2 + ((int)DAT_004ce5ec - (int)DAT_004ce5f0 >> 2);
    DAT_004ce5f0 = piVar2;
  }
  *DAT_004ce5ec = param_1;
  DAT_004ce5ec = DAT_004ce5ec + 1;
  return;
}

