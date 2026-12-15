/* SMACKW32.DLL 100012f0 _SmackBufferOpen@24 | reconstructed */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * _SmackBufferOpen_24(HWND param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                          uint param_6)

{
  LOGPALETTE *pLVar1;
  bool bVar2;
  DWORD DVar3;
  HDC pHVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  HPALETTE pHVar9;
  UINT UVar10;
  uint *puVar11;
  undefined4 *puVar12;
  HINSTANCE hInstance;
  HWND pHVar13;
  HDC pHVar14;
  HGDIOBJ pvVar15;
  uint *puVar16;
  uint uVar17;
  PALETTEENTRY *pPVar18;
  uint *puVar19;
  int *piVar20;
  uint *puVar21;
  BOOL bForceBkgd;
  LPVOID lpParam;
  byte local_6e9;
  uint local_6e8 [9];
  undefined4 uStack_6c4;
  undefined4 uStack_680;
  int local_67c [79];
  undefined4 local_540 [79];
  LOGPALETTE local_404 [128];
  
                    /* 0x12f0  20  _SmackBufferOpen@24 */
  local_540[0] = CONCAT31(local_540[0]._1_3_,(param_2 & 0x80) != 0);
  uVar17 = param_2 & 0xfffffc7f;
  if (DAT_10014034 == 0) {
    DVar3 = GetVersion();
    DAT_1001599c = (-(uint)((byte)DVar3 < 4) & 0x10000) + 0xa0000;
    pHVar4 = GetDC((HWND)0x0);
    iVar5 = GetDeviceCaps(pHVar4,0xc);
    iVar6 = GetDeviceCaps(pHVar4,0xe);
    DAT_10014034 = iVar5 * iVar6;
    if (0x18 < DAT_10014034) {
      DAT_10014034 = 0x18;
    }
    DAT_10014034 = 1 << ((byte)DAT_10014034 & 0x1f);
    DAT_10015dd8 = 0x100;
    if (DAT_10014034 < 0x100) {
      DAT_10015dd8 = DAT_10014034;
    }
    if (DAT_10014034 == 0x100) {
      iVar5 = GetDeviceCaps(pHVar4,0x18);
      DAT_10015994 = iVar5 / 2;
    }
    else {
      DAT_10015994 = 0;
    }
    uVar7 = 0;
    puVar12 = &DAT_100159b0;
    for (iVar5 = 0x10a; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    do {
      (&DAT_100159d8)[uVar7] = (short)uVar7;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x100);
    local_404[0].palVersion = 0x300;
    local_404[0].palNumEntries = 0x100;
    pPVar18 = local_404[0].palPalEntry;
    for (iVar5 = 0x100; iVar5 != 0; iVar5 = iVar5 + -1) {
      pPVar18->peRed = '\0';
      pPVar18->peGreen = '\0';
      pPVar18->peBlue = '\0';
      pPVar18->peFlags = '\0';
      pPVar18 = pPVar18 + 1;
    }
    pBVar8 = &local_404[0].palPalEntry[0].peFlags;
    do {
      *pBVar8 = '\x04';
      pBVar8 = pBVar8 + 4;
    } while (pBVar8 < &stack0x00000003);
    bForceBkgd = 1;
    pHVar9 = CreatePalette(local_404);
    pHVar9 = SelectPalette(pHVar4,pHVar9,bForceBkgd);
    RealizePalette(pHVar4);
    pHVar9 = SelectPalette(pHVar4,pHVar9,1);
    DeleteObject(pHVar9);
    ReleaseDC((HWND)0x0,pHVar4);
  }
  pHVar4 = GetDC((HWND)0x0);
  UVar10 = GetSystemPaletteUse(pHVar4);
  if (UVar10 == 2) {
    DAT_100159a0 = 1;
  }
  else {
    DAT_100159a0 = DAT_10015994;
  }
  ReleaseDC((HWND)0x0,pHVar4);
  if (param_5 == 0) {
    param_5 = param_3;
  }
  if (param_6 == 0) {
    param_6 = param_4;
  }
  if ((param_5 == param_3) && (param_6 == param_4)) {
    local_6e9 = 0;
  }
  else {
    local_6e9 = 1;
  }
  if (((param_5 << 2) % param_3 == 0) && ((param_6 << 2) % param_4 == 0)) {
    local_67c[0] = (uint)local_67c[0]._1_3_ << 8;
  }
  else {
    local_67c[0] = CONCAT31(local_67c[0]._1_3_,1);
  }
  uVar7 = 6;
  if (uVar17 != 0) {
    uVar7 = uVar17 + 1;
  }
  do {
    switch(uVar7) {
    case 2:
      if ((param_3 < 0x141) && (param_4 < 0xf1)) {
joined_r0x10001599:
        if ((local_6e9 == 0) && (bVar2 = FUN_10001ec0(), bVar2)) goto LAB_10001665;
      }
      break;
    case 3:
    case 4:
      if ((param_3 < 0x141) && (param_4 < 0xc9)) goto joined_r0x10001599;
      break;
    case 5:
      FUN_10001d50();
      goto LAB_10001665;
    case 6:
      local_6e8[0] = local_6e8[0] & 0xffffff00;
      if (DAT_1001402c == 0) {
        FUN_10001db0();
      }
      if (DAT_10014024 == 0) {
        if (DAT_1001402c < 0x20) break;
      }
      else if ((((0xff < DAT_10014034) && (DAT_10014034 < 0x10001)) &&
               (((param_3 * 2 == param_5 && (param_4 * 2 - param_6 == 0)) ||
                ((param_5 == param_3 && (param_6 == param_4)))))) && ((char)local_540[0] == '\0')) {
        local_6e8[0] = CONCAT31(local_6e8[0]._1_3_,1);
        if (DAT_1001403c == 0) {
          FUN_10001e70();
        }
      }
LAB_10001665:
      puVar11 = (uint *)radmalloc(0x4bc);
      if (puVar11 == (uint *)0x0) {
        return (uint *)0x0;
      }
      puVar19 = puVar11;
      for (iVar5 = 0x12f; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar19 = 0;
        puVar19 = puVar19 + 1;
      }
      puVar11[2] = uVar7 - 1;
      puVar11[4] = param_3;
      puVar11[5] = param_4;
      puVar11[6] = puVar11[4] + 7 & 0xfffffff8;
      puVar11[10] = DAT_10014034;
      puVar11[8] = param_5;
      puVar11[9] = param_6;
      puVar11[7] = (uint)local_6e9;
      puVar11[0x10f] = 6;
      uVar17 = (puVar11[5] >> 2) * (puVar11[4] >> 6) >> 1;
      puVar11[300] = uVar17;
      if (uVar17 < 0x10) {
        puVar11[300] = 0x10;
      }
      switch(uVar7) {
      case 2:
        puVar11[0xb] = 0x100;
        puVar11[0xd] = 0;
        puVar11[0xe] = 0x100;
        puVar11[1] = 1;
        puVar11[3] = 1;
        if (param_4 < 0xc9) {
          puVar11[5] = 0xcc;
          param_4 = 0xcc;
        }
        *puVar11 = 1;
        break;
      case 3:
        puVar11[0xb] = 0x100;
        puVar11[0xd] = 0;
        puVar11[0xe] = 0x100;
        puVar11[1] = 1;
        puVar11[3] = 1;
        *puVar11 = 1;
        break;
      case 4:
        puVar11[0xb] = 0x100;
        puVar11[0xd] = 0;
        puVar11[0xe] = 0x100;
        puVar11[1] = 2;
        puVar11[3] = 1;
        puVar11[4] = 0x140;
        puVar11[5] = 200;
        puVar11[0x112] = DAT_1001599c;
        puVar12 = (undefined4 *)radmalloc(64000);
        puVar11[0x113] = (uint)puVar12;
        for (iVar5 = 16000; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar12 = 0;
          puVar12 = puVar12 + 1;
        }
        goto switchD_10001700_default;
      case 5:
        puVar11[0xb] = DAT_10015dd8;
        puVar11[0xd] = DAT_100159a0;
        puVar11[0xe] = DAT_10015dd8 - DAT_100159a0;
        puVar11[1] = 1;
        *puVar11 = (uint)(DAT_10014028 == (code *)0x0);
        break;
      case 6:
        puVar11[0xb] = DAT_10015dd8;
        puVar11[0xd] = DAT_100159a0;
        puVar11[0xe] = DAT_10015dd8 - DAT_100159a0;
        puVar11[1] = (uint)((char)local_67c[0] != '\0');
        if (DAT_10014024 == 0) {
          (*DAT_1001598c)(&DAT_100159b0);
        }
        else {
          DAT_100159b0 = 0x28;
          DAT_100159b8 = -1;
          _DAT_100159c0 = 0;
          _DAT_100159bc = 1;
          _DAT_100159be = 8;
        }
        *puVar11 = (uint)(-1 < DAT_100159b8);
        DAT_100159b8 = DAT_100159b8 * param_4;
        DAT_100159b4 = puVar11[6];
        if (DAT_10014024 == 0) {
          uVar17 = (*DAT_10015998)();
          puVar11[0x117] = uVar17;
        }
        else {
          pHVar4 = GetDC((HWND)0x0);
          pHVar14 = CreateCompatibleDC(pHVar4);
          puVar11[0x117] = (uint)pHVar14;
          ReleaseDC((HWND)0x0,pHVar4);
        }
        puVar19 = puVar11 + 0x117;
        uVar17 = *puVar19;
        if (uVar17 == 0) {
          radfree((int)puVar11);
          return (uint *)0x0;
        }
        puVar21 = puVar11 + 0x112;
        if (DAT_10014024 == 0) {
          uVar17 = (*DAT_10015990)(uVar17,&DAT_100159b0,puVar21);
        }
        else {
          uVar17 = (*DAT_10014028)(uVar17,&DAT_100159b0,1,puVar21,0,0);
        }
        puVar11[0x114] = uVar17;
        pvVar15 = (HGDIOBJ)puVar11[0x114];
        if ((pvVar15 == (HGDIOBJ)0x0) || (*puVar21 == 0)) {
          DeleteDC((HDC)*puVar19);
          radfree((int)puVar11);
          return (uint *)0x0;
        }
        pvVar15 = SelectObject((HDC)*puVar19,pvVar15);
        puVar11[0x115] = (uint)pvVar15;
        if ((DAT_10014020 != (code *)0x0) && ((char)local_6e8[0] != '\0')) {
          puVar19 = puVar11 + 0x11e;
          iVar5 = (*DAT_10014020)(0,puVar19,0);
          if (iVar5 == 0) {
            piVar20 = local_67c;
            for (iVar5 = 0x4f; iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar20 = 0;
              piVar20 = piVar20 + 1;
            }
            puVar12 = local_540;
            for (iVar5 = 0x4f; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar12 = 0;
              puVar12 = puVar12 + 1;
            }
            local_67c[0] = 0x13c;
            local_540[0] = 0x13c;
            iVar5 = (**(code **)(*(int *)*puVar19 + 0x50))((int *)*puVar19,param_1,8);
            if ((iVar5 == 0) &&
               ((**(code **)(*(int *)*puVar19 + 0x2c))((int *)*puVar19,local_67c,local_540),
               (local_67c[1] & 0x8000000U) == 0)) {
              puVar21 = local_6e8;
              for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar21 = 0;
                puVar21 = puVar21 + 1;
              }
              local_6e8[0] = 0x6c;
              puVar21 = puVar11 + 0x11f;
              local_6e8[1] = 1;
              uStack_680 = 0x200;
              iVar5 = (**(code **)(*(int *)*puVar19 + 0x18))((int *)*puVar19,local_6e8,puVar21,0);
              if (iVar5 == 0) {
                if (puVar11[7] == 0) {
                  puVar11[0x120] = 1;
                }
                else if ((param_2 & 0x100) == 0) {
                  if ((param_2 & 0x200) == 0) {
                    puVar11[0x120] = 2;
                  }
                  else {
                    puVar11[0x120] = 8;
                  }
                }
                else {
                  puVar11[0x120] = 4;
                }
                puVar16 = puVar11 + 0x120;
                uVar7 = _SmackDDSurfaceType_4((int *)*puVar21);
                uVar17 = *puVar16;
                *puVar16 = uVar17 | uVar7;
                if (((uVar17 | uVar7) != 0xffffffff) &&
                   (iVar5 = (**(code **)(*(int *)*puVar21 + 100))((int *)*puVar21,0,local_6e8,1,0),
                   iVar5 != -0x7789fe4d)) {
                  (**(code **)(*(int *)*puVar21 + 0x80))((int *)*puVar21,uStack_6c4);
                  DVar3 = GetClassLongA(param_1,-0xc);
                  if (DVar3 == 0) {
                    LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
                  }
                  uVar17 = _SmackIsSoftwareCursor_8((int *)*puVar21);
                  puVar11[0x122] = uVar17;
                  puVar16 = _SmackBlitOpen_4(*puVar16);
                  puVar11[0x121] = (uint)puVar16;
                  if (puVar16 != (uint *)0x0) goto switchD_10001700_default;
                }
                (**(code **)(*(int *)*puVar21 + 8))((int *)*puVar21);
                *puVar21 = 0;
              }
            }
            (**(code **)(*(int *)*puVar19 + 8))((int *)*puVar19);
            *puVar19 = 0;
          }
        }
      default:
        goto switchD_10001700_default;
      }
      uVar17 = radmalloc(puVar11[6] * param_4);
      puVar11[0x112] = uVar17;
      if (uVar17 == 0) {
        radfree((int)puVar11);
        return (uint *)0x0;
      }
switchD_10001700_default:
      puVar11[0xc] = puVar11[0xe] - puVar11[0xd];
      if (puVar11[1] != 2) {
        _SmackBufferClear_8((int)puVar11,0);
      }
      if (puVar11[10] < 0x101) {
        pHVar4 = GetDC((HWND)0x0);
        GetSystemPaletteEntries(pHVar4,0,(uint)(ushort)puVar11[0xb],local_404[0].palPalEntry);
        uVar17 = 0;
        ReleaseDC((HWND)0x0,pHVar4);
        if (puVar11[0xb] != 0) {
          pBVar8 = (BYTE *)((int)puVar11 + 0x3e);
          pLVar1 = local_404;
          do {
            uVar17 = uVar17 + 1;
            *pBVar8 = pLVar1->palPalEntry[0].peRed;
            pBVar8[-1] = pLVar1->palPalEntry[0].peGreen;
            pBVar8[-2] = pLVar1->palPalEntry[0].peBlue;
            pBVar8[1] = '\0';
            pBVar8 = pBVar8 + 4;
            pLVar1 = (LOGPALETTE *)pLVar1->palPalEntry;
          } while (uVar17 < puVar11[0xb]);
        }
      }
      puVar11[0x119] = (uint)param_1;
      if (puVar11[3] != 0) {
        lpParam = (LPVOID)0x0;
        hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
        pHVar13 = CreateWindowExA(0,s_DisplayDibWindow_10014134,&DAT_10014130,0x80000000,0,0,0x20,
                                  0x20,param_1,(HMENU)0x0,hInstance,lpParam);
        puVar11[0x11c] = (uint)pHVar13;
        if (pHVar13 == (HWND)0x0) {
          if (puVar11[1] == 1) {
            uVar17 = puVar11[0x112];
          }
          else {
            uVar17 = puVar11[0x113];
          }
          radfree(uVar17);
          radfree((int)puVar11);
          return (uint *)0x0;
        }
        DAT_10015f8c = puVar11;
        uVar17 = SetWindowLongA((HWND)puVar11[0x11c],-4,0x100011c0);
        puVar11[0x11b] = uVar17;
        uVar17 = SetWindowLongA((HWND)puVar11[0x119],-4,0x10001160);
        puVar11[0x11a] = uVar17;
        FUN_10001f20((int)puVar11);
        _CopyData_20((HWND)puVar11[0x11c],0,
                     ((-(uint)(puVar11[2] == 1) & 4) + 1 | 0xffff8ad0) * 0x10000 + 0x400,0x428,
                     &DAT_100159b0);
        ShowWindow((HWND)puVar11[0x119],6);
        UVar10 = 0x40;
        iVar5 = GetSystemMetrics(1);
        iVar6 = GetSystemMetrics(0);
        SetWindowPos((HWND)puVar11[0x11c],(HWND)0xffffffff,0,0,iVar6,iVar5,UVar10);
        return puVar11;
      }
      return puVar11;
    }
    uVar7 = uVar7 - 1;
    if (uVar17 != 0) {
      return (uint *)0x0;
    }
  } while( true );
}

