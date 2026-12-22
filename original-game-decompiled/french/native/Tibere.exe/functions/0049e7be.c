/* Tibere.exe 0049e7be FUN_0049e7be | reconstructed */

void __cdecl FUN_0049e7be(uint *param_1)

{
  int *piVar1;
  uint dwBytes;
  
  if (DAT_004ce4cc == 3) {
    if ((param_1 <= DAT_004ce294) && (piVar1 = FUN_004a17ef(param_1), piVar1 != (int *)0x0)) {
      return;
    }
  }
  else if (DAT_004ce4cc == 2) {
    if (param_1 == (uint *)0x0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
    }
    if ((dwBytes <= DAT_004ca26c) && (piVar1 = FUN_004a2292(dwBytes >> 4), piVar1 != (int *)0x0)) {
      return;
    }
    goto LAB_0049e821;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
LAB_0049e821:
  HeapAlloc(DAT_004ce4c8,0,dwBytes);
  return;
}

