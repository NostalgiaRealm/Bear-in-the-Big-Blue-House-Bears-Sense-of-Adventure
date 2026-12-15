/* BEAR.EXE 004a57e0 FUN_004a57e0 | reconstructed */

undefined4 __cdecl FUN_004a57e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004ccfb8;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x4ccfbc);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4cd090);
  return 0;
}

