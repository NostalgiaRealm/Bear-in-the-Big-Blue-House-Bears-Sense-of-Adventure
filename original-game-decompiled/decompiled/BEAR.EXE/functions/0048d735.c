/* BEAR.EXE 0048d735 FUN_0048d735 | reconstructed */

undefined4 FUN_0048d735(uint *param_1,int *param_2)

{
  code *pcVar1;
  uint *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  uint uVar12;
  ushort *puVar13;
  void *pvVar14;
  char cVar15;
  int *piVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  byte *pbVar20;
  void *pvVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int local_a8 [10];
  uint local_80 [10];
  uint *local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  byte local_40 [8];
  uint local_38;
  int local_34;
  uint *local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  undefined4 local_c;
  byte local_5;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if (param_1 == (uint *)0x0) {
    FUN_00496897(0x57);
  }
  else {
    uVar8 = FUN_00494b8f(param_1);
    if (uVar8 < 3) {
      if (param_2 != (int *)0x0) {
        *param_2 = (int)param_1;
      }
LAB_0048e311:
      FUN_0048d710((int)local_10);
    }
    else {
      iVar17 = 1;
      do {
        iVar9 = 0;
        iVar23 = 0;
        local_44 = 0;
        local_48 = 0;
        cVar15 = (char)*param_1;
        puVar19 = param_1;
        while (cVar15 != '\0') {
          puVar18 = (uint *)((int)puVar19 + 1);
          iVar24 = iVar23;
          if ((char)*puVar19 == " WDSTABC01"[iVar17]) {
            cVar15 = *(char *)puVar18;
            if ((cVar15 == '=') ||
               (((cVar15 != '\0' &&
                 (pcVar10 = FUN_004949a0("1234",cVar15,0), pcVar10 != (char *)0x0)) &&
                (*(char *)((int)puVar19 + 2) == '=')))) {
              iVar9 = 1;
              iVar24 = iVar9;
            }
            else {
              iVar9 = 1;
              if (local_48 == 0) {
                local_44 = 1;
              }
            }
          }
          iVar23 = iVar24;
          if ((char)*puVar19 == ' ') {
            iVar23 = 0;
            local_48 = iVar24;
          }
          puVar19 = puVar18;
          cVar15 = *(char *)puVar18;
        }
        if (iVar17 == 1) {
          local_80[1] = 1;
        }
        else {
          if (iVar17 < 2) {
LAB_0048d813:
            uVar8 = -(uint)(iVar9 != 0) & (local_44 != 0) + 1;
          }
          else {
            if (4 < iVar17) {
              if ((7 < iVar17) && (iVar17 < 10)) {
                local_80[iVar17] = 2;
                goto LAB_0048d82b;
              }
              goto LAB_0048d813;
            }
            uVar8 = -(uint)(iVar9 != 0) & 3;
          }
          local_80[iVar17] = uVar8;
        }
LAB_0048d82b:
        iVar17 = iVar17 + 1;
      } while (iVar17 < 10);
      FUN_0048d710((int)local_10);
      local_40[0] = 0;
      local_40[1] = 0;
      local_40[2] = 0;
      local_40[3] = 0;
      local_40[4] = 0;
      local_1c = (int *)0x0;
      local_14 = (int *)0x0;
      local_38 = local_38 & 0xffffff00;
      local_20 = param_1;
      local_2c = 4;
      puVar19 = param_1;
      do {
        local_20 = puVar19;
        if ((((char)*puVar19 == '\0') ||
            ((puVar19 != param_1 && (*(char *)((int)puVar19 + -1) != ' ')))) ||
           (pcVar10 = FUN_004949a0("124",(char)*puVar19,0), pcVar10 == (char *)0x0)) {
          if (((char)*puVar19 == '\0') ||
             (pcVar10 = FUN_004949a0("&|^+-",(char)*puVar19,0), pcVar10 == (char *)0x0)) {
            cVar15 = (char)*puVar19;
            if ((cVar15 != '\0') &&
               ((cVar15 != ' ' &&
                (pcVar10 = FUN_004949a0("WSDTABC01",cVar15,0), pcVar10 == (char *)0x0)))) {
joined_r0x0048de94:
              if (param_2 != (int *)0x0) {
LAB_0048de9a:
                *param_2 = (int)puVar19;
              }
              goto LAB_0048e311;
            }
            cVar15 = (char)*puVar19;
            if ((cVar15 == '\0') || (local_34 = 0, cVar15 == ' ')) {
              local_34 = 1;
            }
            local_18 = (int *)0x0;
            if (local_34 == 0) {
              pcVar10 = FUN_004949a0(" WDSTABC01",cVar15,0);
              bVar7 = (char)pcVar10 + 0x48;
              local_18 = (int *)CONCAT31(local_18._1_3_,bVar7);
              local_18 = (int *)CONCAT13(local_80[bVar7] == 3,(undefined3)local_18);
              do {
                bVar3 = false;
                puVar19 = (uint *)((int)local_20 + 1);
                if ((*(char *)((int)local_20 + 1) != '\0') &&
                   (pcVar10 = FUN_004949a0("WABC",*(char *)((int)local_20 + 1),0),
                   pcVar10 != (char *)0x0)) {
                  pcVar10 = FUN_004949a0(" WDSTABC01",*(char *)puVar19,0);
                  local_18._0_3_ = CONCAT12((char)pcVar10 + 'H',(undefined2)local_18);
                  local_20 = puVar19;
                  bVar3 = true;
                }
                puVar19 = (uint *)((int)local_20 + 1);
                if ((*(char *)((int)local_20 + 1) != '\0') &&
                   (pcVar10 = FUN_004949a0("1234",*(char *)((int)local_20 + 1),0),
                   pcVar10 != (char *)0x0)) {
                  local_20 = puVar19;
                  local_18._0_2_ = CONCAT11(*(char *)puVar19 + -0x30,(char)local_18);
                  bVar3 = true;
                }
                if (!bVar3) break;
                if (((char)local_18 == '\b') || ((char)local_18 == '\t')) {
                  if (param_2 != (int *)0x0) {
                    *param_2 = (int)local_20;
                  }
                  goto LAB_0048e311;
                }
              } while (bVar3);
            }
            if ((char)local_1c == '\0') {
              if (*(char *)((int)local_20 + 1) != '=') {
                if (local_34 != 0) goto LAB_0048de46;
                if (param_2 != (int *)0x0) {
                  puVar19 = (uint *)((int)local_20 + 1);
                  goto LAB_0048de9a;
                }
                goto LAB_0048e311;
              }
              puVar19 = local_20;
              if (((char)local_18 == '\b') || ((char)local_18 == '\t')) goto joined_r0x0048de94;
              local_14 = (int *)0x0;
              local_38 = local_38 & 0xffffff00;
              local_1c = local_18;
              local_20 = (uint *)((int)local_20 + 1);
            }
            else {
              piVar11 = local_18;
              if ((char)local_14 != '\0') {
                if ((local_34 == 0) || (local_80[(uint)local_1c & 0xff] == 3)) {
                  local_28 = 0;
                  do {
                    local_48 = 0;
                    do {
                      iVar17 = local_48;
                      puVar19 = &local_18;
                      if (local_28 == 0) {
                        puVar19 = &local_14;
                      }
                      local_30 = puVar19;
                      if (local_48 == 0) {
                        local_4c = 2;
LAB_0048da8f:
                        local_24 = 3;
                      }
                      else {
                        if (local_48 == 1) {
                          local_4c = 3;
                          goto LAB_0048da8f;
                        }
                        if (local_48 == 2) {
                          local_4c = 4;
                          goto LAB_0048da8f;
                        }
                        if (local_48 == 3) {
                          local_4c = 8;
LAB_0048da71:
                          local_24 = 2;
                        }
                        else if (local_48 == 4) {
                          local_4c = 9;
                          goto LAB_0048da71;
                        }
                      }
                      uVar8 = local_4c;
                      if ((((byte)*puVar19 == local_4c) && (local_80[local_4c] == local_24)) &&
                         ((local_48 == 0 ||
                          ((((local_48 == 1 || (local_48 == 2)) || ((char)local_38 == '\0')) ||
                           (pcVar10 = FUN_004949a0("&|^+-",(char)local_38,0), pcVar10 == (char *)0x0
                           )))))) {
                        bVar7 = local_40[iVar17];
                        if ((bVar7 == 0) || (*(byte *)((int)puVar19 + 2) != 0)) {
                          puVar18 = local_20;
                          do {
                            puVar2 = puVar18;
                            puVar18 = (uint *)((int)puVar2 + 1);
                            if (*(char *)puVar18 == '\0') goto LAB_0048db23;
                          } while ((*(char *)puVar18 != " WDSTABC01"[uVar8 & 0xff]) ||
                                  (*(char *)((int)puVar2 + 2) == '='));
                          if (*(byte *)((int)puVar19 + 2) == 0) {
                            local_44 = 1;
                          }
                          else {
LAB_0048db23:
                            local_44 = 0;
                          }
                          uVar8 = 0;
                          if ((local_44 == 0) && ((char)local_14 != '\x01')) {
LAB_0048dc06:
                            if ((char)uVar8 == '\0') {
                              if (((local_1c._2_1_ == '\0') && (local_1c._1_1_ == '\0')) &&
                                 (local_1c._3_1_ == '\0')) {
                                uVar8 = (uint)local_1c & 0xff;
                                if ((local_80[(uint)local_1c & 0xff] == 1) &&
                                   ((char)local_14 != (char)local_1c)) {
                                  cVar15 = (char)*local_20;
                                  puVar19 = local_20;
                                  while ((cVar15 != '\0' && (cVar15 != ' '))) {
                                    if ((cVar15 == " WDSTABC01"[(uint)local_1c & 0xff]) &&
                                       (*(char *)((int)puVar19 + 1) != '=')) goto LAB_0048dc54;
                                    pcVar10 = (char *)((int)puVar19 + 1);
                                    puVar19 = (uint *)((int)puVar19 + 1);
                                    cVar15 = *pcVar10;
                                  }
                                  goto LAB_0048dc60;
                                }
                              }
LAB_0048dc54:
                              puVar19 = local_20;
                              if ((char)local_14 == '\x01') goto joined_r0x0048de94;
                              uVar8 = 1;
                            }
                          }
                          else {
                            local_5 = 9;
                            do {
                              if (local_5 != 1) {
                                if ((local_80[local_5] == 0) ||
                                   ((local_80[local_5] == 1 &&
                                    (pcVar10 = FUN_004949a0((char *)local_20," WDSTABC01"[local_5],0
                                                           ), pcVar10 == (char *)0x0)))) {
                                  uVar8 = (uint)local_5;
                                  break;
                                }
                              }
                              local_5 = local_5 - 1;
                            } while (local_5 != 0);
                            if ((char)uVar8 == '\0') {
                              local_5 = 9;
                              local_54 = 9;
                              local_58 = local_80 + 9;
                              do {
                                if (*local_58 == 4) {
                                  bVar7 = 0;
                                  iVar17 = 0;
                                  do {
                                    if (local_40[iVar17] == local_5) {
                                      pcVar10 = FUN_004949a0(" WDSTABC01",(&DAT_004bbeb0)[iVar17],0)
                                      ;
                                      bVar7 = (char)pcVar10 + 0x48;
                                    }
                                    iVar17 = iVar17 + 1;
                                  } while (iVar17 < 5);
                                  if (bVar7 != 0) {
                                    for (puVar19 = local_20; (char)*puVar19 != '\0';
                                        puVar19 = (uint *)((int)puVar19 + 1)) {
                                      if (((char)*puVar19 == " WDSTABC01"[bVar7]) &&
                                         (*(char *)((int)puVar19 + 1) != '=')) {
                                        bVar7 = 1;
                                        goto LAB_0048dbed;
                                      }
                                    }
                                    bVar7 = 0;
LAB_0048dbed:
                                    uVar8 = ~-(uint)bVar7 & local_54;
                                  }
                                }
                                local_5 = local_5 - 1;
                                local_54 = local_54 - 1;
                                local_58 = local_58 + -1;
                              } while (local_5 != 0);
                              goto LAB_0048dc06;
                            }
                          }
LAB_0048dc60:
                          puVar19 = local_30;
                          local_50 = uVar8 & 0xff;
                          uVar12 = local_50;
                          FUN_0048e38c(local_10,local_2c,local_50,*local_30,(int)DAT_004d1f1c,0);
                          if ((local_44 != 0) && ((byte)uVar8 != 1)) {
                            local_40[local_48] = (byte)uVar8;
                            local_80[uVar8 & 0xff] = 4;
                          }
                          *puVar19 = uVar12;
                          iVar17 = local_48;
                        }
                        else {
                          *(byte *)((int)puVar19 + 3) = 0;
                          *(byte *)puVar19 = bVar7;
                        }
                      }
                      local_48 = iVar17 + 1;
                    } while (iVar17 + 1 < 4);
                    local_28 = local_28 + 1;
                  } while (local_28 < 2);
                }
                piVar11 = local_1c;
                local_c = (int *)0x1;
                if (local_34 == 0) {
                  puVar19 = (uint *)((int)local_20 + 1);
                  local_30 = puVar19;
                  for (; (bVar7 = (byte)*puVar19, bVar7 != 0 && (bVar7 != 0x20));
                      puVar19 = (uint *)((int)puVar19 + 1)) {
                    if ((bVar7 == " WDSTABC01"[(uint)local_1c & 0xff]) &&
                       (*(byte *)((int)puVar19 + 1) != 0x3d)) goto LAB_0048dd30;
                  }
                  if (((local_80[(uint)local_1c & 0xff] == 3) || (local_1c._2_1_ != '\0')) ||
                     (local_1c._3_1_ != '\0')) {
LAB_0048dd30:
                    if (((((char)local_14 != '\x01') || (local_14._2_1_ != '\0')) ||
                        (piVar11 = local_14, local_14._3_1_ != '\0')) &&
                       ((((char)local_18 != '\x01' || (local_18._2_1_ != '\0')) ||
                        (piVar11 = local_18, local_18._3_1_ != '\0')))) {
                      local_28 = 0;
                      do {
                        puVar19 = &local_18;
                        if (local_28 == 0) {
                          puVar19 = &local_14;
                        }
                        if ((*(byte *)((int)puVar19 + 2) == 0) && (*(byte *)((int)puVar19 + 3) == 0)
                           ) {
                          bVar7 = (byte)*puVar19;
                          uVar8 = local_80[bVar7];
                          if ((uVar8 == 1) || (uVar8 == 4)) {
                            uVar12 = (uint)bVar7;
                            if (uVar8 == 4) {
                              iVar17 = 0;
                              do {
                                if (local_40[iVar17] == bVar7) {
                                  pcVar10 = FUN_004949a0(" WDSTABC01",(&DAT_004bbeb0)[iVar17],0);
                                  uVar12 = (uint)(byte)((char)pcVar10 + 0x48);
                                }
                                iVar17 = iVar17 + 1;
                              } while (iVar17 < 5);
                            }
                            for (puVar18 = local_30; (byte)*puVar18 != 0;
                                puVar18 = (uint *)((int)puVar18 + 1)) {
                              if (((byte)*puVar18 == " WDSTABC01"[uVar12]) &&
                                 (*(byte *)((int)puVar18 + 1) != 0x3d)) goto LAB_0048dde6;
                            }
                            local_c = (int *)*puVar19;
                          }
                        }
LAB_0048dde6:
                        local_28 = local_28 + 1;
                      } while (local_28 < 2);
                      goto LAB_0048ddf3;
                    }
                  }
                  local_c = piVar11;
                }
                else {
                  local_1c = (int *)0x0;
                  local_c = piVar11;
                }
LAB_0048ddf3:
                piVar11 = local_18;
                uVar8 = local_38;
                if (local_34 == 0) {
LAB_0048de25:
                  FUN_0048e38c(local_10,local_2c,(int)local_c,(int)local_14,(int)piVar11,uVar8);
                }
                else {
                  if ((char)local_c != (char)local_14) {
LAB_0048de09:
                    piVar11 = DAT_004d1f1c;
                    uVar8 = 0;
                    goto LAB_0048de25;
                  }
                  if (local_c._1_1_ != local_14._1_1_) goto LAB_0048de09;
                }
                piVar11 = (int *)(~-(uint)(local_34 != 0) & (uint)local_c);
              }
              local_38 = local_38 & 0xffffff00;
              local_14 = piVar11;
            }
          }
          else {
            local_38 = CONCAT31(local_38._1_3_,(char)*puVar19);
            local_20 = puVar19;
          }
        }
        else {
          local_2c = (int)(char)*puVar19 - 0x30;
          local_20 = puVar19;
        }
LAB_0048de46:
        uVar8 = *local_20;
        puVar19 = (uint *)((int)local_20 + 1);
        local_20 = puVar19;
      } while ((char)uVar8 != '\0');
      if (0 < local_10[5]) {
        iVar17 = FUN_0048e340(local_10,'\x03');
        iVar9 = FUN_0048e340(local_10,'\x04');
        iVar23 = FUN_0048e340(local_10,'\x02');
        local_c = (int *)0x0;
        if (iVar17 != 0) {
          local_c = (int *)0x3;
          FUN_0048e38c(local_10,iVar17,3,(int)DAT_004d1f1c,(int)DAT_004d1f1c,0x2b);
        }
        if (iVar9 != 0) {
          local_c = (int *)CONCAT31(local_c._1_3_,4);
          FUN_0048e38c(local_10,iVar9,(int)local_c,(int)DAT_004d1f1c,(int)DAT_004d1f1c,0x2b);
        }
        if (iVar23 != 0) {
          local_c = (int *)CONCAT31(local_c._1_3_,2);
          FUN_0048e38c(local_10,iVar23,(int)local_c,(int)DAT_004d1f1c,(int)DAT_004d1f1c,0x2b);
        }
        local_c = (int *)local_10[5];
        piVar11 = local_10;
        if ((int)local_c < 1) {
          local_c = (int *)0x0;
        }
        for (; 0 < (int)local_c; local_c = (int *)local_c[1]) {
          local_24 = 0;
          local_10 = piVar11;
          do {
            if (local_24 == 0) {
              pbVar6 = (byte *)(local_c + 3);
              pbVar20 = (byte *)(local_c + 2);
            }
            else {
              pbVar6 = (byte *)(local_c + 2);
              pbVar20 = (byte *)(local_c + 3);
            }
            if (2 < pbVar6[1]) {
              bVar7 = *pbVar6;
              if ((bVar7 == pbVar20[2]) || ((bVar7 == *pbVar20 && (pbVar20[1] < 3)))) {
                if (param_2 != (int *)0x0) {
                  iVar17 = FUN_00494b8f(param_1);
                  *param_2 = iVar17 + (int)param_1;
                }
                goto LAB_0048e311;
              }
              local_2c = (uint)bVar7;
              iVar17 = 0;
              local_30 = (uint *)(local_10 + 3);
              do {
                puVar13 = FUN_00473000(0x18,(uint *)s___AUINST___004cb278,0xfffffffe,8);
                if (puVar13 == (ushort *)0x0) {
                  puVar13 = (ushort *)0x0;
                }
                else {
                  puVar13[0] = 0;
                  puVar13[1] = 0;
                  puVar13[2] = 0;
                  puVar13[3] = 0;
                }
                *(uint *)(puVar13 + 4) = local_2c;
                *(int **)(puVar13 + 6) = DAT_004d1f1c;
                puVar13[8] = 7;
                puVar13[9] = 0;
                puVar13[10] = 4;
                puVar13[0xb] = 0;
                FUN_0048ac9f(local_30,(int *)puVar13,(iVar17 == 0) + 1,local_c);
                iVar17 = iVar17 + 1;
              } while (iVar17 < 2);
              pbVar6[1] = pbVar6[1] - 2;
              if (*pbVar20 == *pbVar6) {
                pbVar20[1] = pbVar20[1] - 2;
              }
            }
            local_24 = local_24 + 1;
          } while ((int)local_24 < 2);
          piVar11 = local_10;
        }
        pvVar21 = (void *)piVar11[5];
        if (0 < (int)pvVar21) goto LAB_0048e055;
        for (pvVar21 = (void *)0x0; 0 < (int)pvVar21; pvVar21 = *(void **)((int)pvVar21 + 4)) {
LAB_0048e055:
          if (*(int *)((int)pvVar21 + 0x10) == 7) {
            pvVar14 = *(void **)((int)pvVar21 + 4);
            if (0 < (int)pvVar14) goto LAB_0048e068;
            for (pvVar14 = (void *)0x0; 0 < (int)pvVar14; pvVar14 = *(void **)((int)pvVar14 + 4)) {
LAB_0048e068:
              if ((*(int *)((int)pvVar14 + 0x10) == 7) &&
                 (*(char *)((int)pvVar14 + 8) == *(char *)((int)pvVar21 + 8))) {
                FUN_0048e31d(pvVar14);
                FUN_0048e31d(pvVar21);
                pvVar21 = (void *)piVar11[5];
                if ((int)pvVar21 < 1) {
                  pvVar21 = (void *)0x0;
                }
                break;
              }
              cVar15 = *(char *)((int)pvVar21 + 8);
              if ((((*(char *)((int)pvVar14 + 8) == cVar15) ||
                   (*(char *)((int)pvVar14 + 0xc) == cVar15)) ||
                  (*(char *)((int)pvVar14 + 10) == cVar15)) ||
                 (*(char *)((int)pvVar14 + 0xe) == cVar15)) break;
            }
          }
        }
        puVar19 = (uint *)piVar11[5];
        param_1 = puVar19;
LAB_0048e0b8:
        if ((int)param_1 < 1) {
          puVar19 = (uint *)0x0;
        }
        param_1 = (uint *)0x0;
        do {
          if ((int)puVar19 < 1) {
            piVar16 = (int *)piVar11[5];
            if ((int)piVar16 < 1) {
              piVar16 = (int *)0x0;
            }
            piVar22 = (int *)piVar16[1];
            goto LAB_0048e199;
          }
          bVar5 = false;
          local_30 = (uint *)0x0;
          bVar3 = false;
          bVar4 = false;
          if ((char)puVar19[3] == '\b') {
            uVar8 = puVar19[4];
            if ((uVar8 == 0) || (uVar8 == 1)) {
              bVar4 = true;
            }
            else if ((((uVar8 == 2) || (uVar8 == 3)) || (uVar8 == 4)) || (uVar8 == 5)) {
LAB_0048e118:
              bVar3 = true;
            }
          }
          else if ((char)puVar19[3] == '\t') {
            uVar8 = puVar19[4];
            if (uVar8 == 0) goto LAB_0048e118;
            if (uVar8 == 2) {
              bVar5 = true;
            }
            else if (uVar8 == 3) {
              local_30 = (uint *)0x1;
            }
          }
          if (bVar3) {
            param_1 = (uint *)0x18;
          }
          else {
            if ((bVar4) || (bVar5)) {
              param_2 = (int *)(uint)(byte)(bVar5 + 8);
              puVar19[4] = 0;
            }
            else {
              if (local_30 == (uint *)0x0) goto LAB_0048e168;
              puVar19[4] = 6;
              param_2 = DAT_004d1f1c;
            }
            puVar19[3] = (uint)param_2;
          }
LAB_0048e168:
          if (param_1 != (uint *)0x0) goto code_r0x0048e16d;
          puVar19 = (uint *)puVar19[1];
        } while( true );
      }
    }
  }
  return 0;
LAB_0048e199:
  if ((int)piVar22 < 1) {
    if (piVar11[1] == 0) {
      puVar13 = FUN_00473000(0x400,(uint *)"scode.cpp",0x29e,0);
      piVar11[1] = (int)puVar13;
    }
    if (piVar11[6] == 0) {
      puVar13 = FUN_00473000(0x400,(uint *)"scode.cpp",0x2a0,0);
      piVar11[6] = (int)puVar13;
    }
    iVar17 = piVar11[5];
    iVar9 = piVar11[1];
    if (0 < iVar17) {
      pcVar1 = *(code **)*piVar11;
      do {
        iVar9 = (*pcVar1)(iVar9,iVar17);
        iVar17 = *(int *)(iVar17 + 4);
      } while (0 < iVar17);
    }
    piVar11[2] = iVar9 - piVar11[1];
    iVar17 = (**(code **)(*piVar11 + 4))(piVar11[6]);
    piVar11[7] = iVar17 - piVar11[6];
    FUN_0048d710((int)piVar11);
    return 1;
  }
  if (((((char)piVar22[3] != '\0') && ((char)piVar22[3] == (char)piVar16[2])) ||
      ((*(char *)((int)piVar22 + 0xe) != '\0' && (*(char *)((int)piVar22 + 0xe) == (char)piVar16[2])
       ))) || ((((char)piVar22[2] != '\0' && ((char)piVar22[2] == (char)piVar16[2])) &&
               (piVar22[4] != 0)))) {
    FUN_004968e6(local_80,0x28);
    FUN_004968e6(local_a8,0x28);
    for (piVar16 = piVar22; 0 < (int)piVar16; piVar16 = (int *)piVar16[1]) {
      if ((((piVar22 < piVar16) &&
           ((*(byte *)(piVar16 + 3) == 0 || (local_80[*(byte *)(piVar16 + 3)] == 0)))) &&
          ((*(byte *)((int)piVar16 + 0xe) == 0 || (local_80[*(byte *)((int)piVar16 + 0xe)] == 0))))
         && ((bVar7 = *(byte *)(piVar16 + 2), bVar7 == 0 ||
             ((local_80[bVar7] == 0 && (local_a8[bVar7] == 0)))))) {
        FUN_0048ac9f(piVar11 + 3,piVar16,2,piVar22);
        break;
      }
      local_80[*(byte *)(piVar16 + 2)] = 1;
      local_a8[*(byte *)(piVar16 + 3)] = 1;
      local_a8[*(byte *)((int)piVar16 + 0xe)] = 1;
    }
  }
  piVar16 = piVar22;
  piVar22 = (int *)piVar22[1];
  goto LAB_0048e199;
code_r0x0048e16d:
  puVar19 = (uint *)FUN_0048e31d(puVar19);
  goto LAB_0048e0b8;
}

