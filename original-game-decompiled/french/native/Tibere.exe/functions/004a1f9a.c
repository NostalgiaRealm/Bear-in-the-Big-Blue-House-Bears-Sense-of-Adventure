/* Tibere.exe 004a1f9a FUN_004a1f9a | reconstructed */

undefined ** FUN_004a1f9a(void)

{
  bool bVar1;
  int *lpAddress;
  LPVOID pvVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined **lpMem;
  
  if (DAT_004c8258 == -1) {
    lpMem = &PTR_LOOP_004c8248;
  }
  else {
    lpMem = HeapAlloc(DAT_004ce4c8,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (int *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_004c8248) {
        if (PTR_LOOP_004c8248 == (undefined *)0x0) {
          PTR_LOOP_004c8248 = (undefined *)&PTR_LOOP_004c8248;
        }
        if (PTR_LOOP_004c824c == (undefined *)0x0) {
          PTR_LOOP_004c824c = (undefined *)&PTR_LOOP_004c8248;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_004c8248;
        lpMem[1] = PTR_LOOP_004c824c;
        PTR_LOOP_004c824c = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      ppuVar3 = lpMem + 6;
      lpMem[3] = (undefined *)(lpMem + 0x26);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)ppuVar3;
      iVar4 = 0;
      do {
        bVar1 = 0xf < iVar4;
        iVar4 = iVar4 + 1;
        *ppuVar3 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar3[1] = (undefined *)0xf1;
        ppuVar3 = ppuVar3 + 2;
      } while (iVar4 < 0x400);
      _memset(lpAddress,0,0x10000);
      for (; lpAddress < lpMem[4] + 0x10000; lpAddress = lpAddress + 0x400) {
        *(undefined1 *)(lpAddress + 0x3e) = 0xff;
        *lpAddress = (int)(lpAddress + 2);
        lpAddress[1] = 0xf0;
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_004c8248) {
    HeapFree(DAT_004ce4c8,0,lpMem);
  }
  return (undefined **)0x0;
}

