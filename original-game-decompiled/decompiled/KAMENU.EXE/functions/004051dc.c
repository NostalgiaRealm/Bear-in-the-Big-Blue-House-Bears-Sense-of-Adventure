/* KAMENU.EXE 004051dc FUN_004051dc | reconstructed */

void __cdecl FUN_004051dc(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00407245((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00407270(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0040ee5c,0,param_1);
  }
  return;
}

