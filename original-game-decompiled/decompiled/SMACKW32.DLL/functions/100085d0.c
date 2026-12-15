/* SMACKW32.DLL 100085d0 FUN_100085d0 | reconstructed */

void FUN_100085d0(void)

{
  LPSTR lpString1;
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 local_30 [3];
  short local_22;
  
  for (puVar1 = DAT_100147a8; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xf]) {
    uVar6 = puVar1[4];
    if (((uint)puVar1[0x11] <= uVar6) || ((puVar1[0x1a] == uVar6 && (uVar6 != 0)))) {
      local_30[0] = 0x8000000;
      local_22 = *(short *)(puVar1[0x18] + 0xe);
      (*DAT_10015e34)(local_30,0);
      if (local_22 == 0) {
        uVar6 = puVar1[4];
        if ((uint)puVar1[0x11] <= (uint)puVar1[4]) {
          uVar6 = puVar1[0x11];
        }
        pcVar5 = (char *)(*(int *)(puVar1[0x18] + 4) + 0x38);
        puVar3 = FUN_10007980((undefined4 *)pcVar5,(undefined4 *)puVar1[2],(undefined4 *)*puVar1,
                              puVar1[1],uVar6);
        puVar1[2] = puVar3;
        puVar1[4] = puVar1[4] - uVar6;
        if ((puVar1[0x14] == 0) && (uVar2 = 0, uVar6 != 0)) {
          do {
            uVar2 = uVar2 + 1;
            *pcVar5 = *pcVar5 + -0x80;
            pcVar5 = pcVar5 + 1;
          } while (uVar2 < uVar6);
        }
        lpString1 = *(LPSTR *)(puVar1[0x18] + 4);
        lstrcpyA(lpString1,s_DiamondWare_Digitized_1001485c);
        lpString1[0x18] = '\x01';
        lpString1[0x19] = '\x01';
        lpString1[0x1a] = '\0';
        lpString1[0x1b] = '\0';
        lpString1[0x1c] = '\0';
        lpString1[0x1d] = '\0';
        lpString1[0x1f] = '\0';
        *(short *)(lpString1 + 0x20) = (short)puVar1[0x12];
        lpString1[0x22] = '\x02' - (puVar1[0x15] == 0);
        lpString1[0x23] = (-(puVar1[0x14] == 0) & 0xf8U) + 0x10;
        lpString1[0x24] = '\0';
        lpString1[0x25] = '\0';
        *(uint *)(lpString1 + 0x26) = uVar6;
        *(uint *)(lpString1 + 0x2a) =
             uVar6 / ((2 - (uint)(puVar1[0x14] == 0)) * (2 - (uint)(puVar1[0x15] == 0)));
        lpString1[0x2e] = '8';
        lpString1[0x2f] = '\0';
        lpString1[0x30] = '\0';
        lpString1[0x31] = '\0';
        (*DAT_10015e54)(puVar1[0x18]);
        if (puVar1[0x1c] == 0) {
          DVar4 = timeGetTime();
          puVar1[0x1c] = DVar4;
          puVar1[0x1e] = uVar6;
        }
        else {
          DVar4 = timeGetTime();
          if ((uint)(puVar1[0x1d] + puVar1[0x1c]) < DVar4) {
            puVar1[0x1c] = DVar4;
            puVar1[0x1b] = puVar1[0x1b] + puVar1[0x1e];
            puVar1[0x1e] = uVar6;
          }
          else {
            puVar1[0x1e] = puVar1[0x1e] + uVar6;
          }
        }
        puVar1[0x1d] = (int)(((ulonglong)(uint)puVar1[0x1e] * 1000) / (ulonglong)(uint)puVar1[5]);
      }
    }
    puVar1[0x1a] = puVar1[4];
  }
  return;
}

