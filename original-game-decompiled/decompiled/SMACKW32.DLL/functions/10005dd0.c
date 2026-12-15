/* SMACKW32.DLL 10005dd0 FUN_10005dd0 | reconstructed */

void __cdecl FUN_10005dd0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  uint local_14;
  int *local_c;
  uint local_4;
  
  if ((*(int *)(param_1 + 0x444) != -1) && (*(int *)(param_1 + 0x44c) == 0)) {
    if (*(int *)(param_1 + 0x424) != 0) {
      *(undefined4 *)(param_1 + 0x448) = 1;
    }
    iVar2 = *(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4);
    *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + *(int *)(iVar2 + 0x1c);
    uVar6 = *(int *)(iVar2 + 0x28) + *(int *)(iVar2 + 0x1c);
    *(uint *)(iVar2 + 0x28) = uVar6;
    if ((0xfa00000 < *(uint *)(iVar2 + 0x20)) && (0x2000000 < uVar6)) {
      *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) + 0xf0600000;
      *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + -0xfa00000;
      *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 0x3e800;
    }
    local_4 = *(uint *)(param_1 + 0x390);
    bVar5 = FUN_10005640(&local_4);
    iVar1 = param_1 + (uint)bVar5 * 4;
    local_c = *(int **)(param_1 + 1000 + (uint)bVar5 * 4);
    if (local_c == (int *)0x0) {
      local_14 = 0;
    }
    else if ((*(uint *)(iVar1 + 0x48) & 0x80000000) == 0) {
      local_14 = *local_c - 4;
    }
    else {
      local_14 = local_c[1];
    }
    *(uint *)(*(int *)(iVar1 + 0x428) + 0x4c) = (uint)(local_14 == 0);
    if (*(int *)(*(int *)(iVar1 + 0x428) + 0x4c) == 0) {
      if (DAT_10014298 != 0) {
        (*DAT_10015f88)();
      }
LAB_10005eeb:
      puVar3 = *(undefined4 **)(param_1 + 0x428 + (uint)bVar5 * 4);
      if ((uint)puVar3[6] < local_14 + puVar3[4]) {
        local_14 = puVar3[6] - puVar3[4];
        puVar3[0xc] = puVar3[0xc] + 1;
      }
      if (puVar3[0x17] != 0) {
        puVar3[0x16] = 0;
        puVar3[0x17] = 0;
      }
      if (puVar3[0x16] == 0) {
LAB_10006022:
        uVar6 = 0;
      }
      else {
        puVar3[0x17] = 1;
        if (((uint)puVar3[0xe] <= local_14) || (puVar3[0xb] == 0)) goto LAB_10006022;
        uVar6 = puVar3[0xe] - local_14;
        if ((uint)puVar3[6] < local_14 + uVar6 + puVar3[4]) {
          uVar6 = (puVar3[6] - local_14) - puVar3[4];
        }
        if (uVar6 != 0) {
          puVar3[0xd] = puVar3[0xd] + 1;
          puVar11 = (uint *)puVar3[3];
          bVar4 = -(puVar3[0x14] == 0);
          if ((byte *)puVar3[1] < (byte *)((int)puVar11 + uVar6)) {
            uVar8 = (int)puVar3[1] - (int)puVar11;
            for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar11 = CONCAT22(CONCAT11(bVar4,bVar4),CONCAT11(bVar4,bVar4)) & 0x80808080;
              puVar11 = puVar11 + 1;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(byte *)puVar11 = bVar4 & 0x80;
              puVar11 = (uint *)((int)puVar11 + 1);
            }
            uVar9 = (puVar3[3] - puVar3[1]) + uVar6;
            uVar7 = CONCAT22(CONCAT11(bVar4,bVar4),CONCAT11(bVar4,bVar4)) & 0x80808080;
            puVar11 = (uint *)*puVar3;
            for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar11 = uVar7;
              puVar11 = puVar11 + 1;
            }
          }
          else {
            uVar7 = CONCAT22(CONCAT11(bVar4,bVar4),CONCAT11(bVar4,bVar4)) & 0x80808080;
            for (uVar8 = uVar6 >> 2; uVar9 = uVar6, uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar11 = uVar7;
              puVar11 = puVar11 + 1;
            }
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(byte *)puVar11 = (byte)uVar7;
            puVar11 = (uint *)((int)puVar11 + 1);
          }
          puVar3[9] = puVar3[9] + uVar6;
          uVar7 = puVar3[3] + uVar6;
          puVar3[3] = uVar7;
          if ((uint)puVar3[1] <= uVar7) {
            puVar3[3] = uVar7 - puVar3[6];
          }
        }
      }
      if ((*(uint *)(param_1 + (uint)bVar5 * 4 + 0x48) & 0x80000000) == 0) {
        piVar12 = (int *)puVar3[3];
        if ((undefined1 *)puVar3[1] < (undefined1 *)(local_14 + (int)piVar12)) {
          uVar8 = (int)puVar3[1] - (int)piVar12;
          piVar10 = local_c;
          for (uVar7 = uVar8 >> 2; piVar10 = piVar10 + 1, uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar12 = *piVar10;
            piVar12 = piVar12 + 1;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(char *)piVar12 = (char)*piVar10;
            piVar10 = (int *)((int)piVar10 + 1);
            piVar12 = (int *)((int)piVar12 + 1);
          }
          uVar8 = (local_14 - puVar3[1]) + puVar3[3];
          local_c = local_c + (puVar3[1] - puVar3[3]) + 1;
          piVar12 = (int *)*puVar3;
          for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar12 = *local_c;
            local_c = local_c + 1;
            piVar12 = piVar12 + 1;
          }
        }
        else {
          for (uVar7 = local_14 >> 2; local_c = local_c + 1, uVar8 = local_14, uVar7 != 0;
              uVar7 = uVar7 - 1) {
            *piVar12 = *local_c;
            piVar12 = piVar12 + 1;
          }
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(char *)piVar12 = (char)*local_c;
          local_c = (int *)((int)local_c + 1);
          piVar12 = (int *)((int)piVar12 + 1);
        }
      }
      else {
        FUN_10011f30((uint *)(local_c + 2),local_14,DAT_1001429c,(uint *)*puVar3,(uint *)puVar3[1],
                     (uint *)puVar3[3]);
      }
      puVar3[0xb] = puVar3[0xb] + local_14 + uVar6;
      puVar3[4] = puVar3[4] + local_14 + uVar6;
      local_14 = puVar3[3] + local_14;
      puVar3[3] = local_14;
      if ((uint)puVar3[1] <= local_14) {
        puVar3[3] = local_14 - puVar3[6];
      }
      bVar5 = FUN_10005640(&local_4);
      if (bVar5 != 0xff) {
        local_c = *(int **)(param_1 + 1000 + (uint)bVar5 * 4);
        if (local_c == (int *)0x0) {
          local_14 = 0;
        }
        else if ((*(uint *)(param_1 + (uint)bVar5 * 4 + 0x48) & 0x80000000) == 0) {
          local_14 = *local_c - 4;
        }
        else {
          local_14 = local_c[1];
        }
        goto LAB_10005eeb;
      }
    }
    if (*(uint *)(iVar2 + 0x2c) < (*(uint *)(iVar2 + 0x20) >> 10) + *(int *)(iVar2 + 0x24)) {
      *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) - *(uint *)(iVar2 + 0x20);
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x2c);
    }
  }
  return;
}

