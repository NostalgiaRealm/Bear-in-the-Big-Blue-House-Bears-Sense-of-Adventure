/* BEAR.EXE 004a3fe0 FUN_004a3fe0 | reconstructed */

void __cdecl FUN_004a3fe0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_004cf1d4) &&
     (piVar1 = FUN_004a7180(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_004d3370,0,dwBytes);
  return;
}

