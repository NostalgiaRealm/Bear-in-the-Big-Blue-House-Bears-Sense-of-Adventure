/* SMACKW32.DLL 1000aa80 FUN_1000aa80 | reconstructed */

int __cdecl FUN_1000aa80(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 & 0xc0000000) != 0) {
    iVar1 = 6;
  }
  if ((param_1 & 4) != 0) {
    return iVar1 + 3;
  }
  if ((param_1 & 8) != 0) {
    return iVar1 + 2;
  }
  if ((param_1 & 2) != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

