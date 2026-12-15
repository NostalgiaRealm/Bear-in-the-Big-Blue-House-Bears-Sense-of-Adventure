/* KADETECT.DLL 10006658 FUN_10006658 | reconstructed */

undefined4 __cdecl FUN_10006658(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_1000ccd4 != (code *)0x0) {
    iVar1 = (*DAT_1000ccd4)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

