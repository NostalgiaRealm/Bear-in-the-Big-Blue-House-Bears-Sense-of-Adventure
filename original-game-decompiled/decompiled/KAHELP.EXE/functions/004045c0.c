/* KAHELP.EXE 004045c0 FUN_004045c0 | reconstructed */

void __cdecl FUN_004045c0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_0040a704) &&
     (piVar1 = FUN_004061d0(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_0040b064,0,dwBytes);
  return;
}

