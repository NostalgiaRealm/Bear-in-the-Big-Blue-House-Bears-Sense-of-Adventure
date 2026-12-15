/* SMACKW32.DLL 10007d60 FUN_10007d60 | reconstructed */

void FUN_10007d60(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  for (puVar1 = DAT_10014460; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xf]) {
    iVar2 = (*DAT_10015de4)(puVar1[0x10],0,0,0,0);
    if (iVar2 != 0) {
      puVar1[0x16] = 1;
    }
    uVar3 = puVar1[4];
    if (((((uint)puVar1[0x1d] < uVar3) || ((puVar1[0x20] != 0 && (3 < uVar3)))) ||
        ((puVar1[0x13] != 0 && (3 < uVar3)))) && (uVar3 = (*DAT_10015df0)(puVar1[0x10]), uVar3 < 2))
    {
      uVar6 = puVar1[4] & 0xfffffffc;
      if ((uint)puVar1[0x11] < uVar6) {
        uVar6 = puVar1[0x11] & 0xfffffffc;
      }
      if ((puVar1[0x1f] == 0) || (iVar2 = (*DAT_10015de4)(puVar1[0x10],0,0,0,0), iVar2 != 0)) {
        DVar4 = timeGetTime();
        puVar1[0x1f] = DVar4;
        puVar1[0x18] = puVar1[0x18] + puVar1[0x1e];
        puVar1[0x1e] = 0;
      }
      puVar5 = FUN_10007980((undefined4 *)puVar1[uVar3 + 0x19],(undefined4 *)puVar1[2],
                            (undefined4 *)*puVar1,puVar1[1],uVar6);
      puVar1[2] = puVar5;
      (*DAT_10015df4)(puVar1[0x10],uVar3,puVar1[uVar3 + 0x19],uVar6);
      puVar1[0x1e] = puVar1[0x1e] + uVar6;
      puVar1[0x20] = 0;
      puVar1[4] = puVar1[4] - uVar6;
    }
  }
  (*DAT_10015e14)();
  return;
}

