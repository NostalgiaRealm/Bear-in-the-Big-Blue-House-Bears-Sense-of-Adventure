/* Tibere.exe 0049fd87 FUN_0049fd87 | reconstructed */

undefined4 __cdecl FUN_0049fd87(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004c7f60;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x4c7f64);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4c8038);
  return 0;
}

