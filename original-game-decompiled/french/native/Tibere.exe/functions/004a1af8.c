/* Tibere.exe 004a1af8 FUN_004a1af8 | reconstructed */

undefined4 * FUN_004a1af8(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_004ce28c == DAT_004ce27c) {
    pvVar2 = HeapReAlloc(DAT_004ce4c8,0,DAT_004ce290,(DAT_004ce27c * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_004ce27c = DAT_004ce27c + 0x10;
    DAT_004ce290 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_004ce290 + DAT_004ce28c * 0x14);
  pvVar2 = HeapAlloc(DAT_004ce4c8,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_004ce28c = DAT_004ce28c + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_004ce4c8,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}

