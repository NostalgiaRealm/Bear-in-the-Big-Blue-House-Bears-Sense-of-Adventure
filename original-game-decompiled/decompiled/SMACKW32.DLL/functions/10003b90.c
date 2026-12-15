/* SMACKW32.DLL 10003b90 _SmackBufferCopyPalette@12 | reconstructed */

void _SmackBufferCopyPalette_12(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_24;
  uint local_1c;
  int local_18;
  
                    /* 0x3b90  15  _SmackBufferCopyPalette@12 */
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 != 0) {
      local_24 = 0;
      pbVar7 = *(byte **)(param_1 + 0x448);
      pbVar6 = (byte *)(param_1 + 0x3c);
      do {
        pbVar9 = (byte *)(param_2 + 0x3c);
        iVar4 = 0;
        local_1c = 0x7fffffff;
        do {
          uVar2 = ((uint)pbVar6[1] - (uint)pbVar9[1]) * ((uint)pbVar6[1] - (uint)pbVar9[1]) +
                  ((uint)pbVar6[2] - (uint)pbVar9[2]) * ((uint)pbVar6[2] - (uint)pbVar9[2]) +
                  ((uint)*pbVar6 - (uint)*pbVar9) * ((uint)*pbVar6 - (uint)*pbVar9);
          if ((uVar2 < local_1c) && (local_1c = uVar2, local_18 = iVar4, uVar2 == 0)) break;
          pbVar9 = pbVar9 + 4;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x100);
        pbVar6 = pbVar6 + 4;
        local_24 = local_24 + 1;
        *(undefined1 *)(param_1 + 0x3b + local_24) = (undefined1)local_18;
      } while (local_24 < 0x100);
      iVar4 = *(int *)(param_1 + 0x18);
      iVar1 = *(int *)(param_1 + 0x10);
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 0x14)) {
        do {
          for (iVar5 = *(int *)(param_1 + 0x10); iVar5 != 0; iVar5 = iVar5 + -1) {
            *pbVar7 = ((byte *)(param_1 + 0x3c))[*pbVar7];
            pbVar7 = pbVar7 + 1;
          }
          pbVar7 = pbVar7 + (iVar4 - iVar1);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x14));
      }
    }
    puVar8 = (undefined4 *)(param_2 + 0x3c);
    puVar10 = (undefined4 *)(param_1 + 0x3c);
    for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    if (*(HGDIOBJ *)(param_1 + 0x458) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(param_1 + 0x458));
      *(undefined4 *)(param_1 + 0x458) = 0;
    }
  }
  return;
}

