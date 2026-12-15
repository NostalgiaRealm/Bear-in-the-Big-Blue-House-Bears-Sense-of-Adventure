/* SMACKW32.DLL 10012b27 FUN_10012b27 | reconstructed */

bool __cdecl FUN_10012b27(uint param_1)

{
  int iVar1;
  
  if (param_1 < 2) {
    if (param_1 == 1) {
      DAT_10015374 = DAT_10015374 & 0xfffffffb;
    }
    else {
      DAT_10015374 = DAT_10015374 | 4;
    }
  }
  iVar1 = FUN_10012aae();
  return iVar1 == 2;
}

