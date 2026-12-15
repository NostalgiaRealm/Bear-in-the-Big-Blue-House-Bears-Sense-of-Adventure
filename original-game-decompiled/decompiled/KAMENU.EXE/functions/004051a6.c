/* KAMENU.EXE 004051a6 FUN_004051a6 | reconstructed */

void __cdecl FUN_004051a6(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0040cd50) && (piVar1 = FUN_0040759b(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0040ee5c,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}

