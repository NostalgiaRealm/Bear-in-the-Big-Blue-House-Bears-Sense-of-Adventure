/* SMACKW32.DLL 10008bc0 FUN_10008bc0 | reconstructed */

void FUN_10008bc0(void)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  uint uVar6;
  uint uVar7;
  LPWAVEHDR pwh;
  uint *puVar8;
  
  for (puVar2 = DAT_10014874; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[0xf]) {
    if (((*(uint *)(puVar2[0x19] + 0x10) & 1) != 0) && ((*(uint *)(puVar2[0x1a] + 0x10) & 1) != 0))
    {
      puVar2[0x16] = 1;
    }
    uVar7 = puVar2[4];
    if ((3 < uVar7) &&
       ((pwh = (LPWAVEHDR)puVar2[0x19], (pwh->dwFlags & 1) != 0 ||
        (pwh = (LPWAVEHDR)puVar2[0x1a], (pwh->dwFlags & 1) != 0)))) {
      if ((uint)puVar2[0x11] < uVar7) {
        uVar7 = puVar2[0x11];
      }
      puVar4 = FUN_10007980(&pwh[1].lpData,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,puVar2[1],
                            uVar7);
      puVar2[2] = puVar4;
      puVar2[4] = puVar2[4] - uVar7;
      pwh->dwBufferLength = uVar7;
      pwh->dwFlags = pwh->dwFlags & 0xfffffffe;
      iVar1 = puVar2[0x11];
      bVar3 = -(puVar2[0x14] == 0);
      puVar8 = (uint *)((int)&pwh[1].lpData + uVar7);
      for (uVar6 = iVar1 - uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = iVar1 - uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(byte *)puVar8 = bVar3 & 0x80;
        puVar8 = (uint *)((int)puVar8 + 1);
      }
      waveOutWrite((HWAVEOUT)puVar2[0x10],pwh,0x20);
      if (puVar2[0x1b] == 0) {
        DVar5 = timeGetTime();
        puVar2[0x1b] = DVar5;
        puVar2[0x1d] = uVar7;
      }
      else {
        DVar5 = timeGetTime();
        if ((uint)(puVar2[0x1c] + puVar2[0x1b]) < DVar5) {
          puVar2[0x1b] = DVar5;
          puVar2[0x18] = puVar2[0x18] + puVar2[0x1d];
          puVar2[0x1d] = uVar7;
        }
        else {
          puVar2[0x1d] = puVar2[0x1d] + uVar7;
        }
      }
      puVar2[0x1c] = (int)(((ulonglong)(uint)puVar2[0x1d] * 1000) / (ulonglong)(uint)puVar2[5]);
    }
  }
  return;
}

