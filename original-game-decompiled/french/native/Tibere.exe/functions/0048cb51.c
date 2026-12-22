/* Tibere.exe 0048cb51 FUN_0048cb51 | reconstructed */

undefined4 FUN_0048cb51(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort *puVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  int extraout_ECX;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  byte bVar12;
  int extraout_EDX;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  int local_6f60 [343];
  int aiStackY_6a04 [5489];
  int local_1440;
  undefined1 local_143c [2044];
  int local_c40 [255];
  byte local_842 [1024];
  byte local_442 [1026];
  int local_40;
  int local_3c;
  byte *local_38;
  int local_34;
  byte *local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  
  FUN_0049adb0();
  local_34 = extraout_ECX;
  if (*(int *)(extraout_ECX + 0x4c) == 0) {
    local_24 = 0x48cb87;
    puVar4 = FUN_0046f980(0x10000,(uint *)"svid.cpp",0x92,0);
    *(ushort **)(extraout_ECX + 0x4c) = puVar4;
    *(ushort **)(extraout_ECX + 0x2c) = puVar4;
  }
  if (DAT_004cdc70 == 0) {
    DAT_004cdc70 = 1;
    iVar9 = -0xff;
    piVar5 = &DAT_004cd458;
    do {
      *piVar5 = iVar9 * iVar9;
      piVar5 = piVar5 + 1;
      iVar9 = iVar9 + 1;
    } while ((int)piVar5 < 0x4cdc51);
  }
  pbVar6 = (byte *)(extraout_EDX + 2);
  piVar5 = local_c40;
  iVar9 = 0x100;
  local_38 = pbVar6;
  do {
    *piVar5 = (int)(&DAT_004cd854 + (uint)pbVar6[-2] * 4);
    piVar5 = piVar5 + 1;
    *(undefined **)(pbVar6 + (int)(local_842 + -extraout_EDX)) =
         &DAT_004cd854 + (uint)pbVar6[-1] * 4;
    *(undefined **)(pbVar6 + (int)(local_442 + -extraout_EDX)) = &DAT_004cd854 + (uint)*pbVar6 * 4;
    pbVar6 = pbVar6 + 4;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  iVar9 = 0x48cc22;
  FUN_0049145f(local_6f60,0x5b20);
  uVar14 = 0;
  piVar5 = &local_1440;
  pcVar10 = (char *)(iVar9 + -3);
  iVar9 = extraout_ECX;
  do {
    if ((((uVar14 == 0) || (pcVar10[3] != pcVar10[-1])) || (pcVar10[4] != *pcVar10)) ||
       (pcVar10[5] != pcVar10[1])) {
      bVar12 = pcVar10[3];
      bVar1 = pcVar10[4];
      bVar2 = pcVar10[5];
      *(char *)(piVar5 + 1) = (char)uVar14;
      iVar9 = (bVar2 >> 4) + 1 + ((bVar1 >> 4) + 1 + ((bVar12 >> 4) + 1) * 0x12) * 0x12;
      *piVar5 = local_6f60[iVar9];
      local_6f60[iVar9] = (int)piVar5;
      iVar9 = local_34;
    }
    uVar14 = uVar14 + 1;
    pcVar10 = pcVar10 + 4;
    piVar5 = piVar5 + 2;
  } while (uVar14 < 0x100);
  uVar19 = 0;
  uVar14 = 0;
  pbVar6 = local_38;
  iVar21 = 0;
  do {
    local_2c = 0;
    if (uVar14 != 0) {
      local_24 = 0;
      local_30 = local_38;
      bVar17 = false;
      bVar18 = uVar19 == 0;
      do {
        bVar12 = (byte)uVar19;
        if (bVar17 || bVar18) {
          bVar12 = (byte)local_2c;
        }
        uVar22 = (uint)bVar12 << 0x18;
        uVar20 = 0xffffffff;
        uVar15 = (uint)local_30[-2] + (uint)pbVar6[-2] >> 1;
        uVar13 = (uint)local_30[-1] + (uint)pbVar6[-1] >> 1;
        uVar16 = (uint)*pbVar6 + (uint)*local_30 >> 1;
        iVar9 = ((uint)local_30[-2] + (uint)pbVar6[-2] >> 5) + 1;
        local_3c = ((uint)local_30[-1] + (uint)pbVar6[-1] >> 5) + 1;
        local_28 = ((uint)*pbVar6 + (uint)*local_30 >> 5) + 1;
        local_40 = uVar13 * 4;
        piVar5 = (int *)local_6f60[local_28 + (local_3c + iVar9 * 0x12) * 0x12];
        if (piVar5 == (int *)0x0) {
          uVar22 = (uint)bVar12 << 0x18;
          do {
            if (uVar20 < 0x301) break;
            iVar7 = (uVar22 >> 0x10 & 0xff) * 0xc;
            for (puVar8 = (undefined4 *)
                          local_6f60
                          [*(int *)(&DAT_004b6240 + iVar7) +
                           (*(int *)(&DAT_004b623c + iVar7) +
                            (*(int *)(&DAT_004b6238 + iVar7) + iVar9) * 0x12 + local_3c) * 0x12 +
                           local_28]; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
              iVar7 = (uint)*(byte *)(puVar8 + 1) * 4;
              uVar11 = *(int *)(*(int *)(local_442 + iVar7 + 2) + uVar16 * -4) +
                       *(int *)(*(int *)(local_842 + iVar7 + 2) + uVar13 * -4) +
                       *(int *)(local_c40[*(byte *)(puVar8 + 1)] + uVar15 * -4);
              if (uVar11 < uVar20) {
                uVar22 = CONCAT13(*(undefined1 *)(puVar8 + 1),(int3)uVar22);
                uVar20 = uVar11;
              }
            }
            bVar12 = (char)(uVar22 >> 0x10) + 1;
            uVar22 = (uint)CONCAT11((char)(uVar22 >> 0x18),bVar12) << 0x10;
          } while (bVar12 < 0x1a);
LAB_0048ce27:
          uVar3 = (undefined1)(uVar22 >> 0x18);
        }
        else {
          if (*piVar5 != 0) {
            do {
              iVar9 = (uint)*(byte *)(piVar5 + 1) * 4;
              uVar11 = *(int *)(*(int *)(local_442 + iVar9 + 2) + uVar16 * -4) +
                       *(int *)(*(int *)(local_842 + iVar9 + 2) + uVar13 * -4) +
                       *(int *)(local_c40[*(byte *)(piVar5 + 1)] + uVar15 * -4);
              if (uVar11 < uVar20) {
                uVar22 = (uint)*(byte *)(piVar5 + 1) << 0x18;
                uVar20 = uVar11;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
            goto LAB_0048ce27;
          }
          uVar3 = (undefined1)piVar5[1];
        }
        *(undefined1 *)(uVar14 + local_2c + *(int *)(local_34 + 0x4c)) = uVar3;
        local_2c = local_2c + 1;
        *(undefined1 *)(local_24 + uVar19 + *(int *)(local_34 + 0x4c)) = uVar3;
        local_30 = local_30 + 4;
        local_24 = local_24 + 0x100;
        bVar17 = uVar19 < local_2c;
        bVar18 = uVar19 == local_2c;
        iVar9 = local_34;
      } while (!bVar17 && !bVar18);
    }
    uVar14 = uVar14 + 0x100;
    pbVar6 = pbVar6 + 4;
    *(byte *)(iVar21 + *(int *)(iVar9 + 0x4c)) = (byte)uVar19;
    uVar19 = uVar19 + 1;
    iVar21 = iVar21 + 0x101;
    if (0xffff < uVar14) {
      return 1;
    }
  } while( true );
}

