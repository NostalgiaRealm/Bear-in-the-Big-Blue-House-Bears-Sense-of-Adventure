/* KAMENU.EXE 00401cd0 FUN_00401cd0 | reconstructed */

void FUN_00401cd0(void)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  
  pvVar2 = DAT_0040d578;
  if (DAT_0040d578 == (LPVOID)0x0) {
    DAT_0040d578 = (LPVOID)0x0;
    return;
  }
  do {
    pvVar1 = *(LPVOID *)((int)pvVar2 + 0x30);
    FUN_004041f0(pvVar2);
    pvVar2 = pvVar1;
  } while (pvVar1 != (LPVOID)0x0);
  DAT_0040d578 = pvVar1;
  return;
}

