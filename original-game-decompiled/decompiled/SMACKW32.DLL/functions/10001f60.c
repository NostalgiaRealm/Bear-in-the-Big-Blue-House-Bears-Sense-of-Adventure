/* SMACKW32.DLL 10001f60 _SmackBufferBlit@32 | reconstructed */

undefined4
_SmackBufferBlit_32(int *param_1,HDC param_2,int param_3,int param_4,uint param_5,uint param_6,
                   uint param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  BOOL BVar9;
  HWND pHVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 *puVar18;
  bool bVar19;
  bool local_225;
  int *local_220;
  undefined4 local_210;
  int local_1fc;
  HPALETTE local_1f8;
  int local_1f4;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  int local_1b0;
  int local_1ac;
  short local_e0;
  short local_dc;
  short local_d8;
  int local_a4;
  int local_a0;
  tagPOINT local_9c;
  tagPOINT local_94;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  tagRECT local_7c;
  undefined4 local_6c [4];
  int local_5c;
  int local_48;
  undefined4 local_4;
  
                    /* 0x1f60  12  _SmackBufferBlit@32 */
  local_210 = 0;
  bVar6 = false;
  bVar7 = false;
  bVar5 = false;
  bVar19 = true;
  uVar16 = 0;
  if (param_1 != (int *)0x0) {
    if (param_1[0x129] == 2) {
      iVar11 = param_1[0x12d];
      if (iVar11 < param_1[300]) {
        param_1[0x12d] = iVar11 + 1;
        piVar8 = param_1 + 299;
        *(int *)*piVar8 = param_3;
        iVar11 = *piVar8;
        *piVar8 = iVar11 + 4;
        *(int *)(iVar11 + 4) = param_4;
        iVar11 = *piVar8;
        *piVar8 = iVar11 + 4;
        *(uint *)(iVar11 + 4) = param_5;
        iVar11 = *piVar8;
        *piVar8 = iVar11 + 4;
        *(uint *)(iVar11 + 4) = param_6;
        iVar11 = *piVar8;
        *piVar8 = iVar11 + 4;
        *(uint *)(iVar11 + 4) = param_7;
        iVar11 = *piVar8;
        *piVar8 = iVar11 + 4;
        *(uint *)(iVar11 + 4) = param_8;
        *piVar8 = *piVar8 + 4;
        param_1[0x12e] = (int)param_2;
        return 0;
      }
    }
    param_1[0x111] = 1;
    if (param_1[3] == 0) {
      local_225 = param_2 == (HDC)0x0;
      if (local_225) {
        param_2 = GetDC((HWND)param_1[0x119]);
      }
      if (param_1[0x116] == 0) {
        FUN_100032c0((int)param_1);
      }
      local_1f8 = SelectPalette(param_2,(HPALETTE)param_1[0x116],0);
      RealizePalette(param_2);
      if (param_1[0x110] != 0) {
        local_210 = 0x100;
        if (!local_225) {
          SelectPalette(param_2,local_1f8,0);
          param_2 = GetDC((HWND)param_1[0x119]);
          local_1f8 = SelectPalette(param_2,(HPALETTE)param_1[0x116],0);
          RealizePalette(param_2);
        }
        local_225 = true;
        param_5 = 0;
        param_6 = 0;
        param_7 = param_1[4];
        param_8 = param_1[5];
        param_1[0x110] = 0;
        param_1[0x129] = 0;
      }
      if (param_1[0x129] != 1) goto LAB_100031f7;
      if (param_1[0x12d] != 0) {
        do {
          piVar8 = (int *)param_1[299];
          piVar17 = param_1 + 299;
          param_3 = *piVar8;
          *piVar17 = (int)(piVar8 + 1);
          param_4 = piVar8[1];
          *piVar17 = (int)(piVar8 + 2);
          param_5 = piVar8[2];
          *piVar17 = (int)(piVar8 + 3);
          param_6 = piVar8[3];
          *piVar17 = (int)(piVar8 + 4);
          param_7 = piVar8[4];
          *piVar17 = (int)(piVar8 + 5);
          param_8 = piVar8[5];
          *piVar17 = (int)(piVar8 + 6);
LAB_100031f7:
          if ((param_7 != 0) && (param_8 != 0)) {
            if (param_1[2] == 4) {
              if (bVar19) {
                FUN_10001f20((int)param_1);
                if (*param_1 == 0) {
                  DAT_100159b8 = -DAT_100159b8;
                }
                SetStretchBltMode(param_2,3);
              }
              uVar4 = param_1[5];
              local_d8 = (short)(((ulonglong)param_8 * (ulonglong)(uint)param_1[9]) /
                                (ulonglong)uVar4);
              local_dc = (short)(((ulonglong)param_7 * (ulonglong)(uint)param_1[8]) /
                                (ulonglong)(uint)param_1[4]);
              local_e0 = (short)(((ulonglong)param_6 * (ulonglong)(uint)param_1[9]) /
                                (ulonglong)uVar4);
              StretchDIBits(param_2,(int)(short)((short)param_3 +
                                                (short)(((ulonglong)param_5 *
                                                        (ulonglong)(uint)param_1[8]) /
                                                       (ulonglong)(uint)param_1[4])),
                            (int)(short)((short)param_4 + local_e0),(int)local_dc,(int)local_d8,
                            (int)(short)param_5,
                            (int)(short)(((short)uVar4 - (short)param_8) - (short)param_6),
                            (int)(short)param_7,(int)(short)param_8,(void *)param_1[0x112],
                            (BITMAPINFO *)&DAT_100159b0,1,0xcc0020);
            }
            else if (param_1[2] == 5) {
              if (param_1[0x121] != 0) {
                if (bVar19) {
                  piVar8 = param_1 + 0x119;
                  local_9c.x = 0;
                  local_9c.y = 0;
                  ClientToScreen((HWND)*piVar8,&local_9c);
                  BVar9 = IsWindowVisible((HWND)*piVar8);
                  if (BVar9 == 0) break;
                  pHVar10 = GetForegroundWindow();
                  if ((pHVar10 == (HWND)*piVar8) ||
                     (BVar9 = IsChild(pHVar10,(HWND)*piVar8), BVar9 != 0)) {
                    if (param_1[0x123] == 0) {
                      local_88 = 0;
                      local_8c = 0;
                      local_84 = GetSystemMetrics(0);
                      local_80 = GetSystemMetrics(1);
                      SystemParametersInfoA(0x30,0,param_1 + 0x125,0);
                      for (pHVar10 = (HWND)*piVar8; pHVar10 != (HWND)0x0;
                          pHVar10 = GetParent(pHVar10)) {
                        GetWindowRect(pHVar10,&local_7c);
                        if ((local_84 <= local_7c.right - local_7c.left) &&
                           (local_80 <= local_7c.bottom - local_7c.top)) {
                          param_1[0x125] = local_8c;
                          param_1[0x126] = local_88;
                          param_1[0x127] = local_84;
                          param_1[0x128] = local_80;
                          break;
                        }
                      }
                    }
                    param_1[0x123] = 1;
                    if (param_1[0x124] == 0) {
                      param_1[0x124] = 1;
                      param_5 = 0;
                      param_6 = 0;
                      param_7 = param_1[4];
                      param_8 = param_1[5];
                      param_1[0x129] = 0;
                      local_210 = 0x100;
                      if ((param_1[0x120] & 8U) != 0) {
                        param_2 = GetDC((HWND)*piVar8);
                        local_225 = true;
                        PatBlt(param_2,0,0,param_1[8],param_1[9],0x42);
                      }
                    }
                    local_a4 = param_3 + local_9c.x;
                    local_a0 = param_4 + local_9c.y;
                    if (param_1[0x122] != 0) {
                      local_1ac = param_3;
                      local_1b0 = param_4;
                      local_1b4 = param_5;
                      local_1b8 = param_6;
                      local_1bc = param_7;
                      local_1c0 = param_8;
                      if (param_1[0x129] == 1) {
                        local_1fc = param_1[0x12d];
                      }
                      else {
                        local_1fc = 0;
                      }
                      bVar7 = true;
                      local_220 = (int *)param_1[299];
                      local_94.y = 0;
                      local_94.x = 0;
                      if ((HWND)*piVar8 != (HWND)0x0) {
                        ClientToScreen((HWND)*piVar8,&local_94);
                      }
                      while( true ) {
                        if (param_1[7] != 0) {
                          local_1c0 = local_1c0 * 2;
                          local_1bc = local_1bc * 2;
                          local_1b8 = local_1b8 * 2;
                          local_1b4 = local_1b4 * 2;
                        }
                        local_1f4 = _SmackCheckCursor_20
                                              ((HWND)0x0,local_94.x + local_1b4 + local_1ac,
                                               local_94.y + local_1b8 + local_1b0,local_1bc,
                                               local_1c0);
                        bVar19 = local_1fc == 0;
                        local_1fc = local_1fc + -1;
                        if ((bVar19) || (local_1f4 != 0)) break;
                        local_1ac = *local_220;
                        local_1b0 = local_220[1];
                        local_1b4 = local_220[2];
                        local_1b8 = local_220[3];
                        local_1bc = local_220[4];
                        local_1c0 = local_220[5];
                        local_220 = local_220 + 6;
                      }
                    }
LAB_100029b4:
                    if (param_1[7] == 0) {
                      iVar12 = param_5 + local_a4;
                      iVar13 = param_6 + local_a0;
                      iVar14 = param_7 + iVar12;
                      iVar15 = param_8 + iVar13;
                      iVar11 = param_1[0x127];
                      if ((((iVar12 < iVar11) && (iVar1 = param_1[0x125], iVar1 < iVar14)) &&
                          (iVar2 = param_1[0x126], iVar2 < iVar15)) &&
                         (iVar3 = param_1[0x128], iVar13 < iVar3)) {
                        if (iVar12 < iVar1) {
                          param_5 = param_5 + (iVar1 - iVar12);
                          param_7 = param_7 - (iVar1 - iVar12);
                        }
                        if (iVar13 < iVar2) {
                          param_6 = param_6 + (iVar2 - iVar13);
                          param_8 = param_8 - (iVar2 - iVar13);
                        }
                        if ((iVar14 <= iVar11) ||
                           (param_7 = param_7 + (iVar11 - iVar14), param_7 != 0)) {
                          if (iVar3 < iVar15) {
                            param_8 = param_8 + (iVar3 - iVar15);
                            goto joined_r0x10002c7a;
                          }
                          goto LAB_10002c80;
                        }
                      }
                    }
                    else {
                      iVar11 = local_a4 + param_5 * 2;
                      iVar12 = local_a0 + param_6 * 2;
                      iVar13 = iVar11 + param_7 * 2;
                      iVar14 = iVar12 + param_8 * 2;
                      iVar15 = param_1[0x127];
                      if (((iVar11 < iVar15) && (iVar1 = param_1[0x125], iVar1 < iVar13)) &&
                         ((iVar2 = param_1[0x126], iVar2 < iVar14 &&
                          (iVar3 = param_1[0x128], iVar12 < iVar3)))) {
                        if (iVar11 < iVar1) {
                          iVar11 = (iVar1 - iVar11) / 2;
                          param_5 = param_5 + iVar11;
                          param_7 = param_7 - iVar11;
                        }
                        if (iVar12 < iVar2) {
                          iVar11 = (iVar2 - iVar12) / 2;
                          param_6 = param_6 + iVar11;
                          param_8 = param_8 - iVar11;
                        }
                        if ((iVar13 <= iVar15) ||
                           (param_7 = param_7 + (iVar15 - iVar13) / 2, param_7 != 0)) {
                          if (iVar3 < iVar14) {
                            param_8 = param_8 + (iVar3 - iVar14) / 2;
joined_r0x10002c7a:
                            if (param_8 == 0) goto LAB_10003160;
                          }
LAB_10002c80:
                          if ((param_1[0x120] & 0xc0000000U) != 0) {
                            local_a4 = local_a4 * 2;
                          }
                          if (!bVar6) {
                            puVar18 = local_6c;
                            for (iVar11 = 0x1b; iVar11 != 0; iVar11 = iVar11 + -1) {
                              *puVar18 = 0;
                              puVar18 = puVar18 + 1;
                            }
                            local_6c[1] = 1;
                            local_4 = 0x200;
                            local_6c[0] = 0x6c;
                            do {
                              piVar8 = (int *)param_1[0x11f];
                              iVar11 = (**(code **)(*piVar8 + 100))(piVar8,0,local_6c,1,0);
                              if (iVar11 != -0x7789fe3e) {
                                if (iVar11 == 0) {
                                  bVar6 = true;
                                  goto LAB_10002d3f;
                                }
                                break;
                              }
                              piVar8 = (int *)param_1[0x11f];
                              iVar11 = (**(code **)(*piVar8 + 0x6c))(piVar8);
                            } while (iVar11 == 0);
                            goto LAB_10002509;
                          }
LAB_10002d3f:
                          _SmackBlit_44(param_1[0x121],local_5c * local_a0 + local_48 + local_a4,
                                        local_5c,param_5,param_6,param_1[0x112],param_1[6],param_5,
                                        param_6,param_7,param_8);
                        }
                      }
                    }
                    goto LAB_10003160;
                  }
                  if (param_1[0x124] != 0) {
                    param_1[0x124] = 0;
                    local_225 = true;
                    param_2 = GetDC((HWND)*piVar8);
                    param_5 = 0;
                    param_6 = 0;
                    param_7 = param_1[4];
                    param_8 = param_1[5];
                    local_210 = 0x100;
                    param_1[0x129] = 0;
                  }
LAB_10002509:
                  bVar5 = true;
                }
                else if (!bVar5) {
                  local_a4 = param_3 + local_9c.x;
                  local_a0 = param_4 + local_9c.y;
                  goto LAB_100029b4;
                }
              }
              if (param_1[7] == 0) {
                if (DAT_10014024 == 0) {
                  (*DAT_100159a8)(param_2,param_5 + param_3,param_6 + param_4,param_7,param_8,
                                  param_1[0x117],param_5,param_6);
                }
                else {
                  BitBlt(param_2,param_5 + param_3,param_6 + param_4,param_7,param_8,
                         (HDC)param_1[0x117],param_5,param_6,0xcc0020);
                }
              }
              else {
                uVar4 = param_1[5];
                if (DAT_10014024 == 0) {
                  (*DAT_100159a4)(param_2,param_3 + (int)(((ulonglong)param_5 *
                                                          (ulonglong)(uint)param_1[8]) /
                                                         (ulonglong)(uint)param_1[4]),
                                  (int)(((ulonglong)param_6 * (ulonglong)(uint)param_1[9]) /
                                       (ulonglong)uVar4) + param_4,
                                  (int)(((ulonglong)param_7 * (ulonglong)(uint)param_1[8]) /
                                       (ulonglong)(uint)param_1[4]),
                                  (int)(((ulonglong)param_8 * (ulonglong)(uint)param_1[9]) /
                                       (ulonglong)uVar4),param_1[0x117],param_5,param_6,param_7,
                                  param_8);
                }
                else {
                  StretchBlt(param_2,param_3 + (int)(((ulonglong)param_5 *
                                                     (ulonglong)(uint)param_1[8]) /
                                                    (ulonglong)(uint)param_1[4]),
                             (int)(((ulonglong)param_6 * (ulonglong)(uint)param_1[9]) /
                                  (ulonglong)uVar4) + param_4,
                             (int)(((ulonglong)param_7 * (ulonglong)(uint)param_1[8]) /
                                  (ulonglong)(uint)param_1[4]),
                             (int)(((ulonglong)param_8 * (ulonglong)(uint)param_1[9]) /
                                  (ulonglong)uVar4),(HDC)param_1[0x117],param_5,param_6,param_7,
                             param_8,0xcc0020);
                }
              }
            }
          }
LAB_10003160:
          bVar19 = false;
          if ((param_1[0x129] != 1) ||
             (iVar11 = param_1[0x12d], param_1[0x12d] = iVar11 + -1, iVar11 + -1 == 0)) break;
        } while( true );
      }
      if (bVar6) {
        (**(code **)(*(int *)param_1[0x11f] + 0x80))((int *)param_1[0x11f],local_48);
      }
      if (bVar7) {
        _SmackRestoreCursor_4(local_1f4);
      }
      SelectPalette(param_2,local_1f8,0);
      uVar16 = local_210;
      if (local_225) {
        ReleaseDC((HWND)param_1[0x119],param_2);
      }
    }
    else {
      uVar16 = local_210;
      if (param_1[2] != 3) {
        FUN_10001f20((int)param_1);
        FUN_100012c0((int)param_1);
        uVar16 = 0x100;
      }
    }
  }
  return uVar16;
}

