/* Tibere.exe 0047e0d0 FUN_0047e0d0 | reconstructed */

void __fastcall FUN_0047e0d0(int *param_1)

{
  int *this;
  int *piVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  ushort *puVar11;
  short *psVar12;
  int iVar13;
  void *extraout_ECX;
  void *pvVar14;
  int iVar15;
  int iVar16;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_38;
  ushort *puStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined **local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9c08;
  local_c = ExceptionList;
  if ((char)param_1[0x26] == '\0') {
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    local_1c = &PTR_FUN_004abdc0;
    local_14 = 0;
    local_18 = 0;
    local_10 = (void *)0x0;
    local_4 = 0;
    ExceptionList = &local_c;
    if ((void *)param_1[0x21] != (void *)0x0) {
      ExceptionList = &local_c;
      FUN_00470210((void *)param_1[0x21],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      param_1[0x21] = 0;
    }
    this = param_1 + 0x22;
    param_1[0x20] = 0;
    param_1[0x1f] = 0;
    if ((void *)param_1[0x25] != (void *)0x0) {
      FUN_00470210((void *)param_1[0x25],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      param_1[0x25] = 0;
    }
    param_1[0x24] = 0;
    param_1[0x23] = 0;
    (**(code **)(*param_1 + 0xe8))(&DAT_004c600c,2,&local_30);
    param_1[0x16] = iStack_2c + 1;
    iVar8 = FUN_00481140((short *)param_1[0x13]);
    if (iVar8 != 0) {
      if ((void *)param_1[0x14] != (void *)0x0) {
        FUN_00470210((void *)param_1[0x14],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
        param_1[0x14] = 0;
      }
      puVar9 = FUN_0046f980(iVar8 + 1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      param_1[0x14] = (int)puVar9;
      iVar15 = 0;
      iStack_38 = 0;
      bVar7 = false;
      bVar5 = false;
      bVar6 = false;
      iStack_48 = 0;
      if (0 < iVar8) {
        do {
          pvVar14 = (void *)param_1[0x13];
          uVar2 = *(ushort *)((int)pvVar14 + iStack_48 * 2);
          if (uVar2 < 0x20) {
            if ((uVar2 < 0x100) && (uVar10 = FUN_00499e04(pvVar14,(uint)uVar2), uVar10 != 0)) {
              *(undefined2 *)(param_1[0x13] + iVar15 * 2) = 0x20;
              goto LAB_0047e256;
            }
          }
          else {
            *(ushort *)((int)pvVar14 + iVar15 * 2) = uVar2;
LAB_0047e256:
            iVar15 = iVar15 + 1;
          }
          iStack_48 = iStack_48 + 1;
        } while (iStack_48 < iVar8);
      }
      iVar8 = iVar15;
      iStack_44 = iVar15;
      if ((*(char *)((int)param_1 + 0x99) == '\0') && (iVar8 = 0, 0 < iVar15)) {
        iStack_48 = 1;
        iStack_40 = 3;
        do {
          iVar13 = param_1[0x13];
          sVar3 = *(short *)(iVar13 + iVar8 * 2);
          if (sVar3 == 0x7b) {
            iVar16 = iStack_48;
            if (iStack_48 < iVar15) {
              psVar12 = (short *)(iVar13 + iStack_48 * 2);
              do {
                if (*psVar12 == 0x7d) break;
                iVar16 = iVar16 + 1;
                psVar12 = psVar12 + 1;
              } while (iVar16 < iVar15);
            }
            FUN_004810f0((short *)(iVar13 + iVar8 * 2),(short *)(iVar13 + 2 + iVar16 * 2),
                         (iVar15 - iVar16) + 1);
            iVar15 = (iVar8 - iVar16) + -1 + iVar15;
LAB_0047e4b5:
            iStack_40 = iStack_40 + -1;
            iStack_48 = iStack_48 + -1;
            iVar8 = iVar8 + -1;
            iStack_44 = iVar15;
          }
          else if (sVar3 == 0x3c) {
            puStack_34 = (ushort *)(iVar13 + iStack_48 * 2);
            iVar15 = iStack_48;
            if (*(short *)(iVar13 + iStack_48 * 2) == 0x70) {
              if (*(short *)(iVar13 + 2 + iStack_48 * 2) == 0x3e) {
                FUN_0040aad0(&local_1c,1);
                *(int *)((int)local_10 + local_18 * 4 + -4) = iVar8;
                iVar15 = iStack_40;
                while (((iVar15 < iStack_44 &&
                        (uVar2 = *(ushort *)(param_1[0x13] + iVar15 * 2), uVar2 < 0x100)) &&
                       (uVar10 = FUN_00499e04(param_1,(uint)uVar2), uVar10 != 0))) {
                  iVar15 = iVar15 + 1;
                }
                uVar2 = *(ushort *)(param_1[0x13] + iVar15 * 2);
                if ((0xff < uVar2) ||
                   (uVar10 = FUN_00499e04((void *)param_1[0x13],(uint)uVar2), uVar10 == 0)) {
                  iVar15 = iVar15 + -1;
                }
              }
LAB_0047e460:
              if (bVar7) {
                bVar5 = true;
                bVar7 = false;
                local_28 = iVar8;
              }
            }
            else {
              if (iStack_44 <= iStack_48) goto LAB_0047e460;
              do {
                uVar2 = *puStack_34;
                iVar13 = iStack_38;
                if (uVar2 == 0x3e) break;
                if (bVar5) {
                  if (uVar2 == 0x2f) {
                    bVar6 = true;
                  }
                }
                else if ((0x2f < uVar2) && (uVar2 < 0x3a)) {
                  bVar7 = true;
                  iStack_38 = (uVar2 - 0x30) + iStack_38 * 10;
                }
                iVar15 = iVar15 + 1;
                puStack_34 = puStack_34 + 1;
                iVar13 = iStack_38;
              } while (iVar15 < iStack_44);
              iStack_38 = iVar13;
              if (!bVar6) goto LAB_0047e460;
              FUN_00480f90(param_1 + 0x27,1);
              bVar7 = false;
              bVar5 = false;
              bVar6 = false;
              piVar1 = (int *)(param_1[0x2a] + -0xc + param_1[0x28] * 0xc);
              iStack_38 = 0;
              *piVar1 = local_28;
              piVar1[1] = iVar8;
              piVar1[2] = iVar13;
            }
            FUN_004810f0((short *)(param_1[0x13] + iVar8 * 2),
                         (short *)(param_1[0x13] + 2 + iVar15 * 2),(iStack_44 - iVar15) + 1);
            iVar15 = iStack_44 + -1 + (iVar8 - iVar15);
            goto LAB_0047e4b5;
          }
          iVar8 = iVar8 + 1;
          iStack_48 = iStack_48 + 1;
          iStack_40 = iStack_40 + 1;
        } while (iVar8 < iVar15);
      }
      *(undefined2 *)(param_1[0x13] + iVar8 * 2) = 0;
      FUN_0040aad0(param_1 + 0x1e,1);
      pvVar14 = (void *)param_1[0x1f];
      *(undefined4 *)(param_1[0x21] + -4 + (int)pvVar14 * 4) = 0;
      iStack_48 = 1;
      if (1 < iVar15 + -1) {
        do {
          iVar8 = FUN_00491c70(pvVar14,param_1[0x13],iStack_48);
          pvVar14 = extraout_ECX;
          if (iVar8 != 0) {
            FUN_0040aad0(param_1 + 0x1e,1);
            pvVar14 = (void *)param_1[0x1f];
            *(int *)(param_1[0x21] + -4 + (int)pvVar14 * 4) = iStack_48;
          }
          iStack_48 = iStack_48 + 1;
        } while (iStack_48 < iVar15 + -1);
      }
      FUN_0040aad0(param_1 + 0x1e,1);
      *(int *)(param_1[0x21] + -4 + param_1[0x1f] * 4) = iVar15;
      FUN_00491a50((void *)param_1[0x14],(void *)param_1[0x14],(short *)param_1[0x13],iVar15 + 1);
      iVar8 = 0;
      puVar9 = (ushort *)0x0;
      iStack_48 = 0;
      iStack_40 = 0;
      puStack_34 = (ushort *)0x0;
      if (0 < param_1[0x1f]) {
        do {
          (**(code **)(*param_1 + 0xe8))
                    (param_1[0x14] + (int)puVar9,
                     *(int *)(param_1[0x21] + iStack_48 * 4) - (int)puVar9,&local_30);
          if ((iStack_40 < local_18) &&
             (iVar15 = iStack_40 * 4, puVar9 = puStack_34,
             *(int *)((int)local_10 + iVar15) <= *(int *)(param_1[0x21] + iStack_48 * 4))) {
            iStack_40 = iStack_40 + 1;
            puVar9 = *(ushort **)(iVar15 + (int)local_10);
            iVar8 = param_1[0x24];
            iVar15 = param_1[0x23] + 1;
            if (iVar8 < iVar15) {
              if (iVar8 == 0) {
                FUN_00407960(this,1);
              }
              else {
                param_1[0x24] = iVar8 * 2;
                if (iVar8 * 2 < iVar15) {
                  param_1[0x24] = iVar15;
                }
                pvVar14 = (void *)param_1[0x25];
                puVar11 = FUN_0046f980(param_1[0x24] << 2,
                                       (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
                param_1[0x25] = (int)puVar11;
                if ((0 < param_1[0x23]) && (iVar8 = 0, 0 < param_1[0x23])) {
                  do {
                    *(undefined4 *)(param_1[0x25] + iVar8 * 4) =
                         *(undefined4 *)((int)pvVar14 + iVar8 * 4);
                    iVar8 = iVar8 + 1;
                  } while (iVar8 < param_1[0x23]);
                }
                param_1[0x23] = param_1[0x23] + 1;
                if (pvVar14 != (void *)0x0) {
                  FUN_00470210(pvVar14,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
                }
              }
            }
            else {
              param_1[0x23] = iVar15;
            }
            iVar8 = 0;
            *(ushort **)(param_1[0x25] + -4 + param_1[0x23] * 4) = puVar9;
            iStack_48 = iStack_48 + -1;
            puStack_34 = puVar9;
          }
          else if (param_1[0x17] <= local_30) {
            if (1 < iVar8) {
              iStack_48 = iStack_48 + -1;
            }
            iVar8 = param_1[0x24];
            puVar9 = *(ushort **)(param_1[0x21] + iStack_48 * 4);
            iVar15 = param_1[0x23] + 1;
            if (iVar8 < iVar15) {
              if (iVar8 == 0) {
                FUN_00407960(this,1);
              }
              else {
                param_1[0x24] = iVar8 * 2;
                if (iVar8 * 2 < iVar15) {
                  param_1[0x24] = iVar15;
                }
                pvVar14 = (void *)param_1[0x25];
                puVar11 = FUN_0046f980(param_1[0x24] << 2,
                                       (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
                param_1[0x25] = (int)puVar11;
                if ((0 < param_1[0x23]) && (iVar8 = 0, 0 < param_1[0x23])) {
                  do {
                    *(undefined4 *)(param_1[0x25] + iVar8 * 4) =
                         *(undefined4 *)((int)pvVar14 + iVar8 * 4);
                    iVar8 = iVar8 + 1;
                  } while (iVar8 < param_1[0x23]);
                }
                param_1[0x23] = param_1[0x23] + 1;
                if (pvVar14 != (void *)0x0) {
                  FUN_00470210(pvVar14,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
                }
              }
            }
            else {
              param_1[0x23] = iVar15;
            }
            iVar8 = 0;
            *(ushort **)(param_1[0x25] + -4 + param_1[0x23] * 4) = puVar9;
            puStack_34 = puVar9;
          }
          iStack_48 = iStack_48 + 1;
          iVar8 = iVar8 + 1;
        } while (iStack_48 < param_1[0x1f]);
      }
      if (iStack_40 < local_18) {
        do {
          iVar8 = param_1[0x24];
          uVar4 = *(undefined4 *)((int)local_10 + iStack_40 * 4);
          iVar15 = param_1[0x23] + 1;
          if (iVar8 < iVar15) {
            if (iVar8 == 0) {
              FUN_00404b40((int)this);
              param_1[0x23] = 1;
              param_1[0x24] = 1;
              puVar9 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
              param_1[0x25] = (int)puVar9;
            }
            else {
              param_1[0x24] = iVar8 * 2;
              if (iVar8 * 2 < iVar15) {
                param_1[0x24] = iVar15;
              }
              pvVar14 = (void *)param_1[0x25];
              puVar9 = FUN_0046f980(param_1[0x24] << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,
                                    0x2b3,0);
              param_1[0x25] = (int)puVar9;
              if ((0 < param_1[0x23]) && (iVar8 = 0, 0 < param_1[0x23])) {
                do {
                  *(undefined4 *)(param_1[0x25] + iVar8 * 4) =
                       *(undefined4 *)((int)pvVar14 + iVar8 * 4);
                  iVar8 = iVar8 + 1;
                } while (iVar8 < param_1[0x23]);
              }
              param_1[0x23] = param_1[0x23] + 1;
              if (pvVar14 != (void *)0x0) {
                FUN_00470210(pvVar14,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
              }
            }
          }
          else {
            param_1[0x23] = iVar15;
          }
          iStack_40 = iStack_40 + 1;
          *(undefined4 *)(param_1[0x25] + -4 + param_1[0x23] * 4) = uVar4;
        } while (iStack_40 < local_18);
      }
      iVar8 = param_1[0x24];
      iVar15 = param_1[0x23] + 1;
      if (iVar8 < iVar15) {
        if (iVar8 == 0) {
          FUN_00404b40((int)this);
          param_1[0x23] = 1;
          param_1[0x24] = 1;
          puVar9 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
          param_1[0x25] = (int)puVar9;
        }
        else {
          param_1[0x24] = iVar8 * 2;
          if (iVar8 * 2 < iVar15) {
            param_1[0x24] = iVar15;
          }
          pvVar14 = (void *)param_1[0x25];
          puVar9 = FUN_0046f980(param_1[0x24] << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,
                                0x2b3,0);
          param_1[0x25] = (int)puVar9;
          if ((0 < param_1[0x23]) && (iVar8 = 0, 0 < param_1[0x23])) {
            do {
              *(undefined4 *)(param_1[0x25] + iVar8 * 4) = *(undefined4 *)((int)pvVar14 + iVar8 * 4)
              ;
              iVar8 = iVar8 + 1;
            } while (iVar8 < param_1[0x23]);
          }
          param_1[0x23] = param_1[0x23] + 1;
          if (pvVar14 != (void *)0x0) {
            FUN_00470210(pvVar14,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          }
        }
      }
      else {
        param_1[0x23] = iVar15;
      }
      *(int *)(param_1[0x25] + -4 + param_1[0x23] * 4) = iStack_44;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
      param_1[0x1c] = param_1[0x23] * param_1[0x16];
      param_1[0x1b] = param_1[0x17];
    }
    if (local_10 != (void *)0x0) {
      local_1c = &PTR_FUN_004abdc0;
      FUN_00470210(local_10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
  }
  ExceptionList = local_c;
  return;
}

