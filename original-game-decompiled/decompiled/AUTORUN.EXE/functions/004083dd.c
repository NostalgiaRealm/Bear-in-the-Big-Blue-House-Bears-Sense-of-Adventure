/* AUTORUN.EXE 004083dd FUN_004083dd | reconstructed */

void __cdecl FUN_004083dd(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_00413458) && (piVar1 = FUN_0040b050(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_004152bc,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}

