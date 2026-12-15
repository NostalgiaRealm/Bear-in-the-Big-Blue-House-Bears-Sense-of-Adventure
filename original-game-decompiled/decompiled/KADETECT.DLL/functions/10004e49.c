/* KADETECT.DLL 10004e49 FUN_10004e49 | reconstructed */

void FUN_10004e49(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  
  if (DAT_1000d0c8 == 3) {
    iVar1 = 0;
    if (0 < DAT_1000d0b8) {
      puVar2 = (undefined4 *)((int)DAT_1000d0bc + 0xc);
      do {
        VirtualFree((LPVOID)*puVar2,0x100000,0x4000);
        VirtualFree((LPVOID)*puVar2,0,0x8000);
        HeapFree(DAT_1000d0c4,0,(LPVOID)puVar2[1]);
        puVar2 = puVar2 + 5;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_1000d0b8);
    }
    HeapFree(DAT_1000d0c4,0,DAT_1000d0bc);
  }
  else if (DAT_1000d0c8 == 2) {
    ppuVar3 = &PTR_LOOP_1000a1e0;
    do {
      if (ppuVar3[4] != (undefined *)0x0) {
        VirtualFree(ppuVar3[4],0,0x8000);
      }
      ppuVar3 = (undefined **)*ppuVar3;
    } while (ppuVar3 != &PTR_LOOP_1000a1e0);
  }
  HeapDestroy(DAT_1000d0c4);
  return;
}

