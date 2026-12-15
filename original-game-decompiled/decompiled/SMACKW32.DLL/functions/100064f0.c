/* SMACKW32.DLL 100064f0 _SmackToScreen@28 | reconstructed */

void _SmackToScreen_28(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                      uint param_7)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  short sVar20;
  short local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  short local_14;
  int local_10;
  int local_c;
  char *local_8;
  int local_4;
  
                    /* 0x64f0  54  _SmackToScreen@28 */
  puVar15 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_8 = (char *)0x0;
  if (param_1 != 0) {
    if (param_4 == 0x140) {
      param_5 = 0xa0000;
      param_6 = 0;
    }
    pcVar2 = *(char **)(param_1 + 0x3bc);
    if (pcVar2 != (char *)0x0) {
      puVar15 = *(undefined4 **)(param_1 + 0x3c8);
      if (*pcVar2 == '\x01') {
        local_4 = *(int *)(pcVar2 + 0x18);
        local_20 = *(undefined4 **)(pcVar2 + 4);
      }
      *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) - *(int *)(param_1 + 0x3c0);
      local_8 = pcVar2;
    }
    local_10 = param_4;
    uVar6 = param_7 & 0xc0000000;
    local_24 = param_4;
    local_2c = *(uint *)(param_1 + 8);
    iVar12 = 2 - (uint)(uVar6 == 0);
    local_34 = 4;
    local_c = 0;
    local_14 = 3;
    if ((*(uint *)(param_1 + 0x390) & 0x100000) == 0) {
      if ((*(uint *)(param_1 + 0x390) & 0x200000) != 0) {
        local_10 = param_4 * 2;
        local_2c = local_2c >> 1;
        local_c = param_4;
        local_34 = 8;
        local_14 = 7;
      }
    }
    else {
      local_24 = param_4 * 2;
      local_2c = local_2c >> 1;
      local_10 = local_24;
    }
    iVar3 = *(int *)(param_1 + 4);
    iVar18 = (-(uint)(uVar6 == 0) & 0xfffffe00) + 0x600;
    iVar7 = (local_10 * local_2c + param_4 * param_3 >> 0x10) * iVar12 * local_34 * iVar3 + iVar18;
    *(int *)(param_1 + 0x3c0) = iVar7;
    iVar7 = FUN_10004c90(param_1,iVar7);
    *(int *)(param_1 + 0x3bc) = iVar7;
    if (iVar7 != 0) {
      local_1c = (undefined4 *)(iVar18 + iVar7);
      *(int *)(param_1 + 0x398) = param_3;
      *(uint *)(param_1 + 0x394) = param_2 & 0xfffffffc;
      piVar8 = (int *)(param_1 + 0x3c8);
      if (uVar6 == 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar7 + 0x400;
      }
      if ((puVar15 != (undefined4 *)0x0) &&
         (puVar16 = (undefined4 *)*piVar8, puVar16 != (undefined4 *)0x0)) {
        if (puVar15 < puVar16) {
          FID_conflict__memcpy(puVar16,puVar15,0x200);
        }
        else if (puVar16 < puVar15) {
          for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar16 = *puVar15;
            puVar15 = puVar15 + 1;
            puVar16 = puVar16 + 1;
          }
        }
      }
      puVar4 = *(undefined1 **)(param_1 + 0x3bc);
      *puVar4 = 0;
      puVar4[1] = (*(uint *)(param_1 + 0x390) & 0x200000) != 0;
      if (uVar6 == 0) {
        puVar4[2] = 0;
      }
      else {
        puVar4[2] = (char)(param_7 >> 0x18);
      }
      uVar6 = param_4 * param_3 + iVar12 * (param_2 & 0xfffffffc);
      *(int *)(puVar4 + 4) = param_6;
      local_30 = uVar6 >> 0x10;
      local_38 = (short)iVar12;
      sVar5 = (short)local_24;
      *(short *)(puVar4 + 8) = sVar5 - (short)*(undefined4 *)(param_1 + 4) * local_38;
      if (param_6 == 0) {
        *(undefined2 *)(puVar4 + 10) = 0xfffe;
      }
      else {
        iVar7 = local_30 * 2;
        local_30 = local_30 + 1;
        *(undefined2 *)(puVar4 + 10) = *(undefined2 *)(param_5 + iVar7);
      }
      sVar20 = (short)local_34;
      piVar8 = (int *)FUN_10006aa0((short *)(puVar4 + 0xc),sVar5,*(uint *)(param_1 + 4),local_14,
                                   sVar20,local_38);
      if (param_6 == 0) {
        piVar9 = piVar8 + 1;
        sVar10 = (short)(local_2c >> 2);
        *piVar8 = uVar6 + param_5;
      }
      else {
        uVar6 = uVar6 & 0xffff;
        piVar9 = piVar8 + 1;
        sVar10 = 0;
        *piVar8 = uVar6 + 0xa0000;
        iVar7 = *(int *)(param_1 + 4) * local_2c;
        while (iVar7 != 0) {
          if (uVar6 < 0x10001) {
            if (local_c + iVar12 * iVar3 + local_10 * 3 + uVar6 < 0x10001) {
              if (local_20 != (undefined4 *)0x0) {
                local_20 = (undefined4 *)((int)local_20 + local_34 * local_4);
              }
              sVar10 = sVar10 + 1;
              uVar6 = uVar6 + local_10 * 4;
            }
            else {
              *(short *)piVar9 = sVar10;
              *(undefined2 *)((int)piVar9 + 2) = 0xfffe;
              sVar10 = 0;
              puVar15 = (undefined4 *)
                        FUN_10006aa0((short *)(piVar9 + 1),local_38 * (short)*(uint *)(param_1 + 4),
                                     *(uint *)(param_1 + 4),local_14,sVar20,local_38);
              *puVar15 = local_1c;
              *(undefined2 *)(puVar15 + 1) = 1;
              *(undefined2 *)((int)puVar15 + 6) = 0xfffd;
              puVar15[2] = local_1c;
              if (local_20 == (undefined4 *)0x0) {
                local_1c = (undefined4 *)((int)local_1c + *(int *)(param_1 + 4) * iVar12 * local_34)
                ;
              }
              else {
                uVar1 = 0;
                if (local_34 != 0) {
                  do {
                    uVar14 = *(int *)(param_1 + 4) * iVar12;
                    puVar16 = local_20;
                    puVar19 = local_1c;
                    for (uVar13 = uVar14 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
                      *puVar19 = *puVar16;
                      puVar16 = puVar16 + 1;
                      puVar19 = puVar19 + 1;
                    }
                    for (uVar14 = uVar14 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
                      *(undefined1 *)puVar19 = *(undefined1 *)puVar16;
                      puVar16 = (undefined4 *)((int)puVar16 + 1);
                      puVar19 = (undefined4 *)((int)puVar19 + 1);
                    }
                    uVar1 = uVar1 + 1;
                    local_1c = (undefined4 *)((int)local_1c + *(int *)(param_1 + 4) * iVar12);
                    local_20 = (undefined4 *)((int)local_20 + local_4);
                  } while (uVar1 < local_34);
                }
              }
              uVar13 = 0;
              puVar15[3] = uVar6 + 0xa0000;
              for (; sVar11 = (short)uVar13, local_24 + uVar6 < 0x10001; uVar6 = uVar6 + local_24) {
                uVar13 = (uint)(ushort)(sVar11 + 1);
              }
              *(short *)(puVar15 + 4) = sVar11;
              if (uVar6 < 0x10001) {
                uVar17 = *(int *)(param_1 + 4) * iVar12;
                uVar14 = 0x10000 - uVar6;
                if (uVar17 < 0x10000 - uVar6) {
                  uVar14 = uVar17;
                }
                *(short *)((int)puVar15 + 0x12) = (short)(uVar14 >> 2);
                *(undefined2 *)(puVar15 + 5) = *(undefined2 *)(param_5 + -2 + (local_30 + 1) * 2);
                sVar11 = (sVar20 - sVar11) + -1;
                *(short *)((int)puVar15 + 0x16) =
                     (short)(*(int *)(param_1 + 4) * iVar12 - uVar14 >> 2);
              }
              else {
                *(undefined2 *)((int)puVar15 + 0x12) = 0;
                *(undefined2 *)(puVar15 + 5) = *(undefined2 *)(param_5 + local_30 * 2);
                *(undefined2 *)((int)puVar15 + 0x16) = 0;
                sVar11 = sVar20 - sVar11;
              }
              local_30 = local_30 + 1;
              *(short *)(puVar15 + 6) = sVar11;
              uVar6 = (local_34 - uVar13) * local_24 + uVar6 & 0xffff;
              piVar9 = (int *)FUN_10006aa0((short *)((int)puVar15 + 0x1a),sVar5,
                                           *(uint *)(param_1 + 4),local_14,sVar20,local_38);
            }
            iVar7 = iVar7 + *(int *)(param_1 + 4) * -4;
          }
          else {
            *(short *)piVar9 = sVar10;
            iVar18 = local_30 * 2;
            local_30 = local_30 + 1;
            *(undefined2 *)((int)piVar9 + 2) = *(undefined2 *)(param_5 + iVar18);
            uVar6 = uVar6 & 0xffff;
            sVar10 = 0;
            piVar9 = (int *)FUN_10006aa0((short *)(piVar9 + 1),sVar5,*(uint *)(param_1 + 4),local_14
                                         ,sVar20,local_38);
            *piVar9 = uVar6 + 0xa0000;
            piVar9 = piVar9 + 1;
          }
        }
      }
      *(short *)piVar9 = sVar10;
      *(undefined2 *)((int)piVar9 + 2) = 0xffff;
    }
    if (local_8 != (char *)0x0) {
      radfree((int)local_8);
    }
  }
  return;
}

