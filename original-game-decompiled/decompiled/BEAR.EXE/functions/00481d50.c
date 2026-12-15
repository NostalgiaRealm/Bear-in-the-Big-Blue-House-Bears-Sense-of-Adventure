/* BEAR.EXE 00481d50 FUN_00481d50 | reconstructed */

void __fastcall FUN_00481d50(int *param_1)

{
  int *this;
  int *this_00;
  short *psVar1;
  uint *puVar2;
  ushort uVar3;
  short sVar4;
  code *pcVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *unaff_FS_OFFSET;
  uint uStack_50;
  uint uStack_48;
  uint uStack_44;
  int local_30;
  int iStack_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined **local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004afae8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  if ((char)param_1[0x24] == '\0') {
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    local_1c = &PTR_FUN_004b1acc;
    local_14 = 0;
    local_18 = 0;
    local_10 = (void *)0x0;
    this = param_1 + 0x1c;
    local_4 = 0;
    if ((void *)param_1[0x1f] != (void *)0x0) {
      FUN_004738ac((void *)param_1[0x1f],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      param_1[0x1f] = 0;
    }
    param_1[0x1e] = 0;
    param_1[0x1d] = 0;
    this_00 = param_1 + 0x20;
    if ((void *)param_1[0x23] != (void *)0x0) {
      FUN_004738ac((void *)param_1[0x23],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      param_1[0x23] = 0;
    }
    pcVar5 = *(code **)(*param_1 + 0xe8);
    param_1[0x22] = 0;
    param_1[0x21] = 0;
    (*pcVar5)(&DAT_004caff0,2,&local_30);
    param_1[0x14] = iStack_2c + 1;
    iVar12 = FUN_00484d50((short *)param_1[0x11]);
    if (iVar12 != 0) {
      if ((void *)param_1[0x12] != (void *)0x0) {
        FUN_004738ac((void *)param_1[0x12],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        param_1[0x12] = 0;
      }
      iVar17 = 0;
      puVar13 = FUN_00473000(iVar12 + 1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      param_1[0x12] = (int)puVar13;
      uVar19 = 0;
      uStack_44 = 0;
      bVar11 = false;
      bVar9 = false;
      bVar10 = false;
      if (0 < iVar12) {
        do {
          uVar3 = *(ushort *)(param_1[0x11] + iVar17 * 2);
          if (uVar3 < 0x20) {
            if (uVar3 < 0x100) {
              uVar14 = FUN_0049e310((uint)uVar3);
            }
            else {
              uVar14 = 0;
            }
            if (uVar14 != 0) {
              *(undefined2 *)(param_1[0x11] + uVar19 * 2) = 0x20;
              goto LAB_00481edc;
            }
          }
          else {
            *(ushort *)(param_1[0x11] + uVar19 * 2) = uVar3;
LAB_00481edc:
            uVar19 = uVar19 + 1;
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar12);
      }
      uVar14 = -(uint)(*(char *)((int)param_1 + 0x91) != '\0') & uVar19;
      uStack_50 = uVar19;
      if ((int)uVar14 < (int)uVar19) {
        uStack_48 = uVar14 + 3;
        uVar8 = uVar14;
        do {
          uVar18 = uVar8 + 1;
          iVar12 = param_1[0x11];
          psVar1 = (short *)(iVar12 + uVar14 * 2);
          sVar4 = *psVar1;
          if (sVar4 == 0x7b) {
            if ((int)uVar18 < (int)uVar19) {
              psVar16 = (short *)(iVar12 + uVar18 * 2);
              do {
                if (*psVar16 == 0x7d) break;
                uVar18 = uVar18 + 1;
                psVar16 = psVar16 + 1;
              } while ((int)uVar18 < (int)uVar19);
            }
            FUN_00484d00(psVar1,(short *)(iVar12 + 2 + uVar18 * 2),(uVar19 - uVar18) + 1);
            uVar19 = (uVar14 - 1) + (uVar19 - uVar18);
            uVar14 = uVar14 - 1;
            uStack_48 = uStack_48 - 1;
            uVar18 = uVar8;
            uStack_50 = uVar19;
          }
          else if (sVar4 == 0x3c) {
            iVar17 = uVar18 * 2;
            puVar13 = (ushort *)(iVar17 + iVar12);
            if (*(short *)(iVar17 + iVar12) == 0x70) {
              if (*(short *)(iVar17 + 2 + iVar12) == 0x3e) {
                FUN_004846a0(&local_1c,1);
                *(uint *)((int)local_10 + local_18 * 4 + -4) = uVar14;
                for (uVar18 = uStack_48; (int)uVar18 < (int)uStack_50; uVar18 = uVar18 + 1) {
                  uVar3 = *(ushort *)(param_1[0x11] + uVar18 * 2);
                  if (uVar3 < 0x100) {
                    uVar19 = FUN_0049e310((uint)uVar3);
                  }
                  else {
                    uVar19 = 0;
                  }
                  if (uVar19 == 0) break;
                }
                uVar3 = *(ushort *)(param_1[0x11] + uVar18 * 2);
                if (uVar3 < 0x100) {
                  uVar19 = FUN_0049e310((uint)uVar3);
                }
                else {
                  uVar19 = 0;
                }
                if (uVar19 == 0) {
                  uVar18 = uVar18 - 1;
                }
              }
            }
            else {
              for (; ((int)uVar18 < (int)uStack_50 && (uVar3 = *puVar13, uVar3 != 0x3e));
                  puVar13 = puVar13 + 1) {
                if (bVar9) {
                  if (uVar3 == 0x2f) {
                    bVar10 = true;
                  }
                }
                else if ((0x2f < uVar3) && (uVar3 < 0x3a)) {
                  bVar11 = true;
                  uStack_44 = (uVar3 - 0x30) + uStack_44 * 10;
                }
                uVar18 = uVar18 + 1;
              }
            }
            uVar19 = uStack_44;
            if (bVar10) {
              FUN_004825d0(param_1 + 0x25,1);
              bVar11 = false;
              bVar9 = false;
              bVar10 = false;
              puVar2 = (uint *)(param_1[0x28] + -0xc + param_1[0x26] * 0xc);
              uStack_44 = 0;
              *puVar2 = local_28;
              puVar2[1] = uVar14;
              puVar2[2] = uVar19;
            }
            else if (bVar11) {
              bVar9 = true;
              bVar11 = false;
              local_28 = uVar14;
            }
            FUN_00484d00((short *)(param_1[0x11] + uVar14 * 2),
                         (short *)(param_1[0x11] + 2 + uVar18 * 2),(uStack_50 - uVar18) + 1);
            uVar19 = (uVar14 - 1) + (uStack_50 - uVar18);
            uVar14 = uVar14 - 1;
            uStack_48 = uStack_48 - 1;
            uVar18 = uVar8;
            uStack_50 = uVar19;
          }
          uVar14 = uVar14 + 1;
          uStack_48 = uStack_48 + 1;
          uVar8 = uVar18;
        } while ((int)uVar14 < (int)uVar19);
      }
      *(undefined2 *)(param_1[0x11] + uVar14 * 2) = 0;
      FUN_004846a0(this,1);
      iVar12 = 1;
      *(undefined4 *)(param_1[0x1f] + -4 + param_1[0x1d] * 4) = 0;
      if (1 < (int)(uVar19 - 1)) {
        do {
          iVar17 = FUN_004970d0(param_1[0x11],iVar12);
          if (iVar17 != 0) {
            FUN_004846a0(this,1);
            *(int *)(param_1[0x1f] + -4 + param_1[0x1d] * 4) = iVar12;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)(uVar19 - 1));
      }
      FUN_004846a0(this,1);
      *(uint *)(param_1[0x1f] + -4 + param_1[0x1d] * 4) = uVar19;
      FUN_00496eb0((void *)param_1[0x12],param_1[0x12],(short *)param_1[0x11],uVar19 + 1);
      iVar17 = 0;
      iVar12 = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      if (0 < param_1[0x1d]) {
        do {
          (*pcVar5)(iVar12 + param_1[0x12],*(int *)(param_1[0x1f] + uStack_48 * 4) - iVar12,
                    &local_30);
          if (((int)uStack_44 < local_18) &&
             (iVar15 = uStack_44 * 4,
             *(int *)((int)local_10 + iVar15) <= *(int *)(param_1[0x1f] + uStack_48 * 4))) {
            uStack_44 = uStack_44 + 1;
            iVar12 = *(int *)((int)local_10 + iVar15);
            iVar17 = param_1[0x22];
            iVar15 = param_1[0x21] + 1;
            if (iVar17 < iVar15) {
              if (iVar17 == 0) {
                FUN_0047e180(this_00,1);
              }
              else {
                param_1[0x22] = iVar17 * 2;
                if (iVar17 * 2 < iVar15) {
                  param_1[0x22] = iVar15;
                }
                pvVar7 = (void *)param_1[0x23];
                puVar13 = FUN_00473000(param_1[0x22] << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,
                                       0x2ca,0);
                param_1[0x23] = (int)puVar13;
                if ((0 < param_1[0x21]) && (iVar17 = 0, 0 < param_1[0x21])) {
                  do {
                    *(undefined4 *)(param_1[0x23] + iVar17 * 4) =
                         *(undefined4 *)((int)pvVar7 + iVar17 * 4);
                    iVar17 = iVar17 + 1;
                  } while (iVar17 < param_1[0x21]);
                }
                param_1[0x21] = param_1[0x21] + 1;
                if (pvVar7 != (void *)0x0) {
                  FUN_004738ac(pvVar7,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
                }
              }
            }
            else {
              param_1[0x21] = iVar15;
            }
            iVar17 = 0;
            *(int *)(param_1[0x23] + -4 + param_1[0x21] * 4) = iVar12;
            uStack_48 = uStack_48 + -1;
          }
          else if (param_1[0x15] <= local_30) {
            if (1 < iVar17) {
              uStack_48 = uStack_48 + -1;
            }
            iVar17 = param_1[0x22];
            iVar12 = *(int *)(param_1[0x1f] + uStack_48 * 4);
            iVar15 = param_1[0x21] + 1;
            if (iVar17 < iVar15) {
              if (iVar17 == 0) {
                FUN_0047e180(this_00,1);
              }
              else {
                param_1[0x22] = iVar17 * 2;
                if (iVar17 * 2 < iVar15) {
                  param_1[0x22] = iVar15;
                }
                pvVar7 = (void *)param_1[0x23];
                puVar13 = FUN_00473000(param_1[0x22] << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,
                                       0x2ca,0);
                param_1[0x23] = (int)puVar13;
                if ((0 < param_1[0x21]) && (iVar17 = 0, 0 < param_1[0x21])) {
                  do {
                    *(undefined4 *)(param_1[0x23] + iVar17 * 4) =
                         *(undefined4 *)((int)pvVar7 + iVar17 * 4);
                    iVar17 = iVar17 + 1;
                  } while (iVar17 < param_1[0x21]);
                }
                param_1[0x21] = param_1[0x21] + 1;
                if (pvVar7 != (void *)0x0) {
                  FUN_004738ac(pvVar7,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
                }
              }
            }
            else {
              param_1[0x21] = iVar15;
            }
            iVar17 = 0;
            *(int *)(param_1[0x23] + -4 + param_1[0x21] * 4) = iVar12;
          }
          uStack_48 = uStack_48 + 1;
          iVar17 = iVar17 + 1;
        } while ((int)uStack_48 < param_1[0x1d]);
      }
      if ((int)uStack_44 < local_18) {
        do {
          iVar12 = param_1[0x22];
          uVar6 = *(undefined4 *)((int)local_10 + uStack_44 * 4);
          iVar17 = param_1[0x21] + 1;
          if (iVar12 < iVar17) {
            if (iVar12 == 0) {
              FUN_00482590((int)this_00);
              param_1[0x21] = 1;
              param_1[0x22] = 1;
              puVar13 = FUN_00473000(4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
              param_1[0x23] = (int)puVar13;
            }
            else {
              param_1[0x22] = iVar12 * 2;
              if (iVar12 * 2 < iVar17) {
                param_1[0x22] = iVar17;
              }
              pvVar7 = (void *)param_1[0x23];
              puVar13 = FUN_00473000(param_1[0x22] << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,
                                     0x2ca,0);
              param_1[0x23] = (int)puVar13;
              if ((0 < param_1[0x21]) && (iVar12 = 0, 0 < param_1[0x21])) {
                do {
                  *(undefined4 *)(param_1[0x23] + iVar12 * 4) =
                       *(undefined4 *)((int)pvVar7 + iVar12 * 4);
                  iVar12 = iVar12 + 1;
                } while (iVar12 < param_1[0x21]);
              }
              param_1[0x21] = param_1[0x21] + 1;
              if (pvVar7 != (void *)0x0) {
                FUN_004738ac(pvVar7,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
              }
            }
          }
          else {
            param_1[0x21] = iVar17;
          }
          uStack_44 = uStack_44 + 1;
          *(undefined4 *)(param_1[0x23] + -4 + param_1[0x21] * 4) = uVar6;
        } while ((int)uStack_44 < local_18);
      }
      iVar12 = param_1[0x22];
      iVar17 = param_1[0x21] + 1;
      if (iVar12 < iVar17) {
        if (iVar12 == 0) {
          FUN_00482590((int)this_00);
          param_1[0x21] = 1;
          param_1[0x22] = 1;
          puVar13 = FUN_00473000(4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          param_1[0x23] = (int)puVar13;
        }
        else {
          param_1[0x22] = iVar12 * 2;
          if (iVar12 * 2 < iVar17) {
            param_1[0x22] = iVar17;
          }
          pvVar7 = (void *)param_1[0x23];
          puVar13 = FUN_00473000(param_1[0x22] << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,
                                 0);
          param_1[0x23] = (int)puVar13;
          if ((0 < param_1[0x21]) && (iVar12 = 0, 0 < param_1[0x21])) {
            do {
              *(undefined4 *)(param_1[0x23] + iVar12 * 4) =
                   *(undefined4 *)((int)pvVar7 + iVar12 * 4);
              iVar12 = iVar12 + 1;
            } while (iVar12 < param_1[0x21]);
          }
          param_1[0x21] = param_1[0x21] + 1;
          if (pvVar7 != (void *)0x0) {
            FUN_004738ac(pvVar7,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          }
        }
      }
      else {
        param_1[0x21] = iVar17;
      }
      *(uint *)(param_1[0x23] + -4 + param_1[0x21] * 4) = uStack_50;
      param_1[0x17] = 0;
      param_1[0x18] = 0;
      *(undefined1 *)(param_1 + 0x24) = 1;
      param_1[0x1a] = param_1[0x21] * param_1[0x14];
      param_1[0x19] = param_1[0x15];
    }
    if (local_10 != (void *)0x0) {
      local_1c = &PTR_FUN_004b1acc;
      FUN_004738ac(local_10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

