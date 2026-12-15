/* KAMENU.EXE 0040532b FUN_0040532b | reconstructed */

SIZE_T __cdecl FUN_0040532b(LPCVOID param_1)

{
  uint uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_00407245((int)param_1);
  if (uVar1 != 0) {
    return *(int *)((int)param_1 + -4) - 9;
  }
  SVar2 = HeapSize(DAT_0040ee5c,0,param_1);
  return SVar2;
}

