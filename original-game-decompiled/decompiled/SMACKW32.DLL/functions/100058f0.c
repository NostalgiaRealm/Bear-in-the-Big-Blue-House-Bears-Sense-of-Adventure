/* SMACKW32.DLL 100058f0 _SmackSoundOnOff@8 | reconstructed */

undefined4 _SmackSoundOnOff_8(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  int *local_10;
  uint local_c;
  
                    /* 0x58f0  45  _SmackSoundOnOff@8 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x444) == -1) {
    return 1;
  }
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x44c) == 0) {
      iVar10 = 7;
      *(undefined4 *)(param_1 + 0x50c) = *(undefined4 *)(param_1 + 0x374);
      *(undefined4 *)(param_1 + 0x44c) = 1;
      piVar11 = (int *)(param_1 + 0x428);
      do {
        if (*piVar11 != 0) {
          if (DAT_100142ac != (code *)0x0) {
            (*DAT_100142ac)(*piVar11);
          }
          iVar3 = *piVar11;
          iVar4 = *(int *)(iVar3 + 0x10);
          *(undefined4 *)(iVar3 + 0x10) = 0;
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0xc);
          *(int *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) - iVar4;
        }
        piVar11 = piVar11 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else if (*(int *)(param_1 + 0x44c) != 0) {
    local_c = 0;
    local_10 = (int *)(param_1 + 0x428);
    do {
      puVar1 = (uint *)*local_10;
      if (puVar1 != (uint *)0x0) {
        uVar7 = (*DAT_10015f7c)(puVar1);
        if (*(int *)(param_1 + 0x374) != 0) {
          uVar2 = puVar1[4];
          puVar1[4] = 0;
          bVar5 = -(puVar1[0x14] == 0);
          puVar12 = (uint *)(puVar1[3] - puVar1[0xe]);
          puVar1[2] = (uint)puVar12;
          if (puVar12 < (uint *)*puVar1) {
            puVar12 = (uint *)((int)puVar12 + puVar1[6]);
            puVar1[2] = (uint)puVar12;
            if ((*(int *)(param_1 + 0x50c) != *(int *)(param_1 + 0x374)) ||
               ((param_2 & 0x80000000) != 0)) {
              uVar9 = puVar1[1];
              puVar13 = puVar12;
              for (uVar8 = uVar9 - (int)puVar12 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *puVar13 = CONCAT22(CONCAT11(bVar5,bVar5),CONCAT11(bVar5,bVar5)) & 0x80808080;
                puVar13 = puVar13 + 1;
              }
              for (uVar9 = uVar9 - (int)puVar12 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
                *(byte *)puVar13 = bVar5 & 0x80;
                puVar13 = (uint *)((int)puVar13 + 1);
              }
              puVar12 = (uint *)*puVar1;
LAB_10005a04:
              uVar9 = puVar1[3];
              puVar13 = puVar12;
              for (uVar8 = uVar9 - (int)puVar12 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *puVar13 = CONCAT22(CONCAT11(bVar5,bVar5),CONCAT11(bVar5,bVar5)) & 0x80808080;
                puVar13 = puVar13 + 1;
              }
              for (uVar9 = uVar9 - (int)puVar12 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
                *(byte *)puVar13 = bVar5 & 0x80;
                puVar13 = (uint *)((int)puVar13 + 1);
              }
            }
          }
          else if ((*(int *)(param_1 + 0x50c) != *(int *)(param_1 + 0x374)) ||
                  ((param_2 & 0x80000000) != 0)) goto LAB_10005a04;
          puVar1[4] = puVar1[0xe];
          puVar1[10] = puVar1[10] - puVar1[8];
          puVar1[8] = 0;
          puVar1[9] = uVar7;
          puVar1[0xb] = puVar1[0xb] + (puVar1[0xe] - uVar2);
        }
        if (DAT_100142b0 != (code *)0x0) {
          cVar6 = (*DAT_100142b0)(puVar1);
          if (cVar6 == '\0') {
            return 0;
          }
        }
        if (DAT_10014298 != 0) {
          (*DAT_10015f88)();
        }
        puVar1[0x16] = 0;
      }
      local_10 = local_10 + 1;
      local_c = local_c + 1;
    } while (local_c < 7);
    *(undefined4 *)(param_1 + 0x44c) = 0;
  }
  (*DAT_10015f88)();
  return 1;
}

