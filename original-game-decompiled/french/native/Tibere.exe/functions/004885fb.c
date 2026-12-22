/* Tibere.exe 004885fb FUN_004885fb | reconstructed */

undefined4 FUN_004885fb(uint *param_1,int *param_2)

{
  uint *puVar1;
  bool bVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  ushort *puVar10;
  void *pvVar11;
  char cVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  void *pvVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int local_a0 [10];
  uint local_78 [10];
  uint *local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_40;
  byte local_3c [8];
  uint local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  uint *local_1c;
  undefined4 local_18;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if (param_1 == (uint *)0x0) {
    FUN_00491410(0x57);
LAB_00488d58:
    uVar9 = 0;
  }
  else {
    uVar5 = FUN_0048f43e(param_1);
    if (uVar5 < 3) {
      if (param_2 != (int *)0x0) {
        *param_2 = (int)param_1;
      }
LAB_00488638:
      uVar9 = 0;
    }
    else {
      iVar14 = 1;
      do {
        iVar6 = 0;
        iVar20 = 0;
        local_40 = 0;
        local_44 = 0;
        cVar12 = (char)*param_1;
        puVar16 = param_1;
        while (cVar12 != '\0') {
          puVar15 = (uint *)((int)puVar16 + 1);
          iVar21 = iVar20;
          if ((char)*puVar16 == " WDSTABC01"[iVar14]) {
            cVar12 = *(char *)puVar15;
            if ((cVar12 == '=') ||
               (((cVar12 != '\0' && (pcVar7 = FUN_0048f250("1234",cVar12,0), pcVar7 != (char *)0x0))
                && (*(char *)((int)puVar16 + 2) == '=')))) {
              iVar6 = 1;
              iVar21 = iVar6;
            }
            else {
              iVar6 = 1;
              if (local_44 == 0) {
                local_40 = iVar6;
              }
            }
          }
          iVar20 = iVar21;
          if ((char)*puVar16 == ' ') {
            iVar20 = 0;
            local_44 = iVar21;
          }
          puVar16 = puVar15;
          cVar12 = *(char *)puVar15;
        }
        if (iVar14 == 1) {
          local_78[1] = 1;
        }
        else {
          if (iVar14 < 2) {
LAB_004886d3:
            uVar5 = -(uint)(iVar6 != 0) & (local_40 != 0) + 1;
          }
          else {
            if (4 < iVar14) {
              if ((7 < iVar14) && (iVar14 < 10)) {
                local_78[iVar14] = 2;
                goto LAB_004886eb;
              }
              goto LAB_004886d3;
            }
            uVar5 = -(uint)(iVar6 != 0) & 3;
          }
          local_78[iVar14] = uVar5;
        }
LAB_004886eb:
        iVar14 = iVar14 + 1;
      } while (iVar14 < 10);
      FUN_004885f3((int)local_14);
      local_3c[0] = 0;
      local_3c[1] = 0;
      local_3c[2] = 0;
      local_3c[3] = 0;
      local_3c[4] = 0;
      local_18 = (int *)0x0;
      local_c = (int *)0x0;
      local_34 = local_34 & 0xffffff00;
      local_1c = param_1;
      local_28 = 4;
      puVar16 = param_1;
      do {
        local_1c = puVar16;
        if ((((char)*puVar16 == '\0') ||
            ((puVar16 != param_1 && (*(char *)((int)puVar16 + -1) != ' ')))) ||
           (pcVar7 = FUN_0048f250("124",(char)*puVar16,0), pcVar7 == (char *)0x0)) {
          if (((char)*puVar16 == '\0') ||
             (pcVar7 = FUN_0048f250("&|^+-",(char)*puVar16,0), pcVar7 == (char *)0x0)) {
            cVar12 = (char)*puVar16;
            if ((cVar12 != '\0') &&
               ((cVar12 != ' ' &&
                (pcVar7 = FUN_0048f250("WSDTABC01",cVar12,0), pcVar7 == (char *)0x0)))) {
LAB_00488d11:
              if (param_2 != (int *)0x0) {
LAB_00488d17:
                *param_2 = (int)puVar16;
              }
              goto LAB_00488638;
            }
            cVar12 = (char)*puVar16;
            if ((cVar12 == '\0') || (local_30 = 0, cVar12 == ' ')) {
              local_30 = 1;
            }
            local_10 = (int *)0x0;
            if (local_30 == 0) {
              pcVar7 = FUN_0048f250(" WDSTABC01",cVar12,0);
              bVar4 = (char)pcVar7 + 0x74;
              local_10 = (int *)CONCAT31(local_10._1_3_,bVar4);
              local_10 = (int *)CONCAT13(local_78[bVar4] == 3,(undefined3)local_10);
              while( true ) {
                bVar2 = false;
                puVar16 = (uint *)((int)local_1c + 1);
                if ((*(char *)((int)local_1c + 1) != '\0') &&
                   (pcVar7 = FUN_0048f250("WABC",*(char *)((int)local_1c + 1),0),
                   pcVar7 != (char *)0x0)) {
                  pcVar7 = FUN_0048f250(" WDSTABC01",*(char *)puVar16,0);
                  local_1c = puVar16;
                  local_10._0_3_ = CONCAT12((char)pcVar7 + 't',(undefined2)local_10);
                  bVar2 = true;
                }
                puVar16 = (uint *)((int)local_1c + 1);
                if ((*(char *)((int)local_1c + 1) != '\0') &&
                   (pcVar7 = FUN_0048f250("1234",*(char *)((int)local_1c + 1),0),
                   pcVar7 != (char *)0x0)) {
                  local_1c = puVar16;
                  local_10._0_2_ = CONCAT11(*(char *)puVar16 + -0x30,(char)local_10);
                  bVar2 = true;
                }
                if (!bVar2) break;
                if (((char)local_10 == '\b') || ((char)local_10 == '\t')) {
                  if (param_2 != (int *)0x0) {
                    *param_2 = (int)local_1c;
                  }
                  goto LAB_00488638;
                }
              }
            }
            if ((char)local_18 == '\0') {
              if (*(char *)((int)local_1c + 1) == '=') {
                puVar16 = local_1c;
                if (((char)local_10 == '\b') || ((char)local_10 == '\t')) goto LAB_00488d11;
                local_c = (int *)0x0;
                local_34 = (uint)local_34._1_3_ << 8;
                local_18 = local_10;
                local_1c = (uint *)((int)local_1c + 1);
                goto LAB_00488c3e;
              }
              if (local_30 == 0) {
                if (param_2 != (int *)0x0) {
                  puVar16 = (uint *)((int)local_1c + 1);
                  goto LAB_00488d17;
                }
                goto LAB_00488638;
              }
            }
            else {
              if ((char)local_c == '\0') {
                local_34 = (uint)local_34._1_3_;
                local_c = local_10;
              }
              else {
                if ((local_30 == 0) || (local_78[(uint)local_18 & 0xff] == 3)) {
                  local_2c = 0;
                  do {
                    local_44 = 0;
                    do {
                      iVar14 = local_44;
                      puVar15 = &local_10;
                      if (local_2c == 0) {
                        puVar15 = &local_c;
                      }
                      local_50 = puVar15;
                      if (local_44 == 0) {
                        local_48 = 2;
LAB_0048894b:
                        local_24 = 3;
                      }
                      else {
                        if (local_44 == 1) {
                          local_48 = 3;
                          goto LAB_0048894b;
                        }
                        if (local_44 == 2) {
                          local_48 = 4;
                          goto LAB_0048894b;
                        }
                        if (local_44 == 3) {
                          local_48 = 8;
LAB_00488924:
                          local_24 = 2;
                        }
                        else if (local_44 == 4) {
                          local_48 = 9;
                          goto LAB_00488924;
                        }
                      }
                      uVar5 = local_48;
                      if ((((byte)*puVar15 == local_48) && (local_78[local_48] == local_24)) &&
                         (((local_44 == 0 ||
                           (((local_44 == 1 || (local_44 == 2)) || ((char)local_34 == '\0')))) ||
                          (pcVar7 = FUN_0048f250("&|^+-",(char)local_34,0), pcVar7 == (char *)0x0)))
                         ) {
                        bVar4 = local_3c[iVar14];
                        if ((bVar4 == 0) || (*(byte *)((int)puVar15 + 2) != 0)) {
                          puVar16 = local_1c;
                          do {
                            puVar1 = puVar16;
                            puVar16 = (uint *)((int)puVar1 + 1);
                            if (*(char *)puVar16 == '\0') goto LAB_004889df;
                          } while ((*(char *)puVar16 != " WDSTABC01"[uVar5 & 0xff]) ||
                                  (*(char *)((int)puVar1 + 2) == '='));
                          if (*(byte *)((int)puVar15 + 2) == 0) {
                            local_40 = 1;
                          }
                          else {
LAB_004889df:
                            local_40 = 0;
                          }
                          uVar5 = 0;
                          if ((local_40 == 0) && ((char)local_c != '\x01')) {
LAB_00488aba:
                            if (((local_18._2_1_ == '\0') && (local_18._1_1_ == '\0')) &&
                               (local_18._3_1_ == '\0')) {
                              uVar5 = (uint)local_18 & 0xff;
                              if ((local_78[(uint)local_18 & 0xff] == 1) &&
                                 ((char)local_c != (char)local_18)) {
                                cVar12 = (char)*local_1c;
                                puVar16 = local_1c;
                                while ((cVar12 != '\0' && (cVar12 != ' '))) {
                                  if ((cVar12 == " WDSTABC01"[(uint)local_18 & 0xff]) &&
                                     (*(char *)((int)puVar16 + 1) != '=')) goto LAB_00488b07;
                                  pcVar7 = (char *)((int)puVar16 + 1);
                                  puVar16 = (uint *)((int)puVar16 + 1);
                                  cVar12 = *pcVar7;
                                }
                                goto LAB_00488b13;
                              }
                            }
LAB_00488b07:
                            puVar16 = local_1c;
                            if ((char)local_c == '\x01') goto LAB_00488d11;
                            uVar5 = 1;
                          }
                          else {
                            local_8 = (int *)CONCAT31(local_8._1_3_,9);
                            piVar22 = local_8;
                            local_8._0_1_ = '\t';
                            cVar12 = (byte)local_8;
                            local_8 = piVar22;
                            do {
                              if (cVar12 != '\x01') {
                                if ((local_78[(uint)local_8 & 0xff] == 0) ||
                                   ((local_78[(uint)local_8 & 0xff] == 1 &&
                                    (pcVar7 = FUN_0048f250((char *)local_1c,
                                                           " WDSTABC01"[(uint)local_8 & 0xff],0),
                                    pcVar7 == (char *)0x0)))) {
                                  uVar5 = (uint)local_8 & 0xff;
                                  if ((byte)local_8 != '\0') goto LAB_00488b13;
                                  break;
                                }
                              }
                              cVar12 = (byte)local_8 + -1;
                              local_8 = (int *)CONCAT31(local_8._1_3_,cVar12);
                            } while (cVar12 != '\0');
                            local_8 = (int *)CONCAT31(local_8._1_3_,9);
                            puVar16 = local_78 + 9;
                            do {
                              if (*puVar16 == 4) {
                                bVar4 = 0;
                                iVar14 = 0;
                                do {
                                  if (local_3c[iVar14] == (byte)local_8) {
                                    pcVar7 = FUN_0048f250(" WDSTABC01",(&DAT_004b5e84)[iVar14],0);
                                    bVar4 = (char)pcVar7 + 0x74;
                                  }
                                  iVar14 = iVar14 + 1;
                                } while (iVar14 < 5);
                                if (bVar4 != 0) {
                                  for (puVar15 = local_1c; (char)*puVar15 != '\0';
                                      puVar15 = (uint *)((int)puVar15 + 1)) {
                                    if (((char)*puVar15 == " WDSTABC01"[bVar4]) &&
                                       (*(char *)((int)puVar15 + 1) != '=')) {
                                      bVar4 = 1;
                                      goto LAB_00488a9e;
                                    }
                                  }
                                  bVar4 = 0;
LAB_00488a9e:
                                  uVar5 = bVar4 - 1 & (uint)local_8;
                                }
                              }
                              cVar12 = (byte)local_8 + -1;
                              local_8 = (int *)CONCAT31(local_8._1_3_,cVar12);
                              puVar16 = puVar16 + -1;
                            } while (cVar12 != '\0');
                            puVar15 = local_50;
                            if ((char)uVar5 == '\0') goto LAB_00488aba;
                          }
LAB_00488b13:
                          local_4c = uVar5 & 0xff;
                          uVar8 = local_4c;
                          FUN_004891c4(local_14,local_28,local_4c,*puVar15,(int)DAT_004ccf7c,0);
                          if ((local_40 != 0) && ((byte)uVar5 != 1)) {
                            local_3c[local_44] = (byte)uVar5;
                            local_78[uVar5 & 0xff] = 4;
                          }
                          *puVar15 = uVar8;
                          iVar14 = local_44;
                        }
                        else {
                          *(byte *)((int)puVar15 + 3) = 0;
                          *(byte *)puVar15 = bVar4;
                        }
                      }
                      local_44 = iVar14 + 1;
                    } while (iVar14 + 1 < 4);
                    local_2c = local_2c + 1;
                  } while (local_2c < 2);
                }
                piVar22 = local_18;
                local_20 = (int *)0x1;
                if (local_30 == 0) {
                  puVar16 = local_1c;
                  do {
                    puVar15 = puVar16;
                    puVar16 = (uint *)((int)puVar15 + 1);
                    cVar12 = *(char *)puVar16;
                    piVar22 = local_10;
                    uVar5 = local_34;
                    if ((cVar12 == '\0') || (cVar12 == ' ')) {
                      if ((local_78[(uint)local_18 & 0xff] != 3) &&
                         ((local_18._2_1_ == '\0' && (piVar13 = local_18, local_18._3_1_ == '\0'))))
                      goto LAB_00488c12;
                      break;
                    }
                  } while ((cVar12 != " WDSTABC01"[(uint)local_18 & 0xff]) ||
                          (*(char *)((int)puVar15 + 2) == '='));
                  if (((((char)local_c != '\x01') || (local_c._2_1_ != '\0')) ||
                      (piVar13 = local_c, local_c._3_1_ != '\0')) &&
                     ((((char)local_10 != '\x01' || (local_10._2_1_ != '\0')) ||
                      (piVar13 = local_10, local_10._3_1_ != '\0')))) {
                    local_2c = 0;
                    do {
                      puVar16 = &local_10;
                      if (local_2c == 0) {
                        puVar16 = &local_c;
                      }
                      if ((*(byte *)((int)puVar16 + 2) == 0) && (*(byte *)((int)puVar16 + 3) == 0))
                      {
                        bVar4 = (byte)*puVar16;
                        uVar5 = local_78[bVar4];
                        if ((uVar5 == 1) || (uVar5 == 4)) {
                          uVar8 = (uint)bVar4;
                          if (uVar5 == 4) {
                            iVar14 = 0;
                            do {
                              if (local_3c[iVar14] == bVar4) {
                                pcVar7 = FUN_0048f250(" WDSTABC01",(&DAT_004b5e84)[iVar14],0);
                                uVar8 = (uint)(byte)((char)pcVar7 + 0x74);
                              }
                              iVar14 = iVar14 + 1;
                            } while (iVar14 < 5);
                          }
                          puVar15 = local_1c;
                          do {
                            puVar1 = puVar15;
                            puVar15 = (uint *)((int)puVar1 + 1);
                            if (*(char *)puVar15 == '\0') {
                              local_20 = (int *)*puVar16;
                              break;
                            }
                          } while ((*(char *)puVar15 != " WDSTABC01"[uVar8]) ||
                                  (*(char *)((int)puVar1 + 2) == '='));
                        }
                      }
                      local_2c = local_2c + 1;
                    } while (local_2c < 2);
                    goto LAB_00488ce1;
                  }
LAB_00488c12:
                  local_20 = piVar13;
                  FUN_004891c4(local_14,local_28,(int)local_20,(int)local_c,(int)piVar22,uVar5);
                }
                else {
                  local_18 = (int *)0x0;
                  local_20 = piVar22;
LAB_00488ce1:
                  piVar22 = local_10;
                  uVar5 = local_34;
                  piVar13 = local_20;
                  if (local_30 == 0) goto LAB_00488c12;
                  if ((char)local_20 != (char)local_c) {
LAB_00488cff:
                    piVar22 = DAT_004ccf7c;
                    uVar5 = 0;
                    goto LAB_00488c12;
                  }
                  if (local_20._1_1_ != local_c._1_1_) goto LAB_00488cff;
                }
                local_c = (int *)(~-(uint)(local_30 != 0) & (uint)local_20);
                local_34 = local_34 >> 8;
              }
              local_34 = local_34 << 8;
            }
          }
          else {
            local_34 = CONCAT31(local_34._1_3_,(char)*puVar16);
            local_1c = puVar16;
          }
        }
        else {
          local_28 = (int)(char)*puVar16 - 0x30;
          local_1c = puVar16;
        }
LAB_00488c3e:
        uVar5 = *local_1c;
        puVar16 = (uint *)((int)local_1c + 1);
        local_1c = puVar16;
      } while ((char)uVar5 != '\0');
      if (local_14[5] < 1) goto LAB_00488d58;
      iVar14 = FUN_00489178(local_14,'\x03');
      iVar6 = FUN_00489178(local_14,'\x04');
      iVar20 = FUN_00489178(local_14,'\x02');
      local_8 = (int *)0x0;
      if (iVar14 != 0) {
        local_8 = (int *)0x3;
        FUN_004891c4(local_14,iVar14,3,(int)DAT_004ccf7c,(int)DAT_004ccf7c,0x2b);
      }
      if (iVar6 != 0) {
        local_8 = (int *)CONCAT31(local_8._1_3_,4);
        FUN_004891c4(local_14,iVar6,(int)local_8,(int)DAT_004ccf7c,(int)DAT_004ccf7c,0x2b);
      }
      if (iVar20 != 0) {
        local_8 = (int *)CONCAT31(local_8._1_3_,2);
        FUN_004891c4(local_14,iVar20,(int)local_8,(int)DAT_004ccf7c,(int)DAT_004ccf7c,0x2b);
      }
      local_8 = (int *)local_14[5];
      piVar22 = local_14;
      if ((int)local_8 < 1) {
        local_8 = (int *)0x0;
      }
      for (; local_14 = piVar22, 0 < (int)local_8; local_8 = (int *)local_8[1]) {
        local_24 = 0;
        do {
          if (local_24 == 0) {
            pbVar3 = (byte *)(local_8 + 3);
            pbVar17 = (byte *)(local_8 + 2);
          }
          else {
            pbVar3 = (byte *)(local_8 + 2);
            pbVar17 = (byte *)(local_8 + 3);
          }
          if (2 < pbVar3[1]) {
            bVar4 = *pbVar3;
            if ((bVar4 == pbVar17[2]) || ((bVar4 == *pbVar17 && (pbVar17[1] < 3)))) {
              if (param_2 != (int *)0x0) {
                iVar14 = FUN_0048f43e(param_1);
                *param_2 = iVar14 + (int)param_1;
              }
              goto LAB_00488638;
            }
            local_28 = (uint)bVar4;
            iVar14 = 0;
            do {
              puVar10 = FUN_0046f980(0x18,(uint *)s___AUINST___004c62b8,0xfffffffe,8);
              if (puVar10 == (ushort *)0x0) {
                puVar10 = (ushort *)0x0;
              }
              else {
                puVar10[0] = 0;
                puVar10[1] = 0;
                puVar10[2] = 0;
                puVar10[3] = 0;
              }
              *(uint *)(puVar10 + 4) = local_28;
              *(int **)(puVar10 + 6) = DAT_004ccf7c;
              puVar10[8] = 7;
              puVar10[9] = 0;
              puVar10[10] = 4;
              puVar10[0xb] = 0;
              FUN_00485d0d(local_14 + 3,(int *)puVar10,(iVar14 == 0) + 1,local_8);
              iVar14 = iVar14 + 1;
            } while (iVar14 < 2);
            pbVar3[1] = pbVar3[1] - 2;
            if (*pbVar17 == *pbVar3) {
              pbVar17[1] = pbVar17[1] - 2;
            }
          }
          local_24 = local_24 + 1;
        } while ((int)local_24 < 2);
        piVar22 = local_14;
      }
      pvVar18 = (void *)piVar22[5];
      if (0 < (int)pvVar18) goto LAB_00488eff;
      for (pvVar18 = (void *)0x0; 0 < (int)pvVar18; pvVar18 = *(void **)((int)pvVar18 + 4)) {
LAB_00488eff:
        if (*(int *)((int)pvVar18 + 0x10) == 7) {
          pvVar11 = *(void **)((int)pvVar18 + 4);
          if (0 < (int)pvVar11) goto LAB_00488f12;
          for (pvVar11 = (void *)0x0; 0 < (int)pvVar11; pvVar11 = *(void **)((int)pvVar11 + 4)) {
LAB_00488f12:
            if ((*(int *)((int)pvVar11 + 0x10) == 7) &&
               (*(char *)((int)pvVar11 + 8) == *(char *)((int)pvVar18 + 8))) {
              FUN_0048e418(pvVar11);
              FUN_0048e418(pvVar18);
              pvVar18 = (void *)piVar22[5];
              if ((int)pvVar18 < 1) {
                pvVar18 = (void *)0x0;
              }
              break;
            }
            cVar12 = *(char *)((int)pvVar18 + 8);
            if ((((*(char *)((int)pvVar11 + 8) == cVar12) ||
                 (*(char *)((int)pvVar11 + 0xc) == cVar12)) ||
                (*(char *)((int)pvVar11 + 10) == cVar12)) ||
               (*(char *)((int)pvVar11 + 0xe) == cVar12)) break;
          }
        }
      }
      pvVar18 = (void *)piVar22[5];
      if (0 < (int)pvVar18) goto LAB_00488f8e;
      pvVar18 = (void *)0x0;
      while (0 < (int)pvVar18) {
LAB_00488f8e:
        cVar12 = '\0';
        if (*(char *)((int)pvVar18 + 0xc) == '\b') {
          iVar14 = *(int *)((int)pvVar18 + 0x10);
          if ((iVar14 == 0) || (iVar14 == 1)) {
LAB_00488fcb:
            *(undefined4 *)((int)pvVar18 + 0x10) = 0;
            param_2 = (int *)(uint)(byte)(cVar12 + 8);
LAB_00488ff7:
            *(int **)((int)pvVar18 + 0xc) = param_2;
            goto LAB_00488fae;
          }
          if ((((iVar14 != 2) && (iVar14 != 3)) && (iVar14 != 4)) && (iVar14 != 5))
          goto LAB_00488fae;
LAB_00488ffc:
          pvVar18 = (void *)FUN_0048e418(pvVar18);
        }
        else {
          if (*(char *)((int)pvVar18 + 0xc) == '\t') {
            iVar14 = *(int *)((int)pvVar18 + 0x10);
            if (iVar14 == 0) goto LAB_00488ffc;
            if (iVar14 == 2) {
              cVar12 = '\x01';
              goto LAB_00488fcb;
            }
            if (iVar14 == 3) {
              *(undefined4 *)((int)pvVar18 + 0x10) = 6;
              param_2 = DAT_004ccf7c;
              goto LAB_00488ff7;
            }
          }
LAB_00488fae:
          pvVar18 = *(void **)((int)pvVar18 + 4);
        }
      }
      piVar13 = (int *)piVar22[5];
      if ((int)piVar13 < 1) {
        piVar13 = (int *)0x0;
      }
      for (piVar19 = (int *)piVar13[1]; 0 < (int)piVar19; piVar19 = (int *)piVar19[1]) {
        if (((((char)piVar19[3] != '\0') && ((char)piVar19[3] == (char)piVar13[2])) ||
            ((*(char *)((int)piVar19 + 0xe) != '\0' &&
             (*(char *)((int)piVar19 + 0xe) == (char)piVar13[2])))) ||
           ((((char)piVar19[2] != '\0' && ((char)piVar19[2] == (char)piVar13[2])) &&
            (piVar19[4] != 0)))) {
          FUN_0049145f(local_78,0x28);
          FUN_0049145f(local_a0,0x28);
          for (piVar13 = piVar19; 0 < (int)piVar13; piVar13 = (int *)piVar13[1]) {
            if ((((piVar19 < piVar13) &&
                 ((*(byte *)(piVar13 + 3) == 0 || (local_78[*(byte *)(piVar13 + 3)] == 0)))) &&
                ((*(byte *)((int)piVar13 + 0xe) == 0 ||
                 (local_78[*(byte *)((int)piVar13 + 0xe)] == 0)))) &&
               ((bVar4 = *(byte *)(piVar13 + 2), bVar4 == 0 ||
                ((local_78[bVar4] == 0 && (local_a0[bVar4] == 0)))))) {
              FUN_00485d0d(piVar22 + 3,piVar13,2,piVar19);
              break;
            }
            local_78[*(byte *)(piVar13 + 2)] = 1;
            local_a0[*(byte *)(piVar13 + 3)] = 1;
            local_a0[*(byte *)((int)piVar13 + 0xe)] = 1;
          }
        }
        piVar13 = piVar19;
      }
      if (piVar22[1] == 0) {
        puVar10 = FUN_0046f980(0x400,(uint *)"scode.cpp",0x29e,0);
        piVar22[1] = (int)puVar10;
      }
      if (piVar22[6] == 0) {
        puVar10 = FUN_0046f980(0x400,(uint *)"scode.cpp",0x2a0,0);
        piVar22[6] = (int)puVar10;
      }
      iVar14 = piVar22[5];
      iVar6 = piVar22[1];
      if (0 < iVar14) goto LAB_00489141;
      for (iVar14 = 0; 0 < iVar14; iVar14 = *(int *)(iVar14 + 4)) {
LAB_00489141:
        iVar6 = (**(code **)*piVar22)(iVar6,iVar14);
      }
      piVar22[2] = iVar6 - piVar22[1];
      iVar14 = (**(code **)(*piVar22 + 4))(piVar22[6]);
      uVar9 = 1;
      piVar22[7] = iVar14 - piVar22[6];
    }
    FUN_004885f3((int)local_14);
  }
  return uVar9;
}

