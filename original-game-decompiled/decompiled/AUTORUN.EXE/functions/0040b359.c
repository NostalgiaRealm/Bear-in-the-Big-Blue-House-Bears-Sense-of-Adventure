/* AUTORUN.EXE 0040b359 FUN_0040b359 | reconstructed */

undefined4 * FUN_0040b359(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_004152b4 == DAT_004152a4) {
    pvVar2 = HeapReAlloc(DAT_004152bc,0,DAT_004152b8,(DAT_004152a4 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_004152a4 = DAT_004152a4 + 0x10;
    DAT_004152b8 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_004152b8 + DAT_004152b4 * 0x14);
  pvVar2 = HeapAlloc(DAT_004152bc,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_004152b4 = DAT_004152b4 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_004152bc,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}

