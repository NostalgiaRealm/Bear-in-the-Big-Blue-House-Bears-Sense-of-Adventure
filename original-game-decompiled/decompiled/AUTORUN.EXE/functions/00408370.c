/* AUTORUN.EXE 00408370 FUN_00408370 | reconstructed */

void __cdecl FUN_00408370(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_0040acfa((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_0040ad25(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_004152bc,0,param_1);
  }
  return;
}

