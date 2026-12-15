/* Reconstructed Ghidra pseudocode. Inferred types and names. 7fc857b190bb3ab777db4b75922c3e8bcdfb6f1eb15e43fe4c58c597fbef9506 */
/* SMACKW32.DLL 10001000 radmalloc | reconstructed */

/* __stdcall radmalloc,4 */

int radmalloc(int param_1)

{
  int iVar1;
  byte bVar2;
  
                    /* 0x1000  61  _radmalloc@4 */
  if ((param_1 != 0) && (param_1 != -1)) {
    iVar1 = FUN_1000ba50(param_1 + 0x20);
    if (iVar1 == 0) {
      return 0;
    }
    bVar2 = 0x20 - ((byte)iVar1 & 0x1f);
    iVar1 = iVar1 + (uint)bVar2;
    *(byte *)(iVar1 + -1) = bVar2;
    return iVar1;
  }
  return 0;
}


/* SMACKW32.DLL 10001040 radfree | reconstructed */

/* __stdcall radfree,4 */

void radfree(int param_1)

{
                    /* 0x1040  60  _radfree@4 */
  if (param_1 != 0) {
    FUN_1000bad0((LPVOID)(param_1 - (uint)*(byte *)(param_1 + -1)));
  }
  return;
}


/* SMACKW32.DLL 10001060 _CopyData@20 | reconstructed */

void _CopyData_20(HWND param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x1060  1  _CopyData@20 */
  local_c = param_3;
  local_8 = param_4;
  local_4 = param_5;
  SendMessageA(param_1,0x4a,param_2,(LPARAM)&local_c);
  return;
}


/* SMACKW32.DLL 100010a0 _SmackBufferString@8 | reconstructed */

char * _SmackBufferString_8(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
                    /* 0x10a0  23  _SmackBufferString@8 */
  pcVar5 = param_2;
  if ((*(int *)(param_1 + 8) == 5) && (DAT_10014024 != 0)) {
    pcVar2 = s_DIBSection_10014100;
  }
  else {
    pcVar2 = (&PTR_s_Automatic_10014060)[*(int *)(param_1 + 8)];
  }
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar5 = cVar1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((*(int *)(param_1 + 0x484) != 0) && (*(int *)(param_1 + 0x48c) != 0)) {
    iVar3 = -1;
    pcVar5 = param_2;
    do {
      pcVar2 = pcVar5;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar2 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar2;
    } while (cVar1 != '\0');
    pcVar5 = s_with_accelerated_blitting___1001410c;
    pcVar2 = pcVar2 + -1;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar2 = pcVar2 + 4;
    }
    uVar4 = 0xffffffff;
    *pcVar2 = *pcVar5;
    pcVar5 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _SmackBlitString_8(*(int *)(param_1 + 0x484),param_2 + (~uVar4 - 1));
    iVar3 = -1;
    pcVar5 = param_2;
    do {
      pcVar2 = pcVar5;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar2 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar2;
    } while (cVar1 != '\0');
    *(undefined2 *)(pcVar2 + -1) = DAT_1001412c;
  }
  return param_2;
}


/* SMACKW32.DLL 10001160 FUN_10001160 | reconstructed */

LRESULT FUN_10001160(HWND param_1,UINT param_2,uint param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if ((param_2 == 0x112) && ((param_3 & 0xfff0) == 0xf120)) {
    SetFocus(*(HWND *)(DAT_10015f8c + 0x470));
    return 0;
  }
  LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10015f8c + 0x468),param_1,param_2,param_3,param_4);
  return LVar1;
}


/* SMACKW32.DLL 100011c0 FUN_100011c0 | reconstructed */

LRESULT FUN_100011c0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (param_2 == 6) {
    SendMessageA(*(HWND *)(DAT_10015f8c + 0x464),0x5a78,param_3,param_4);
    if (param_3 != 0) {
      *(undefined4 *)(DAT_10015f8c + 0x460) = 1;
      LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10015f8c + 0x46c),param_1,6,param_3,param_4);
      if (*(int *)(DAT_10015f8c + 8) != 3) {
        FUN_100012c0(DAT_10015f8c);
        return LVar1;
      }
      puVar3 = *(undefined1 **)(DAT_10015f8c + 0x44c);
      puVar4 = *(undefined1 **)(DAT_10015f8c + 0x448);
      for (iVar2 = 64000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      return LVar1;
    }
    *(undefined4 *)(DAT_10015f8c + 0x460) = 0;
    if (*(int *)(DAT_10015f8c + 8) == 3) {
      puVar3 = *(undefined1 **)(DAT_10015f8c + 0x448);
      puVar4 = *(undefined1 **)(DAT_10015f8c + 0x44c);
      for (iVar2 = 64000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10015f8c + 0x46c),param_1,param_2,param_3,param_4);
  return LVar1;
}


/* SMACKW32.DLL 100012c0 FUN_100012c0 | reconstructed */

void __cdecl FUN_100012c0(int param_1)

{
  _CopyData_20(*(HWND *)(param_1 + 0x470),0,0xa500401,
               *(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x448))
  ;
  return;
}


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


/* SMACKW32.DLL 10001d50 FUN_10001d50 | reconstructed */

void FUN_10001d50(void)

{
  DWORD DVar1;
  HMODULE hModule;
  
  if (DAT_10014038 == 0) {
    DAT_10014038 = 1;
    DVar1 = GetVersion();
    if ((DVar1 & 0x800000ff) != 0x80000003) {
      hModule = GetModuleHandleA(s_GDI32_10014148);
      DAT_10014024 = GetProcAddress(hModule,s_SetDIBColorTable_10014150);
      DAT_10014028 = GetProcAddress(hModule,s_CreateDIBSection_10014164);
    }
  }
  return;
}


/* SMACKW32.DLL 10001db0 FUN_10001db0 | reconstructed */

void FUN_10001db0(void)

{
  UINT uMode;
  
  uMode = SetErrorMode(0x8000);
  FUN_10001d50();
  if (DAT_10014024 == 0) {
    DAT_1001402c = LoadLibraryA(s_WING32_DLL_10014178);
  }
  SetErrorMode(uMode);
  if ((HMODULE)0x1f < DAT_1001402c) {
    DAT_10015998 = GetProcAddress(DAT_1001402c,s_WinGCreateDC_10014184);
    DAT_10015990 = GetProcAddress(DAT_1001402c,s_WinGCreateBitmap_10014194);
    DAT_100159a8 = GetProcAddress(DAT_1001402c,s_WinGBitBlt_100141a8);
    DAT_100159a4 = GetProcAddress(DAT_1001402c,s_WinGStretchBlt_100141b4);
    DAT_1001598c = GetProcAddress(DAT_1001402c,s_WinGRecommendDIBFormat_100141c4);
    DAT_10015de0 = GetProcAddress(DAT_1001402c,s_WinGSetDIBColorTable_100141dc);
    return;
  }
  DAT_1001402c = (HMODULE)0x1;
  return;
}


/* SMACKW32.DLL 10001e70 FUN_10001e70 | reconstructed */

void FUN_10001e70(void)

{
  UINT uMode;
  
  uMode = SetErrorMode(0x8000);
  DAT_1001403c = LoadLibraryA(s_DDRAW_DLL_100141f8);
  SetErrorMode(uMode);
  if ((HMODULE)0x1f < DAT_1001403c) {
    DAT_10014020 = GetProcAddress(DAT_1001403c,s_DirectDrawCreate_10014204);
    return;
  }
  DAT_1001403c = (HMODULE)0x1;
  return;
}


/* SMACKW32.DLL 10001ec0 FUN_10001ec0 | reconstructed */

bool FUN_10001ec0(void)

{
  UINT uMode;
  DWORD DVar1;
  BOOL BVar2;
  tagWNDCLASSA local_28;
  
  uMode = SetErrorMode(0x8000);
  DVar1 = LoadModule(s_DISPDIB_DLL_10014218,&DAT_10014050);
  SetErrorMode(uMode);
  if (0x1f < DVar1) {
    BVar2 = GetClassInfoA((HINSTANCE)0x0,s_DisplayDibWindow_10014224,&local_28);
    return BVar2 != 0;
  }
  return false;
}


/* SMACKW32.DLL 10001f20 FUN_10001f20 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10001f20(int param_1)

{
  DAT_100159b0 = 0x28;
  _DAT_100159c0 = 0;
  _DAT_100159bc = 1;
  _DAT_100159be = 8;
  DAT_100159b4 = *(undefined4 *)(param_1 + 0x18);
  DAT_100159b8 = *(undefined4 *)(param_1 + 0x14);
  return;
}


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


/* SMACKW32.DLL 100032c0 FUN_100032c0 | reconstructed */

void __cdecl FUN_100032c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HPALETTE pHVar4;
  BYTE *pBVar5;
  BYTE *pBVar6;
  LOGPALETTE local_404 [128];
  
  local_404[0].palVersion = 0x300;
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 0x2c);
  local_404[0].palNumEntries = (WORD)iVar1;
  if (0 < iVar1) {
    pBVar6 = &local_404[0].palPalEntry[0].peFlags;
    pBVar5 = (BYTE *)(param_1 + 0x3e);
    iVar2 = *(int *)(param_1 + 0x34);
    do {
      ((PALETTEENTRY *)(pBVar6 + -3))->peRed = *pBVar5;
      pBVar6[-1] = pBVar5[-2];
      pBVar6[-2] = pBVar5[-1];
      if ((iVar3 < iVar2) || (*(int *)(param_1 + 0x38) <= iVar3)) {
        *pBVar6 = '\0';
      }
      else {
        *pBVar6 = '\x04';
      }
      pBVar6 = pBVar6 + 4;
      pBVar5 = pBVar5 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  pHVar4 = CreatePalette(local_404);
  *(HPALETTE *)(param_1 + 0x458) = pHVar4;
  if (*(int *)(param_1 + 8) == 5) {
    if (DAT_10014024 != (code *)0x0) {
      (*DAT_10014024)();
      return;
    }
    (*DAT_10015de0)(*(undefined4 *)(param_1 + 0x45c),0,*(undefined4 *)(param_1 + 0x2c),
                    param_1 + 0x3c);
  }
  return;
}


/* SMACKW32.DLL 10003380 _SmackBufferStartMultipleBlits@4 | reconstructed */

void _SmackBufferStartMultipleBlits_4(int param_1)

{
  int iVar1;
  
                    /* 0x3380  22  _SmackBufferStartMultipleBlits@4 */
  iVar1 = *(int *)(param_1 + 0x4a8);
  if (iVar1 == 0) {
    iVar1 = radmalloc(*(int *)(param_1 + 0x4b0) * 0x18);
    *(int *)(param_1 + 0x4a8) = iVar1;
    iVar1 = *(int *)(param_1 + 0x4a8);
    if (iVar1 == 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x4a4) = 2;
  *(undefined4 *)(param_1 + 0x4b4) = 0;
  *(int *)(param_1 + 0x4ac) = iVar1;
  return;
}


/* SMACKW32.DLL 100033d0 _SmackBufferEndMultipleBlits@4 | reconstructed */

void _SmackBufferEndMultipleBlits_4(int *param_1)

{
  int *piVar1;
  
                    /* 0x33d0  16  _SmackBufferEndMultipleBlits@4 */
  param_1[0x129] = 1;
  piVar1 = (int *)param_1[0x12a];
  param_1[299] = (int)piVar1;
  _SmackBufferBlit_32(param_1,(HDC)param_1[0x12e],*piVar1,piVar1[1],0,0,0,0);
  param_1[0x129] = 0;
  return;
}


/* SMACKW32.DLL 10003420 _SmackBufferFocused@4 | reconstructed */

bool _SmackBufferFocused_4(int param_1)

{
  HWND pHVar1;
  
                    /* 0x3420  17  _SmackBufferFocused@4 */
  if (param_1 == 0) {
    return false;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    return (bool)('\x01' - (*(int *)(param_1 + 0x460) == 0));
  }
  pHVar1 = GetFocus();
  return (bool)('\x01' - (pHVar1 != *(HWND *)(param_1 + 0x464)));
}


/* SMACKW32.DLL 10003470 _SmackBufferNewPalette@12 | reconstructed */

void _SmackBufferNewPalette_12(int param_1,int param_2,uint param_3)

{
  BYTE BVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  HPALETTE pHVar8;
  byte *pbVar9;
  int iVar10;
  int local_424;
  int local_420;
  PALETTEENTRY *local_41c;
  uint local_418;
  int local_414;
  int local_410;
  byte *local_40c;
  int local_408;
  LOGPALETTE local_404 [128];
  
                    /* 0x3470  19  _SmackBufferNewPalette@12 */
  if ((param_1 != 0) && (*(undefined4 *)(param_1 + 0x444) = 1, 0xff < *(uint *)(param_1 + 0x2c))) {
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar6 = 0;
      uVar4 = *(uint *)(param_1 + 0x34);
      do {
        uVar7 = uVar6;
        if (uVar4 == uVar6) {
          uVar7 = *(uint *)(param_1 + 0x38);
        }
        BVar1 = *(BYTE *)(param_1 + 0x3d + uVar7 * 4);
        local_404[0].palPalEntry[uVar7].peRed = *(BYTE *)(param_1 + 0x3e + uVar7 * 4);
        uVar6 = uVar7 + 1;
        local_404[0].palPalEntry[uVar7].peGreen = BVar1;
        local_404[0].palPalEntry[uVar7].peBlue = *(BYTE *)(param_1 + 0x38 + uVar6 * 4);
        local_404[0].palPalEntry[uVar7].peFlags = '\0';
      } while (uVar6 < 0x100);
    }
    local_408 = 1;
    local_420 = 2;
    local_424 = 0;
    local_414 = 3;
    if (((param_3 & 4) != 0) && (local_414 = 4, (param_3 & 8) != 0)) {
      local_424 = 1;
      local_408 = 2;
      local_420 = 3;
    }
    iVar10 = local_424;
    if ((param_3 & 2) != 0) {
      local_424 = local_420;
      local_420 = iVar10;
    }
    if ((param_3 & 1) != 0) {
      local_424 = local_424 * 2;
      local_408 = local_408 * 2;
      local_420 = local_420 * 2;
      local_414 = local_414 * 2;
    }
    local_418 = *(uint *)(param_1 + 0x34);
    local_410 = local_414 * *(int *)(param_1 + 0x34) + param_2;
    if (local_418 < *(uint *)(param_1 + 0x38)) {
      local_41c = local_404[0].palPalEntry + local_418;
      local_40c = (byte *)(param_1 + 0x3e + local_418 * 4);
      do {
        bVar5 = *(byte *)(local_410 + local_424);
        bVar2 = *(byte *)(local_410 + local_408);
        bVar3 = *(byte *)(local_410 + local_420);
        local_410 = local_410 + local_414;
        uVar4 = *(uint *)(param_1 + 0x38);
        if (uVar4 < 0x100) {
          pbVar9 = (byte *)(param_1 + 0x3e + uVar4 * 4);
          iVar10 = 0x100 - uVar4;
          do {
            if (((*pbVar9 == bVar5) && (pbVar9[-1] == bVar2)) && (pbVar9[-2] == bVar3)) {
              if ((bVar5 & 3) == 3) {
                bVar5 = bVar5 - 1;
              }
              else {
                bVar5 = bVar5 + 1;
              }
            }
            pbVar9 = pbVar9 + 4;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        local_41c->peRed = bVar5;
        *local_40c = bVar5;
        local_41c->peGreen = bVar2;
        local_40c[-1] = bVar2;
        local_41c->peBlue = bVar3;
        local_418 = local_418 + 1;
        local_40c[-2] = bVar3;
        uVar4 = *(uint *)(param_1 + 0x38);
        local_41c->peFlags = '\x04';
        local_41c = local_41c + 1;
        local_40c = local_40c + 4;
      } while (local_418 < uVar4);
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      if (*(HGDIOBJ *)(param_1 + 0x458) != (HGDIOBJ)0x0) {
        DeleteObject(*(HGDIOBJ *)(param_1 + 0x458));
      }
      local_404[0].palNumEntries = (WORD)*(undefined4 *)(param_1 + 0x2c);
      local_404[0].palVersion = 0x300;
      pHVar8 = CreatePalette(local_404);
      *(HPALETTE *)(param_1 + 0x458) = pHVar8;
      if (*(int *)(param_1 + 8) == 5) {
        if (DAT_10014024 == (code *)0x0) {
          (*DAT_10015de0)(*(undefined4 *)(param_1 + 0x45c),0,*(undefined4 *)(param_1 + 0x2c),
                          param_1 + 0x3c);
        }
        else {
          (*DAT_10014024)();
        }
      }
    }
    else {
      FUN_10003700(param_1);
    }
    if (0x100 < *(uint *)(param_1 + 0x28)) {
      *(undefined4 *)(param_1 + 0x440) = 1;
    }
    if (*(uint **)(param_1 + 0x484) != (uint *)0x0) {
      _SmackBlitSetPalette_12(*(uint **)(param_1 + 0x484),param_1 + 0x3c,*(uint *)(param_1 + 0x43c))
      ;
    }
  }
  return;
}


/* SMACKW32.DLL 10003700 FUN_10003700 | reconstructed */

void __cdecl FUN_10003700(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x3c);
  puVar3 = (undefined4 *)&DAT_100159d8;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  _CopyData_20(*(HWND *)(param_1 + 0x470),0,
               ((-(uint)(*(int *)(param_1 + 8) == 1) & 4) + 1 | 0xffff8ac0) * 0x10000 + 0x400,0x428,
               &DAT_100159b0);
  iVar1 = 0;
  do {
    (&DAT_100159d8)[iVar1] = (short)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  return;
}


/* SMACKW32.DLL 10003760 _SmackBufferClose@4 | reconstructed */

void _SmackBufferClose_4(int param_1)

{
  int *piVar1;
  int iVar2;
  
                    /* 0x3760  14  _SmackBufferClose@4 */
  if (param_1 == 0) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 8)) {
  case 1:
    iVar2 = *(int *)(param_1 + 0x448);
    break;
  case 2:
    iVar2 = *(int *)(param_1 + 0x448);
    break;
  case 3:
    iVar2 = *(int *)(param_1 + 0x44c);
    break;
  case 4:
    radfree(*(int *)(param_1 + 0x448));
    goto switchD_1000377b_default;
  case 5:
    if (*(int *)(param_1 + 0x450) != 0) {
      SelectObject(*(HDC *)(param_1 + 0x45c),*(HGDIOBJ *)(param_1 + 0x454));
      DeleteObject(*(HGDIOBJ *)(param_1 + 0x450));
      if (*(HDC *)(param_1 + 0x45c) != (HDC)0x0) {
        DeleteDC(*(HDC *)(param_1 + 0x45c));
      }
      piVar1 = *(int **)(param_1 + 0x47c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(param_1 + 0x47c) = 0;
      }
      piVar1 = *(int **)(param_1 + 0x478);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(param_1 + 0x478) = 0;
      }
      if (*(int *)(param_1 + 0x484) != 0) {
        _SmackBlitClose_4(*(int *)(param_1 + 0x484));
        *(undefined4 *)(param_1 + 0x484) = 0;
      }
    }
  default:
    goto switchD_1000377b_default;
  }
  radfree(iVar2);
  if (*(HWND *)(param_1 + 0x470) != (HWND)0x0) {
    ShowWindow(*(HWND *)(param_1 + 0x470),0);
    SendMessageA(*(HWND *)(param_1 + 0x470),0x402,0,0);
  }
switchD_1000377b_default:
  if (*(int *)(param_1 + 0x4a8) != 0) {
    radfree(*(int *)(param_1 + 0x4a8));
  }
  if (*(HGDIOBJ *)(param_1 + 0x458) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x458));
  }
  radfree(param_1);
  return;
}


/* SMACKW32.DLL 100038b0 _SmackBufferSetPalette@4 | reconstructed */

UINT _SmackBufferSetPalette_4(int param_1)

{
  HDC hdc;
  HPALETTE hPal;
  UINT UVar1;
  
                    /* 0x38b0  21  _SmackBufferSetPalette@4 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_1 + 0x458) == 0) {
      FUN_100032c0(param_1);
    }
    hdc = GetDC(*(HWND *)(param_1 + 0x464));
    hPal = SelectPalette(hdc,*(HPALETTE *)(param_1 + 0x458),0);
    UVar1 = RealizePalette(hdc);
    if ((*(int *)(param_1 + 0x444) != 0) && (*(HWND *)(param_1 + 0x464) != (HWND)0x0)) {
      InvalidateRect(*(HWND *)(param_1 + 0x464),(RECT *)0x0,0);
    }
    SelectPalette(hdc,hPal,0);
    ReleaseDC(*(HWND *)(param_1 + 0x464),hdc);
    return UVar1;
  }
  return 0;
}


/* SMACKW32.DLL 10003970 _SmackBufferFromScreen@16 | reconstructed */

void _SmackBufferFromScreen_16(int *param_1,HWND param_2,short param_3,short param_4)

{
  int iVar1;
  BOOL BVar2;
  HDC hdc;
  HPALETTE hPal;
  HDC hdc_00;
  HPALETTE hPal_00;
  HBITMAP hbm;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  tagPOINT local_414;
  HPALETTE local_40c;
  HGDIOBJ local_408;
  LOGPALETTE local_404 [128];
  
                    /* 0x3970  18  _SmackBufferFromScreen@16 */
  if (param_1 != (int *)0x0) {
    if ((param_2 != (HWND)0x0) && (BVar2 = IsWindow(param_2), BVar2 != 0)) {
      local_414.x = (LONG)param_3;
      local_414.y = (LONG)param_4;
      ClientToScreen(param_2,&local_414);
      param_3 = (short)local_414.x;
      param_4 = (short)local_414.y;
    }
    hdc = GetDC((HWND)0x0);
    local_404[0].palVersion = 0x300;
    local_404[0].palNumEntries = (WORD)param_1[0xb];
    iVar4 = 0;
    GetSystemPaletteEntries(hdc,0,(int)(short)local_404[0].palNumEntries,local_404[0].palPalEntry);
    iVar3 = param_1[0xb];
    if (0 < iVar3) {
      iVar1 = param_1[0xd];
      do {
        if ((iVar4 < iVar1) || (param_1[0xe] <= iVar4)) {
          local_404[0].palPalEntry[iVar4].peFlags = '\0';
        }
        else {
          local_404[0].palPalEntry[iVar4].peFlags = '\x04';
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
    hPal = CreatePalette(local_404);
    local_40c = SelectPalette(hdc,hPal,0);
    RealizePalette(hdc);
    hdc_00 = CreateCompatibleDC(hdc);
    hPal_00 = SelectPalette(hdc_00,hPal,0);
    RealizePalette(hdc_00);
    hbm = CreateCompatibleBitmap(hdc,(int)(short)param_1[6],(int)(short)param_1[5]);
    local_408 = SelectObject(hdc_00,hbm);
    BitBlt(hdc_00,0,0,(int)(short)param_1[6],(int)(short)param_1[5],hdc,(int)param_3,(int)param_4,
           0xcc0020);
    FUN_10001f20((int)param_1);
    if (*param_1 == 0) {
      DAT_100159b8 = -DAT_100159b8;
    }
    GetDIBits(hdc_00,hbm,0,(int)(short)param_1[5],(LPVOID)param_1[0x112],(LPBITMAPINFO)&DAT_100159b0
              ,0);
    SelectPalette(hdc_00,hPal_00,0);
    SelectPalette(hdc,local_40c,0);
    DeleteObject(hPal);
    SelectObject(hdc_00,local_408);
    DeleteDC(hdc_00);
    DeleteObject(hbm);
    ReleaseDC((HWND)0x0,hdc);
    piVar5 = (int *)&DAT_100159d8;
    piVar6 = param_1 + 0xf;
    for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    iVar3 = 0;
    do {
      (&DAT_100159d8)[iVar3] = (short)iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x100);
  }
  return;
}


/* SMACKW32.DLL 10003b90 _SmackBufferCopyPalette@12 | reconstructed */

void _SmackBufferCopyPalette_12(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_24;
  uint local_1c;
  int local_18;
  
                    /* 0x3b90  15  _SmackBufferCopyPalette@12 */
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 != 0) {
      local_24 = 0;
      pbVar7 = *(byte **)(param_1 + 0x448);
      pbVar6 = (byte *)(param_1 + 0x3c);
      do {
        pbVar9 = (byte *)(param_2 + 0x3c);
        iVar4 = 0;
        local_1c = 0x7fffffff;
        do {
          uVar2 = ((uint)pbVar6[1] - (uint)pbVar9[1]) * ((uint)pbVar6[1] - (uint)pbVar9[1]) +
                  ((uint)pbVar6[2] - (uint)pbVar9[2]) * ((uint)pbVar6[2] - (uint)pbVar9[2]) +
                  ((uint)*pbVar6 - (uint)*pbVar9) * ((uint)*pbVar6 - (uint)*pbVar9);
          if ((uVar2 < local_1c) && (local_1c = uVar2, local_18 = iVar4, uVar2 == 0)) break;
          pbVar9 = pbVar9 + 4;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x100);
        pbVar6 = pbVar6 + 4;
        local_24 = local_24 + 1;
        *(undefined1 *)(param_1 + 0x3b + local_24) = (undefined1)local_18;
      } while (local_24 < 0x100);
      iVar4 = *(int *)(param_1 + 0x18);
      iVar1 = *(int *)(param_1 + 0x10);
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 0x14)) {
        do {
          for (iVar5 = *(int *)(param_1 + 0x10); iVar5 != 0; iVar5 = iVar5 + -1) {
            *pbVar7 = ((byte *)(param_1 + 0x3c))[*pbVar7];
            pbVar7 = pbVar7 + 1;
          }
          pbVar7 = pbVar7 + (iVar4 - iVar1);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x14));
      }
    }
    puVar8 = (undefined4 *)(param_2 + 0x3c);
    puVar10 = (undefined4 *)(param_1 + 0x3c);
    for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    if (*(HGDIOBJ *)(param_1 + 0x458) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(param_1 + 0x458));
      *(undefined4 *)(param_1 + 0x458) = 0;
    }
  }
  return;
}


/* SMACKW32.DLL 10003d00 _SmackBufferClear@8 | reconstructed */

void _SmackBufferClear_8(int param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
                    /* 0x3d00  13  _SmackBufferClear@8 */
  if (param_1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x448);
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      do {
        uVar2 = *(uint *)(param_1 + 0x10);
        puVar5 = puVar3;
        for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar5 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
          puVar5 = puVar5 + 1;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar5 = param_2;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        iVar4 = iVar4 + 1;
        puVar3 = (undefined4 *)((int)puVar3 + *(int *)(param_1 + 0x18));
      } while (iVar4 < *(int *)(param_1 + 0x14));
    }
  }
  return;
}


/* SMACKW32.DLL 10003d70 _SmackSetSystemRes@4 | reconstructed */

bool _SmackSetSystemRes_4(uint param_1)

{
  HMODULE hModule;
  int iVar1;
  char *lpProcName;
  undefined1 local_9c [36];
  undefined2 local_78;
  undefined4 local_74;
  undefined4 local_30;
  undefined4 local_2c;
  
                    /* 0x3d70  41  _SmackSetSystemRes@4 */
  if (4 < param_1) {
    return false;
  }
  if (DAT_10014078 == (FARPROC)0x0) {
    lpProcName = s_ChangeDisplaySettingsA_10014238;
    hModule = GetModuleHandleA(s_user32_dll_10014250);
    DAT_10014078 = GetProcAddress(hModule,lpProcName);
    if (DAT_10014078 == (FARPROC)0x0) {
      DAT_10014078 = (FARPROC)0xffffffff;
    }
  }
  if (DAT_10014078 == (FARPROC)0xffffffff) {
    return false;
  }
  if (param_1 == 0) {
    iVar1 = (*DAT_10014078)(0,4);
    return iVar1 == 0;
  }
  if (param_1 == 1) {
    local_30 = 0x280;
    local_2c = 400;
  }
  else if (param_1 == 2) {
    local_30 = 0x280;
    local_2c = 0x1e0;
  }
  else if (param_1 == 3) {
    local_30 = 800;
    local_2c = 600;
  }
  else if (param_1 == 4) {
    local_30 = 0x400;
    local_2c = 0x300;
  }
  local_74 = 0x180000;
  local_78 = 0x9c;
  iVar1 = (*DAT_10014078)(local_9c,4);
  return iVar1 == 0;
}


/* SMACKW32.DLL 10003e80 _SmackDDSurfaceType@4 | reconstructed */

undefined4 _SmackDDSurfaceType_4(int *param_1)

{
  undefined4 local_20;
  int local_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
                    /* 0x3e80  32  _SmackDDSurfaceType@4 */
  local_20 = 0x20;
  local_1c = 0x40;
  (**(code **)(*param_1 + 0x54))(param_1,&local_20);
  if (local_1c == 8) {
    return 0;
  }
  if (((iStack_18 == 0xf800) && (iStack_14 == 0x7e0)) && (iStack_10 == 0x1f)) {
    return 0xc0000000;
  }
  if (((iStack_18 == 0x7c00) && (iStack_14 == 0x3e0)) && (iStack_10 == 0x1f)) {
    return 0x80000000;
  }
  return 0xffffffff;
}


/* SMACKW32.DLL 10003f20 FUN_10003f20 | reconstructed */

LRESULT FUN_10003f20(HWND param_1,UINT param_2,uint param_3,LPARAM param_4)

{
  LRESULT LVar1;
  tagPAINTSTRUCT tStack_40;
  
  if (param_2 == 2) {
    return 0;
  }
  if (param_2 != 0xf) {
    if (param_2 != 0x14) {
      LVar1 = DefWindowProcA(param_1,param_2,param_3 & 0xffff,param_4);
      return LVar1;
    }
    return 1;
  }
  BeginPaint(param_1,&tStack_40);
  EndPaint(param_1,&tStack_40);
  return 0;
}


/* SMACKW32.DLL 10003fa0 _SmackIsSoftwareCursor@8 | reconstructed */

uint _SmackIsSoftwareCursor_8(int *param_1)

{
  int iVar1;
  HWND hWnd;
  int iVar2;
  HDC pHVar3;
  COLORREF CVar4;
  int iVar5;
  undefined1 *puVar6;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar7;
  undefined1 *color;
  uint uVar8;
  HCURSOR hCursor;
  int iVar9;
  undefined1 auStack_a4 [8];
  undefined4 uStack_9c;
  int iStack_94;
  int local_88 [4];
  undefined4 uStack_78;
  undefined4 uStack_6c;
  int iStack_64;
  int iStack_50;
  tagMSG tStack_38;
  HCURSOR pHStack_14;
  
                    /* 0x3fa0  37  _SmackIsSoftwareCursor@8 */
  iVar1 = GetSystemMetrics(0x13);
  if (iVar1 != 0) {
    piVar7 = local_88;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
    local_88[0] = 0x6c;
    local_88[1] = 1;
    tStack_38.pt.y = 0x200;
    do {
      iVar9 = 0;
      iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_88,1);
      if (iVar1 != -0x7789fe3e) {
        if (iVar1 != 0) {
          return 0;
        }
        piVar7 = param_1;
        (**(code **)(*param_1 + 0x80))(param_1,uStack_78);
        if (((pHStack_14 == DAT_1001407c) && (DAT_10014080 == local_88[2])) &&
           (DAT_10014084 == iStack_50)) {
          return DAT_10015988;
        }
        iVar1 = 0;
        RegisterClassA((WNDCLASSA *)&stack0xffffff34);
        GetCursorPos((LPPOINT)&stack0xffffff2c);
        hWnd = CreateWindowExA(8,s_MouseTypeWind_10014274,&DAT_10014270,0x90000000,unaff_EDI + -0x10
                               ,unaff_ESI + -0x10,0x20,0x20,(HWND)0x0,(HMENU)0x0,DAT_10015f90,
                               (LPVOID)0x0);
        PeekMessageA(&tStack_38,(HWND)0x0,0,0,0);
        ScreenToClient(hWnd,(LPPOINT)&stack0xffffff24);
        do {
          iVar1 = iVar1 + 1;
          iVar2 = ShowCursor(0);
        } while (-1 < iVar2);
        pHVar3 = GetDC(hWnd);
        CVar4 = GetPixel(pHVar3,unaff_EDI,unaff_ESI);
        ReleaseDC(hWnd,pHVar3);
        SetCursor(pHStack_14);
        do {
          iVar1 = iVar1 + -1;
          iVar2 = ShowCursor(1);
        } while (iVar2 < 0);
        SetCursor(pHStack_14);
        color = auStack_a4;
        iVar2 = 0;
        hCursor = (HCURSOR)0x1;
        (**(code **)(*param_1 + 100))(param_1,0);
        *(char *)(((uint)(iStack_64 * iVar9) >> 3) + CVar4 * 0x10014260 + iStack_94) = -(iVar2 == 0)
        ;
        (**(code **)(*param_1 + 0x80))(param_1,iStack_94);
        do {
          iVar9 = iVar1;
          iVar1 = iVar9 + 1;
          iVar5 = ShowCursor(0);
        } while (-1 < iVar5);
        pHVar3 = GetDC(hWnd);
        puVar6 = (undefined1 *)GetPixel(pHVar3,iVar2,(int)piVar7);
        if (puVar6 != color) {
          SetPixel(pHVar3,iVar2,(int)piVar7,(COLORREF)color);
        }
        uVar8 = (uint)(puVar6 == color);
        ReleaseDC(hWnd,pHVar3);
        DestroyWindow(hWnd);
        UnregisterClassA(s_MouseTypeWind_10014284,DAT_10015f90);
        if (iVar1 < 1) {
          if (iVar1 < 0) {
            iVar9 = iVar9 + 2;
            while (iVar2 = iVar9, iVar1 != 0) {
              ShowCursor(0);
              iVar9 = iVar2 + 1;
              iVar1 = iVar2;
            }
          }
        }
        else {
          while (iVar2 = iVar9, iVar1 != 0) {
            ShowCursor(1);
            iVar9 = iVar2 + -1;
            iVar1 = iVar2;
          }
        }
        SetCursor(hCursor);
        DAT_1001407c = (HCURSOR)tStack_38.wParam;
        DAT_10014080 = uStack_9c;
        DAT_10014084 = uStack_6c;
        DAT_10015988 = uVar8;
        return uVar8;
      }
      iVar1 = (**(code **)(*param_1 + 0x6c))(param_1);
    } while (iVar1 == 0);
  }
  return 0;
}


/* SMACKW32.DLL 100042c0 _SmackCheckCursor@20 | reconstructed */

int _SmackCheckCursor_20(HWND param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  tagPOINT local_10;
  tagPOINT local_8;
  
                    /* 0x42c0  28  _SmackCheckCursor@20 */
  iVar2 = 0;
  if (DAT_10014088 == 0) {
    DAT_10014088 = GetSystemMetrics(0xd);
    DAT_10015ddc = GetSystemMetrics(0xe);
  }
  local_10.x = param_2;
  local_10.y = param_3;
  if (param_1 != (HWND)0x0) {
    ClientToScreen(param_1,&local_10);
  }
  GetCursorPos(&local_8);
  if ((((local_10.x < local_8.x + DAT_10014088) && (local_8.x < param_4 + local_10.x)) &&
      (local_10.y < local_8.y + DAT_10015ddc)) && (local_8.y < param_5 + local_10.y)) {
    do {
      iVar2 = iVar2 + 1;
      iVar1 = ShowCursor(0);
    } while (-1 < iVar1);
  }
  return iVar2;
}


/* SMACKW32.DLL 10004380 _SmackRestoreCursor@4 | reconstructed */

void _SmackRestoreCursor_4(int param_1)

{
  for (; param_1 != 0; param_1 = param_1 + -1) {
    ShowCursor(1);
  }
  return;
}


/* SMACKW32.DLL 100043b0 _SmackOpen@12 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * _SmackOpen_12(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  UINT UVar3;
  int *piVar4;
  DWORD DVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  DWORD local_14;
  int *local_10 [4];
  
                    /* 0x43b0  39  _SmackOpen@12 */
  uVar11 = 0;
  local_24 = 0;
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (_DAT_100142b8 == 0) {
    UVar3 = GetProfileIntA(s_Smacker_10014328,s_Debug_10014320,0);
    _DAT_100142b8 = UVar3 | 0x1000;
  }
  local_14 = timeGetTime();
  if ((param_2 & 0x1000) == 0) {
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_SmackOpen___file__10014350);
      OutputDebugStringA((LPCSTR)param_1);
      OutputDebugStringA(&DAT_10014364);
    }
    piVar10 = CreateFileA((LPCSTR)param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,
                          (HANDLE)0x0);
    local_2c = (int *)0x0;
  }
  else {
    piVar10 = param_1;
    if ((param_2 & 0x2000000) != 0) {
      piVar10 = (int *)*param_1;
    }
    if (piVar10 == (int *)0xffffffff) goto LAB_100044b8;
    if (DAT_100142b8 == '\x01') {
      __itoa((int)piVar10,(char *)local_10,10);
      OutputDebugStringA(s_SmackOpen___file_handle__10014330);
      OutputDebugStringA((LPCSTR)local_10);
      OutputDebugStringA(&DAT_1001434c);
    }
    local_2c = (int *)SetFilePointer(piVar10,0,(PLONG)0x0,1);
  }
  if (piVar10 == (int *)0xffffffff) {
LAB_100044b8:
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_Couldn_t_open_the_Smacker_file_10014368);
    }
    return (int *)0x0;
  }
  if (((param_2 & 0x2000000) == 0) && (param_1 = (int *)radmalloc(0x618), param_1 == (int *)0x0)) {
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_Couldn_t_allocate_Smack_structur_1001438c);
    }
    goto LAB_10004952;
  }
  piVar4 = param_1;
  for (iVar6 = 0x186; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  param_1[0x120] = 0x618;
  param_1[0xec] = (int)piVar10;
  param_1[0xf3] = (int)local_2c;
  if ((param_2 & 0x800) != 0) {
    param_1[0x131] = DAT_100142a0;
  }
  local_2c = (int *)0x0;
  *param_1 = 0;
  FUN_10004df0((int)param_1,param_1,0x68);
  if (*param_1 == 0x324b4d53) {
    if ((param_2 & 0x80) != 0) {
      param_1[4] = DAT_100142a4;
    }
    iVar6 = param_1[4];
    if (iVar6 < 0) {
      param_1[0x109] = -iVar6;
    }
    else {
      param_1[0x109] = iVar6 * 100;
    }
    if (param_1[0x109] == 0) {
      local_28 = (int *)0x186a0;
    }
    else {
      local_28 = (int *)(100000 / (ulonglong)(uint)param_1[0x109]);
    }
    if (local_28 == (int *)0x0) {
      local_28 = (int *)0x1;
    }
    local_2c = (int *)((param_1[5] & 1U) + param_1[3]);
    iVar6 = FUN_10004c90((int)param_1,(int)local_2c * 5 + 4);
    param_1[0xf8] = iVar6;
    if (iVar6 == 0) {
      if (DAT_100142b8 == '\x01') {
        OutputDebugStringA(s_Couldn_t_allocate_track_table_100143c8);
      }
    }
    else {
      param_1[0xf7] = iVar6 + (int)local_2c;
      FUN_10004df0((int)param_1,(undefined4 *)(iVar6 + (int)local_2c),(int)local_2c << 2);
      FUN_10004df0((int)param_1,(undefined4 *)param_1[0xf8],(uint)local_2c);
      param_1[0xf3] = param_1[0xf3] + (int)local_2c * 5;
      iVar6 = FUN_1000e520();
      iVar6 = FUN_10004c90((int)param_1,
                           param_1[0xe] + param_1[0xf] + param_1[0x10] + param_1[0x11] + iVar6);
      param_1[0xee] = iVar6;
      if (iVar6 != 0) {
        piVar10 = (int *)(param_1[0xd] + 0x1003U & 0xfffffffc);
        piVar4 = piVar10;
        if (piVar10 < (int *)0x2001) {
          piVar4 = (int *)0x2000;
        }
        piVar4 = (int *)FUN_10004c90((int)param_1,(int)piVar4);
        if (piVar4 == (int *)0x0) {
          if (DAT_100142b8 == '\x01') {
            OutputDebugStringA(s_Couldn_t_allocate_input_buffer_100143e8);
          }
        }
        else {
          FUN_10004df0((int)param_1,piVar4 + 0x400,param_1[0xd]);
          FUN_1000e530((void *)param_1[0xe],piVar4,(undefined4 *)param_1[0xee],(void *)param_1[0xe],
                       param_1[0xf],param_1[0x10],param_1[0x11]);
          radfree((int)piVar4);
          param_1[0x120] = param_1[0x120] - (param_1[0xd] + 0x1000);
          param_1[0xf3] = param_1[0xf3] + param_1[0xd] + 0x68;
          piVar10 = (int *)((param_1[5] & 1U) + param_1[3]);
          local_2c = (int *)((int)piVar10 + -1);
          local_20 = 0;
          puVar7 = (uint *)param_1[0xf7];
          if (local_2c < local_28) {
            local_1c = (int *)0x0;
            piVar4 = piVar10;
            do {
              uVar9 = *puVar7;
              local_20 = local_20 + uVar9;
              if (local_24 < uVar9) {
                local_24 = uVar9;
              }
              uVar11 = uVar11 + uVar9;
              puVar7 = puVar7 + 1;
              piVar4 = (int *)((int)piVar4 + -1);
            } while (piVar4 != (int *)0x0);
          }
          else {
            uVar9 = 0;
            puVar8 = puVar7;
            for (piVar10 = local_28; piVar10 != (int *)0x0; piVar10 = (int *)((int)piVar10 + -1)) {
              uVar1 = *puVar8;
              puVar8 = puVar8 + 1;
              uVar9 = uVar9 + uVar1;
            }
            local_10[0] = (int *)((int)local_2c - (int)local_28);
            piVar10 = (int *)0x0;
            do {
              if ((local_20 < uVar9) && (piVar10 != (int *)0x0)) {
                local_20 = uVar9;
                local_1c = piVar10;
              }
              uVar1 = *puVar7;
              uVar9 = (uVar9 - uVar1) + puVar7[(int)local_28];
              if (local_24 < uVar1) {
                local_24 = uVar1;
              }
              uVar11 = uVar11 + uVar1;
              puVar7 = puVar7 + 1;
              piVar10 = (int *)((int)piVar10 + 1);
            } while (piVar10 <= local_10[0]);
            local_18 = param_1;
            if (piVar10 <= local_2c) {
              iVar6 = (int)local_2c + (1 - (int)piVar10);
              piVar10 = (int *)((int)piVar10 + iVar6);
              do {
                uVar9 = *puVar7;
                if (local_24 < uVar9) {
                  local_24 = uVar9;
                }
                uVar11 = uVar11 + uVar9;
                puVar7 = puVar7 + 1;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
          }
          param_1[0xe7] = local_24;
          param_1[0xe8] = local_20;
          param_1[0xe9] = (int)local_1c + 1;
          param_1[0x12f] = uVar11 / (uint)piVar10;
          if ((param_2 & 0x200) == 0) {
            uVar9 = param_3;
            if (param_3 == 0xffffffff) {
              uVar9 = 0x3000;
              if (param_1[0x109] != 0) {
                uVar9 = param_1[0xe8];
              }
              if (uVar11 >> 2 < uVar9) {
                uVar9 = uVar11 >> 2;
              }
              if (uVar9 < 0x3000) {
                uVar9 = 0x3000;
              }
            }
            uVar9 = uVar9 + 0xfff & 0xfffff000;
            if (uVar9 < 0x2000) {
              uVar9 = 0x2000;
            }
            if ((uVar11 * 4) / 5 <= uVar9) {
              param_2 = param_2 | 0x200;
              goto LAB_100048d6;
            }
            param_1[0xed] = local_24;
            param_1[0x119] = uVar9;
            if (uVar9 != 0) {
              iVar6 = FUN_10004c90((int)param_1,uVar9 + 0x1000);
              param_1[0x114] = iVar6;
              param_1[0x116] = iVar6;
              param_1[0x117] = iVar6;
              if (param_1[0x114] == 0) goto LAB_10004923;
              param_1[0x115] = param_1[0x119] + param_1[0x114];
            }
          }
          else {
LAB_100048d6:
            param_1[0xed] = uVar11;
          }
          iVar6 = FUN_10004c90((int)param_1,param_1[0xed] + 8);
          param_1[0xf4] = iVar6;
          if (iVar6 != 0) {
            param_1[0x11a] = param_1[0xf3];
            if ((param_2 & 0x200) == 0) {
              local_2c = (int *)(param_1[0xf3] & 0xfff);
              if (local_2c != (int *)0x0) {
                ReadFile((HANDLE)param_1[0xec],(LPVOID)param_1[0x114],0x1000 - (int)local_2c,
                         (LPDWORD)&local_2c,(LPOVERLAPPED)0x0);
                param_1[0x117] = param_1[0x114] + (int)local_2c;
                param_1[0x118] = (int)local_2c;
              }
              FUN_100050a0((int)param_1);
            }
            else {
              FUN_10004df0((int)param_1,(undefined4 *)param_1[0xf4],uVar11);
              if ((param_2 & 0x1000) == 0) {
                CloseHandle((HANDLE)param_1[0xec]);
              }
              param_1[0xec] = -1;
              param_1[0xf5] = param_1[0xf4];
            }
            param_1[0xf6] = -1;
            FUN_100050f0((int)param_1);
            param_1[0x111] = -1;
            param_1[0xe4] = param_2 & 0xffc01fff;
            while ((param_2 & 0xfe000) != 0) {
              bVar2 = FUN_10005640(&param_2);
              local_2c = (int *)(uint)bVar2;
              iVar6 = FUN_10004c90((int)param_1,0x94);
              param_1[(int)local_2c + 0x10a] = iVar6;
              if (param_1[(int)local_2c + 0x10a] != 0) {
                uVar11 = FUN_10005670((int)param_1,(byte)local_2c);
                if ((char)uVar11 == '\0') {
                  radfree(param_1[(int)local_2c + 0x10a]);
                  param_1[0x120] = param_1[0x120] + -0x94;
                  param_1[(int)local_2c + 0x10a] = 0;
                }
                else {
                  param_1[0xe4] = param_1[0xe4] | 1 << ((char)local_2c + 0xdU & 0x1f);
                }
              }
            }
            param_1[0x108] = -1;
            uVar11 = param_2 & 0x100;
            while (uVar11 != 0) {
              uVar11 = FUN_10004cc0((int)param_1);
            }
            uVar11 = param_2 & 0x300000;
            if (uVar11 == 0x100000) {
              uVar11 = param_1[5] & 0xfffffffbU | 2;
LAB_10004bb1:
              param_1[5] = uVar11;
            }
            else {
              if (uVar11 == 0x200000) {
                uVar11 = param_1[5] & 0xfffffffdU | 4;
                goto LAB_10004bb1;
              }
              if (uVar11 == 0x300000) {
                uVar11 = param_1[5] & 0xfffffff9;
                goto LAB_10004bb1;
              }
            }
            if ((param_1[5] & 6U) == 2) {
              uVar11 = param_1[0xe4] | 0x100000;
            }
            else {
              if ((param_1[5] & 6U) != 4) goto LAB_10004be4;
              uVar11 = param_1[0xe4] | 0x200000;
            }
            param_1[0xe4] = uVar11;
LAB_10004be4:
            if ((param_1[0xe4] & 0x300000U) != 0) {
              param_1[2] = param_1[2] * 2;
            }
            DVar5 = timeGetTime();
            param_1[0x125] = DVar5 - local_14;
            param_1[0x11c] = param_1[0x11c] + param_1[0x11e];
            param_1[0x11b] = param_1[0x11b] + param_1[0x11d];
            param_1[0x11e] = 0;
            param_1[0x126] = param_1[0x11c];
            if (DAT_100142b8 == '\x01') {
              __itoa((int)param_1,(char *)local_10,10);
              OutputDebugStringA(s_SmackOpen_returned__1001442c);
              OutputDebugStringA((LPCSTR)local_10);
              OutputDebugStringA(&DAT_10014444);
            }
            return param_1;
          }
          if (DAT_100142b8 == '\x01') {
            OutputDebugStringA(s_Couldn_t_allocate_I_O_buffer_1001440c);
          }
          if (param_1[0x114] != 0) {
            radfree(param_1[0x114]);
          }
        }
LAB_10004923:
        radfree(param_1[0xee]);
      }
      radfree(param_1[0xf8]);
    }
  }
  else if (DAT_100142b8 == '\x01') {
    OutputDebugStringA(s_Wasn_t_a_Smacker_file_100143b0);
  }
  if ((param_2 & 0x2000000) == 0) {
    piVar10 = (int *)param_1[0xec];
    radfree((int)param_1);
  }
LAB_10004952:
  if ((param_2 & 0x1000) != 0) {
    return (int *)0x0;
  }
  CloseHandle(piVar10);
  return (int *)0x0;
}


/* SMACKW32.DLL 10004c90 FUN_10004c90 | reconstructed */

void __cdecl FUN_10004c90(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x480) + param_2;
  *(uint *)(param_1 + 0x480) = uVar1;
  if (*(uint *)(param_1 + 0x4c0) < uVar1) {
    *(uint *)(param_1 + 0x4c0) = uVar1;
  }
  radmalloc(param_2);
  return;
}


/* SMACKW32.DLL 10004cc0 FUN_10004cc0 | reconstructed */

uint __cdecl FUN_10004cc0(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  DWORD DVar3;
  uint uVar4;
  DWORD DVar5;
  uint uVar6;
  DWORD local_10;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  local_10 = 0;
  if ((*(uint *)(param_1 + 0x374) < *(uint *)(param_1 + 0xc)) &&
     (0xfff < *(int *)(param_1 + 0x464) - *(int *)(param_1 + 0x460))) {
    DVar3 = timeGetTime();
    ReadFile(*(HANDLE *)(param_1 + 0x3b0),*(LPVOID *)(param_1 + 0x45c),0x1000,&local_10,
             (LPOVERLAPPED)0x0);
    uVar6 = *(int *)(param_1 + 0x460) + local_10;
    uVar4 = *(int *)(param_1 + 0x45c) + local_10;
    *(uint *)(param_1 + 0x460) = uVar6;
    *(uint *)(param_1 + 0x45c) = uVar4;
    if (*(uint *)(param_1 + 0x454) < uVar4) {
      *(uint *)(param_1 + 0x454) = uVar4;
      *(undefined4 *)(param_1 + 0x45c) = *(undefined4 *)(param_1 + 0x450);
    }
    if (*(uint *)(param_1 + 0x47c) < uVar6) {
      *(uint *)(param_1 + 0x47c) = uVar6;
    }
    local_c = *(uint *)(param_1 + 0x4c4);
    *(DWORD *)(param_1 + 0x474) = *(int *)(param_1 + 0x474) + local_10;
    if (local_c == 0) {
      DVar5 = timeGetTime();
    }
    else {
      local_8 = 1000;
      local_4 = local_10;
      uVar2 = (ulonglong)local_10;
      uVar1 = (ulonglong)local_c;
      do {
        DVar5 = timeGetTime();
      } while (DVar5 < (int)((uVar2 * 1000) / uVar1) + DVar3);
    }
    *(DWORD *)(param_1 + 0x478) = *(int *)(param_1 + 0x478) + (DVar5 - DVar3);
  }
  return local_10;
}


/* SMACKW32.DLL 10004df0 FUN_10004df0 | reconstructed */

uint __cdecl FUN_10004df0(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_1c;
  DWORD local_18;
  uint local_14;
  DWORD local_10;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  local_14 = 0;
  local_18 = 0;
  local_10 = timeGetTime();
  if (*(int *)(param_1 + 0x450) == 0) {
    ReadFile(*(HANDLE *)(param_1 + 0x3b0),param_2,param_3,&local_18,(LPOVERLAPPED)0x0);
    local_14 = local_18;
  }
  else {
LAB_10004e45:
    do {
      uVar3 = *(uint *)(param_1 + 0x460);
      if (uVar3 != 0) {
        local_1c = *(int *)(param_1 + 0x454) - (int)*(undefined4 **)(param_1 + 0x458);
        if (param_3 < local_1c) {
          local_1c = param_3;
        }
        if (uVar3 < local_1c) {
          local_1c = uVar3;
        }
        puVar5 = *(undefined4 **)(param_1 + 0x458);
        puVar6 = param_2;
        for (uVar3 = local_1c >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar3 = local_1c & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        iVar4 = *(int *)(param_1 + 0x460) - local_1c;
        uVar3 = *(int *)(param_1 + 0x458) + local_1c;
        *(int *)(param_1 + 0x460) = iVar4;
        *(uint *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + local_1c;
        *(uint *)(param_1 + 0x458) = uVar3;
        if (*(uint *)(param_1 + 0x454) <= uVar3) {
          iVar1 = *(int *)(param_1 + 0x450);
          *(int *)(param_1 + 0x458) = iVar1;
          *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x464) + iVar1;
          if (iVar4 == 0) {
            *(int *)(param_1 + 0x45c) = iVar1;
          }
        }
        local_14 = local_14 + local_1c;
        param_3 = param_3 - local_1c;
        param_2 = (undefined4 *)((int)param_2 + local_1c);
        if (param_3 != 0) goto LAB_10004e45;
      }
      if (DAT_10014298 != 0) {
        (*DAT_10015f88)();
      }
      do {
        if (param_3 < 0x1001) goto LAB_10004fb3;
        DVar2 = 0x4000;
        if (param_3 < 0x4001) {
          DVar2 = param_3 & 0xfffff000;
        }
        ReadFile(*(HANDLE *)(param_1 + 0x3b0),param_2,DVar2,&local_1c,(LPOVERLAPPED)0x0);
        param_3 = param_3 - local_1c;
        param_2 = (undefined4 *)((int)param_2 + local_1c);
        local_14 = local_14 + local_1c;
        local_18 = local_18 + local_1c;
        *(uint *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + local_1c;
        if (DAT_10014298 != 0) {
          (*DAT_10015f88)();
        }
      } while ((DVar2 == local_1c) || (param_3 == 0));
      *(undefined4 *)(param_1 + 0x3a8) = 1;
LAB_10004fb3:
      if (param_3 == 0) goto LAB_10005021;
      uVar3 = param_3 + 0xfff & 0xfffff000;
      ReadFile(*(HANDLE *)(param_1 + 0x3b0),*(LPVOID *)(param_1 + 0x450),uVar3,&local_1c,
               (LPOVERLAPPED)0x0);
      local_18 = local_18 + local_1c;
      *(uint *)(param_1 + 0x460) = local_1c;
      *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x450);
      *(uint *)(param_1 + 0x45c) = *(int *)(param_1 + 0x450) + local_1c;
    } while ((uVar3 == local_1c) || (param_3 <= local_1c));
    *(undefined4 *)(param_1 + 0x3a8) = 1;
  }
LAB_10005021:
  local_c = *(uint *)(param_1 + 0x4c4);
  *(DWORD *)(param_1 + 0x46c) = *(int *)(param_1 + 0x46c) + local_18;
  if (local_c == 0) {
    DVar2 = timeGetTime();
  }
  else {
    local_8 = 1000;
    local_4 = local_18;
    local_18 = local_10 + (int)(((ulonglong)local_18 * 1000) / (ulonglong)local_c);
    do {
      DVar2 = timeGetTime();
    } while (DVar2 < local_18);
  }
  *(DWORD *)(param_1 + 0x470) = *(int *)(param_1 + 0x470) + (DVar2 - local_10);
  return local_14;
}


/* SMACKW32.DLL 100050a0 FUN_100050a0 | reconstructed */

uint __cdecl FUN_100050a0(int param_1)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 0x390) & 0x200) != 0) {
    return 0;
  }
  *(undefined4 **)(param_1 + 0x3d4) = *(undefined4 **)(param_1 + 0x3d0);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x3dc) + *(int *)(param_1 + 0x374) * 4);
  *(uint *)(param_1 + 0x378) = uVar1;
  uVar1 = FUN_10004df0(param_1,*(undefined4 **)(param_1 + 0x3d0),uVar1);
  return uVar1;
}


/* SMACKW32.DLL 100050f0 FUN_100050f0 | reconstructed */

void __cdecl FUN_100050f0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 auStack_300 [192];
  
  *(undefined4 *)(param_1 + 0x41c) = 0;
  if (-1 < *(int *)(param_1 + 0x374) - *(int *)(param_1 + 0xc)) {
    if ((*(uint *)(param_1 + 0x14) & 1) == 0) {
      *(undefined4 *)(param_1 + 0x374) = 0;
    }
    else {
      if (*(int *)(param_1 + 0x374) == *(int *)(param_1 + 0xc)) {
        FUN_100050a0(param_1);
        goto LAB_1000515d;
      }
      *(undefined4 *)(param_1 + 0x374) = 1;
    }
    FUN_10005440(param_1);
  }
LAB_1000515d:
  pbVar8 = *(byte **)(param_1 + 0x3d4);
  *(byte **)(param_1 + 0x3e4) = pbVar8;
  bVar7 = *(byte *)(*(int *)(param_1 + 0x3e0) + *(int *)(param_1 + 0x374));
  pbVar9 = pbVar8;
  if ((bVar7 & 1) != 0) {
    pbVar9 = pbVar8 + (uint)*pbVar8 * 4;
  }
  if ((bVar7 & 2) == 0) {
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  else {
    *(byte **)(param_1 + 1000) = pbVar9;
  }
  if (*(int *)(param_1 + 1000) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 4) == 0) {
    *(undefined4 *)(param_1 + 0x3ec) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3ec) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3ec) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 8) == 0) {
    *(undefined4 *)(param_1 + 0x3f0) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3f0) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3f0) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x3f4) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3f4) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3f4) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x3f8) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3f8) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3f8) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x40) == 0) {
    *(undefined4 *)(param_1 + 0x3fc) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3fc) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3fc) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x80) == 0) {
    *(undefined4 *)(param_1 + 0x400) = 0;
  }
  else {
    *(byte **)(param_1 + 0x400) = pbVar9;
  }
  if (*(int *)(param_1 + 0x400) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  *(byte **)(param_1 + 0x404) = pbVar9;
  *(int *)(param_1 + 0x37c) = (int)pbVar9 - (int)pbVar8;
  if ((bVar7 & 1) != 0) {
    uVar1 = 0;
    puVar4 = (undefined4 *)(param_1 + 0x6c);
    puVar10 = auStack_300;
    for (iVar5 = 0xc0; puVar3 = (undefined4 *)(param_1 + 0x6c), pbVar9 = pbVar8 + 1, iVar5 != 0;
        iVar5 = iVar5 + -1) {
      *puVar10 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar10 = puVar10 + 1;
    }
    do {
      bVar7 = *pbVar9;
      if ((bVar7 & 0x80) == 0) {
        if ((bVar7 & 0x40) == 0) {
          uVar1 = uVar1 + 1;
          *(undefined *)puVar3 = (&DAT_100142e0)[bVar7];
          puVar4 = (undefined4 *)((int)puVar3 + 3);
          pbVar8 = pbVar9 + 3;
          *(undefined *)((int)puVar3 + 1) = (&DAT_100142e0)[pbVar9[1]];
          *(undefined *)((int)puVar3 + 2) = (&DAT_100142e0)[pbVar9[2]];
        }
        else {
          pbVar8 = pbVar9 + 2;
          bVar7 = (bVar7 & 0x3f) + 1;
          uVar2 = (uint)bVar7 * 3;
          puVar4 = (undefined4 *)((int)auStack_300 + (uint)pbVar9[1] * 3);
          puVar10 = puVar3;
          for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar10 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          uVar1 = uVar1 + bVar7;
          puVar4 = (undefined4 *)((int)puVar3 + uVar2);
        }
      }
      else {
        pbVar8 = pbVar9 + 1;
        bVar7 = (bVar7 & 0x7f) + 1;
        uVar2 = (uint)bVar7 * 3;
        puVar4 = (undefined4 *)((int)auStack_300 + (uint)uVar1 * 3);
        puVar10 = puVar3;
        for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar10 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar10 = puVar10 + 1;
        }
        for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        uVar1 = uVar1 + bVar7;
        puVar4 = (undefined4 *)((int)puVar3 + uVar2);
      }
      puVar3 = puVar4;
      pbVar9 = pbVar8;
    } while (uVar1 < 0x100);
    if (*(int *)(param_1 + 0x3d8) != *(int *)(param_1 + 0x374)) {
      *(undefined4 *)(param_1 + 0x68) = 1;
      *(undefined4 *)(param_1 + 0x3c4) = 1;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}


/* SMACKW32.DLL 10005440 FUN_10005440 | reconstructed */

uint __cdecl FUN_10005440(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint lDistanceToMove;
  
  if (*(int *)(param_1 + 0x374) == 0) {
    puVar5 = (undefined4 *)(param_1 + 0x6c);
    for (iVar4 = 0xc1; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    iVar4 = *(int *)(param_1 + 0x444);
    if ((iVar4 != -1) && (*(int *)(*(int *)(param_1 + 0x428 + iVar4 * 4) + 0x2c) != 0)) {
      iVar2 = 1;
      uVar6 = iVar4 + 1;
      if (uVar6 < 7) {
        piVar3 = (int *)(param_1 + 0x428 + uVar6 * 4);
        iVar4 = 7 - uVar6;
        do {
          if (*piVar3 != 0) {
            iVar2 = iVar2 + 1;
          }
          piVar3 = piVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (iVar2 == DAT_10014298) {
        piVar3 = (int *)(param_1 + 0x428);
        iVar4 = 7;
        do {
          iVar2 = *piVar3;
          if (iVar2 != 0) {
            (*DAT_10015f80)(iVar2);
            *(undefined4 *)(iVar2 + 0x10) = 0;
            *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 0xc);
            *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x20);
            *(undefined4 *)(iVar2 + 0x24) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0;
            *(undefined4 *)(iVar2 + 0x2c) = 0;
          }
          piVar3 = piVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
  }
  iVar2 = 0;
  iVar4 = *(int *)(param_1 + 0x374);
  if (iVar4 != 0) {
    piVar3 = *(int **)(param_1 + 0x3dc);
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + iVar1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((*(uint *)(param_1 + 0x390) & 0x200) != 0) {
    *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d0) + iVar2;
    return 0;
  }
  uVar6 = *(uint *)(param_1 + 0x468);
  lDistanceToMove = iVar2 + *(int *)(param_1 + 0x3cc);
  if ((lDistanceToMove < uVar6) || (uVar6 + *(int *)(param_1 + 0x460) < lDistanceToMove)) {
    iVar4 = *(int *)(param_1 + 0x450);
    *(int *)(param_1 + 0x45c) = iVar4;
    *(int *)(param_1 + 0x458) = iVar4;
    *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x464) + iVar4;
    *(undefined4 *)(param_1 + 0x460) = 0;
    SetFilePointer(*(HANDLE *)(param_1 + 0x3b0),lDistanceToMove,(PLONG)0x0,0);
    if ((lDistanceToMove & 0xfff) != 0) {
      *(undefined4 *)(param_1 + 0x450) = 0;
      uVar6 = FUN_10004df0(param_1,*(undefined4 **)(param_1 + 0x458),
                           0x1000 - (lDistanceToMove & 0xfff));
      *(uint *)(param_1 + 0x45c) = *(int *)(param_1 + 0x45c) + uVar6;
      *(uint *)(param_1 + 0x460) = uVar6;
      *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x458);
    }
  }
  else {
    *(uint *)(param_1 + 0x460) = *(int *)(param_1 + 0x460) - (lDistanceToMove - uVar6);
    uVar6 = *(int *)(param_1 + 0x458) + (lDistanceToMove - uVar6);
    *(uint *)(param_1 + 0x458) = uVar6;
    if (*(uint *)(param_1 + 0x454) <= uVar6) {
      *(uint *)(param_1 + 0x458) = (uVar6 - *(uint *)(param_1 + 0x454)) + *(int *)(param_1 + 0x450);
      *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x464) + *(int *)(param_1 + 0x450);
    }
  }
  *(uint *)(param_1 + 0x468) = lDistanceToMove;
  uVar6 = FUN_100050a0(param_1);
  return uVar6;
}


/* SMACKW32.DLL 10005640 FUN_10005640 | reconstructed */

byte __cdecl FUN_10005640(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = 0x2000;
  bVar1 = 0;
  do {
    if ((*param_1 & uVar2) != 0) {
      *param_1 = ~uVar2 & *param_1;
      return bVar1;
    }
    bVar1 = bVar1 + 1;
    uVar2 = uVar2 * 2;
  } while (bVar1 < 7);
  return 0xff;
}


/* SMACKW32.DLL 10005670 FUN_10005670 | reconstructed */

uint __cdecl FUN_10005670(int param_1,byte param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  if (DAT_100142a8 == (code *)0x0) {
    _SmackSoundUseWin_0();
  }
  uVar9 = (uint)param_2;
  uVar10 = 0;
  uVar6 = *(uint *)(param_1 + 0x48 + uVar9 * 4);
  if ((uVar6 & 0x40000000) != 0) {
    uVar10 = uVar6 & 0xffffff;
  }
  if (uVar10 == 0) {
    return uVar6 & 0xffffff00;
  }
  bVar2 = (byte)(uVar6 >> 0x18);
  uVar8 = (uint)(bVar2 >> 5 & 1);
  uVar6 = (uint)(bVar2 >> 4 & 1);
  iVar4 = (uVar8 + 1) * (uVar6 + 1) * uVar10;
  if (DAT_1001429c == 0) {
    DAT_1001429c = FUN_10004c90(param_1,0x2000);
    if (DAT_1001429c == 0) {
      return 0;
    }
  }
  puVar11 = *(undefined4 **)(param_1 + 0x428 + uVar9 * 4);
  for (iVar7 = 0x25; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  *(int *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x1c) =
       (int)(((ulonglong)(uint)(iVar4 * 0x400) * (ulonglong)*(uint *)(param_1 + 0x424)) / 100000);
  *(int *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x28) = iVar4 * 0x200;
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  *(uint *)(iVar7 + 0x18) = (*(uint *)(iVar7 + 0x1c) >> 9) + iVar4 + 0xfff & 0xfffff000;
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  if (*(uint *)(iVar7 + 0x18) < 0x2000) {
    *(undefined4 *)(iVar7 + 0x18) = 0x2000;
  }
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  uVar5 = FUN_10004c90(param_1,*(int *)(iVar7 + 0x18));
  *(undefined4 *)(iVar7 + 8) = uVar5;
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar7 + 8);
  puVar11 = *(undefined4 **)(param_1 + 0x428 + uVar9 * 4);
  *puVar11 = puVar11[3];
  piVar1 = *(int **)(param_1 + 0x428 + uVar9 * 4);
  piVar1[1] = piVar1[6] + *piVar1;
  piVar1 = *(int **)(param_1 + 0x428 + uVar9 * 4);
  if (*piVar1 == 0) {
    return (uint)piVar1 & 0xffffff00;
  }
  piVar1[5] = iVar4;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x48) = uVar10;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x50) = uVar8;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x54) = uVar6;
  cVar3 = (*DAT_100142a8)(*(undefined4 *)(param_1 + 0x428 + uVar9 * 4),
                          *(undefined4 *)(param_1 + 0x390));
  if (cVar3 == '\0') {
    uVar6 = radfree(**(int **)(param_1 + 0x428 + uVar9 * 4));
    *(int *)(param_1 + 0x480) =
         *(int *)(param_1 + 0x480) - *(int *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x18);
    return uVar6 & 0xffffff00;
  }
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x38) =
       *(uint *)(param_1 + 0x18 + uVar9 * 4) & 0xfffffffc;
  if (*(int *)(param_1 + 0x444) == -1) {
    *(uint *)(param_1 + 0x444) = uVar9;
  }
  DAT_10014298 = DAT_10014298 + 1;
  return CONCAT31((int3)((uint)DAT_10014298 >> 8),1);
}


/* SMACKW32.DLL 100058b0 _SmackSimulate@4 | reconstructed */

void _SmackSimulate_4(undefined4 param_1)

{
                    /* 0x58b0  42  _SmackSimulate@4 */
  DAT_100142a0 = param_1;
  return;
}


/* SMACKW32.DLL 100058c0 _SmackFrameRate@4 | reconstructed */

void _SmackFrameRate_4(int param_1)

{
                    /* 0x58c0  34  _SmackFrameRate@4 */
  if (0 < param_1) {
    DAT_100142a4 = (int)(-100000 / (longlong)param_1);
    return;
  }
  DAT_100142a4 = param_1;
  return;
}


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


/* SMACKW32.DLL 10005b20 _SmackClose@4 | reconstructed */

void _SmackClose_4(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char local_10 [16];
  
                    /* 0x5b20  29  _SmackClose@4 */
  if (param_1 != (undefined4 *)0x0) {
    if (DAT_100142b8 == '\x01') {
      __itoa((int)param_1,local_10,10);
      OutputDebugStringA(s_SmackClose__10014448);
      OutputDebugStringA(local_10);
      OutputDebugStringA(&DAT_10014458);
    }
    if (param_1[0x111] != -1) {
      piVar2 = param_1 + 0x10a;
      iVar3 = 7;
      do {
        if (*piVar2 != 0) {
          (*DAT_10015f84)(*piVar2);
          radfree(*(int *)*piVar2);
          radfree(*piVar2);
          *piVar2 = 0;
          DAT_10014298 = DAT_10014298 + -1;
        }
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      param_1[0x111] = 0xffffffff;
    }
    if ((DAT_10014298 == 0) && (DAT_1001429c != 0)) {
      radfree(DAT_1001429c);
      DAT_1001429c = 0;
    }
    if (((HANDLE)param_1[0xec] != (HANDLE)0xffffffff) && ((param_1[0xe4] & 0x1000) == 0)) {
      CloseHandle((HANDLE)param_1[0xec]);
    }
    if (param_1[0xef] != 0) {
      radfree(param_1[0xef]);
    }
    if (param_1[0xee] != 0) {
      radfree(param_1[0xee]);
    }
    if (param_1[0xf8] != 0) {
      radfree(param_1[0xf8]);
    }
    if (param_1[0xf4] != 0) {
      radfree(param_1[0xf4]);
    }
    if (param_1[0x114] != 0) {
      radfree(param_1[0x114]);
    }
    uVar1 = param_1[0xe4];
    puVar4 = param_1;
    for (iVar3 = 0x186; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    if ((uVar1 & 0x2000000) == 0) {
      radfree((int)param_1);
    }
  }
  return;
}


/* SMACKW32.DLL 10005c70 _SmackDoFrame@4 | reconstructed */

uint _SmackDoFrame_4(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  DWORD DVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
                    /* 0x5c70  33  _SmackDoFrame@4 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3a8) == 0) {
    DVar3 = timeGetTime();
    *(DWORD *)(param_1 + 0x488) = DVar3;
    *(DWORD *)(param_1 + 0x484) = DVar3;
    if (*(int *)(param_1 + 0x490) == 0) {
      *(DWORD *)(param_1 + 0x490) = DVar3;
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0x374);
    }
    uVar7 = 0;
    *(int *)(param_1 + 0x49c) = *(int *)(param_1 + 0x49c) + 1;
    FUN_10005dd0(param_1);
    bVar5 = 0;
    if (*(int *)(param_1 + 0x424) != 0) {
      uVar4 = FUN_10006180(param_1);
      uVar7 = uVar4 & 0xff;
      bVar5 = -((*(uint *)(param_1 + 0x390) & 0x400) == 0) & (byte)uVar4;
    }
    if (*(int *)(param_1 + 0x3bc) != 0) {
      if (bVar5 == 0) {
        *(undefined4 *)(param_1 + 0x408) = 1;
        puVar2 = *(undefined2 **)(param_1 + 0x3c8);
        if (puVar2 != (undefined2 *)0x0) {
          if (*(int *)(param_1 + 0x3c4) != 0) {
            cVar1 = *(char *)(*(int *)(param_1 + 0x3bc) + 2);
            if (cVar1 == -0x80) {
              FUN_10012a37(puVar2,(uint *)(param_1 + 0x6c));
            }
            else if (cVar1 == -0x40) {
              FUN_10012a75(puVar2,(uint *)(param_1 + 0x6c));
            }
          }
          puVar8 = *(undefined4 **)(param_1 + 0x3c8);
          puVar9 = &DAT_10015170;
          for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        FUN_10011ab0(*(undefined4 *)(param_1 + 0x3b8),*(undefined4 *)(param_1 + 0x404),
                     (ulonglong *)*(undefined4 *)(param_1 + 0x404),*(undefined4 *)(param_1 + 0x3b8),
                     *(byte **)(param_1 + 0x3bc));
      }
      else {
        *(int *)(param_1 + 0x4a0) = *(int *)(param_1 + 0x4a0) + 1;
      }
    }
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    return uVar7;
  }
  return 0;
}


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


/* SMACKW32.DLL 10006180 FUN_10006180 | reconstructed */

undefined4 __cdecl FUN_10006180(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x444);
  if ((uVar2 != 0xffffffff) && (*(int *)(param_1 + 0x44c) == 0)) {
    if (*(int *)(param_1 + 0x448) == 0) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    uVar2 = *(uint *)(param_1 + 0x428 + uVar2 * 4);
    if (*(int *)(uVar2 + 0x4c) != 0) {
      return uVar2 & 0xffffff00;
    }
    uVar2 = (*DAT_10015f7c)(uVar2);
    iVar1 = *(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4);
    if ((*(uint *)(iVar1 + 0x28) >> 10) + *(int *)(iVar1 + 0x24) <= uVar2) {
      *(undefined4 *)(param_1 + 0x448) = 0;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


/* SMACKW32.DLL 10006200 _SmackSummary@8 | reconstructed */

void _SmackSummary_8(int param_1,int *param_2)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  
                    /* 0x6200  51  _SmackSummary@8 */
  FUN_10006350(param_1);
  DVar2 = timeGetTime();
  *param_2 = DVar2 - *(int *)(param_1 + 0x490);
  param_2[1] = *(int *)(param_1 + 0x424);
  param_2[2] = *(int *)(param_1 + 0x494);
  param_2[3] = *(int *)(param_1 + 0x49c);
  param_2[4] = *(int *)(param_1 + 0x4a0);
  param_2[6] = *(int *)(param_1 + 0x4a4);
  param_2[7] = *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x498);
  param_2[9] = *(int *)(param_1 + 0x478);
  param_2[8] = *(int *)(param_1 + 0x4a8);
  uVar3 = *(int *)(param_1 + 0x470) + *(int *)(param_1 + 0x478);
  if (uVar3 == 0) {
    param_2[10] = 0;
  }
  else {
    param_2[10] = (int)(((ulonglong)(uint)(*(int *)(param_1 + 0x46c) + *(int *)(param_1 + 0x474)) *
                        1000) / (ulonglong)uVar3);
  }
  iVar1 = *(int *)(param_1 + 0x4ac);
  param_2[0xb] = 1000;
  if (iVar1 != 0) {
    param_2[0xb] = iVar1;
  }
  param_2[0xd] = *(int *)(param_1 + 0x4b4) + 1;
  iVar1 = *(int *)(param_1 + 0x4b0);
  param_2[0xc] = 1000;
  if (iVar1 != 0) {
    param_2[0xc] = iVar1;
  }
  param_2[0xe] = *(int *)(param_1 + 0x4b8) + 1;
  param_2[0xf] = *(int *)(param_1 + 0x4bc);
  param_2[0x10] = *(int *)(param_1 + 0x4c0);
  param_2[0x11] = *(int *)(param_1 + 0x464);
  param_2[0x12] = *(int *)(param_1 + 0x47c);
  if (*(int *)(param_1 + 0x444) != -1) {
    param_2[5] = *(int *)(*(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4) + 0x34);
    return;
  }
  param_2[5] = 0;
  return;
}


/* SMACKW32.DLL 10006350 FUN_10006350 | reconstructed */

void __cdecl FUN_10006350(int param_1)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  
  DVar2 = 0xffffffff;
  if (*(int *)(param_1 + 0x484) != 0) {
    DVar2 = timeGetTime();
    uVar3 = DVar2 - *(int *)(param_1 + 0x484);
    *(undefined4 *)(param_1 + 0x484) = 0;
    if (*(uint *)(param_1 + 0x4ac) < uVar3) {
      if (*(int *)(param_1 + 0x4b4) != *(int *)(param_1 + 0x374)) {
        *(uint *)(param_1 + 0x4b0) = *(uint *)(param_1 + 0x4ac);
        *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b4);
        *(int *)(param_1 + 0x4b4) = *(int *)(param_1 + 0x374);
      }
      *(uint *)(param_1 + 0x4ac) = uVar3;
    }
    else if ((*(uint *)(param_1 + 0x4b0) < uVar3) &&
            (*(int *)(param_1 + 0x4b4) != *(int *)(param_1 + 0x374))) {
      *(uint *)(param_1 + 0x4b0) = uVar3;
      *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x374);
    }
  }
  if (*(int *)(param_1 + 0x48c) != 0) {
    if (DVar2 == 0xffffffff) {
      DVar2 = timeGetTime();
    }
    iVar1 = *(int *)(param_1 + 0x48c);
    *(undefined4 *)(param_1 + 0x48c) = 0;
    *(DWORD *)(param_1 + 0x4a4) = *(int *)(param_1 + 0x4a4) + (DVar2 - iVar1);
  }
  if (*(int *)(param_1 + 0x488) != 0) {
    if (DVar2 == 0xffffffff) {
      DVar2 = timeGetTime();
    }
    iVar1 = *(int *)(param_1 + 0x488);
    *(undefined4 *)(param_1 + 0x488) = 0;
    *(DWORD *)(param_1 + 0x4a8) = *(int *)(param_1 + 0x4a8) + (DVar2 - iVar1);
  }
  return;
}


/* SMACKW32.DLL 10006450 _SmackNextFrame@4 | reconstructed */

void _SmackNextFrame_4(int param_1)

{
  int iVar1;
  uint uVar2;
  
                    /* 0x6450  38  _SmackNextFrame@4 */
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x3a8) != 0) {
      *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x374) + 1;
      return;
    }
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    FUN_10006350(param_1);
    iVar1 = *(int *)(*(int *)(param_1 + 0x3dc) + *(int *)(param_1 + 0x374) * 4);
    uVar2 = *(int *)(param_1 + 0x374) + 1;
    *(uint *)(param_1 + 0x374) = uVar2;
    *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d4) + iVar1;
    if (uVar2 < *(uint *)(param_1 + 0xc)) {
      FUN_100050a0(param_1);
    }
    FUN_100050f0(param_1);
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
  }
  return;
}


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


/* SMACKW32.DLL 10006aa0 FUN_10006aa0 | reconstructed */

void __cdecl
FUN_10006aa0(short *param_1,short param_2,uint param_3,short param_4,short param_5,short param_6)

{
  *param_1 = param_2;
  param_1[1] = (short)(param_3 >> 2);
  param_1[2] = param_2 * param_4 + param_6 * -4;
  param_1[3] = param_2 * param_4;
  param_1[4] = param_5 * param_2 - param_6 * (short)param_3;
  return;
}


/* SMACKW32.DLL 10006b10 _SmackToBuffer@28 | reconstructed */

void _SmackToBuffer_28(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                      uint param_7)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *_Src;
  undefined8 uVar10;
  int local_18;
  uint local_14;
  int local_10;
  char *local_4;
  
                    /* 0x6b10  52  _SmackToBuffer@28 */
  _Src = (undefined4 *)0x0;
  local_4 = (char *)0x0;
  if (param_1 == 0) {
    return;
  }
  if (param_6 == 0) {
    if (*(int *)(param_1 + 0x3bc) == 0) {
      return;
    }
    radfree(*(int *)(param_1 + 0x3bc));
    *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) - *(int *)(param_1 + 0x3c0);
    *(undefined4 *)(param_1 + 0x3bc) = 0;
    return;
  }
  local_14 = *(uint *)(param_1 + 8);
  local_18 = param_4;
  local_10 = 3;
  if ((*(uint *)(param_1 + 0x390) & 0x100000) == 0) {
    if ((*(uint *)(param_1 + 0x390) & 0x200000) != 0) {
      local_10 = 7;
      local_14 = local_14 >> 1;
    }
  }
  else {
    local_14 = local_14 >> 1;
    local_18 = param_4 * 2;
  }
  uVar5 = param_7 & 0xc0000000;
  iVar7 = 2 - (uint)(uVar5 == 0);
  uVar10 = FUN_10012740(iVar7,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 4),local_14);
  uVar2 = ((int)uVar10 + 0x23U & 0xfffffffc) + ((uVar5 == 0) - 1 & 0x200);
  pcVar3 = *(char **)(param_1 + 0x3bc);
  if (pcVar3 == (char *)0x0) {
LAB_10006c31:
    *(uint *)(param_1 + 0x3c0) = uVar2;
    puVar6 = (undefined4 *)FUN_10004c90(param_1,uVar2);
    *(undefined4 **)(param_1 + 0x3bc) = puVar6;
    if (puVar6 == (undefined4 *)0x0) goto LAB_10006dd3;
    for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  else {
    _Src = *(undefined4 **)(param_1 + 0x3c8);
    if ((*pcVar3 != '\x01') || (*(uint *)(param_1 + 0x3c0) < uVar2)) {
      *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) - *(int *)(param_1 + 0x3c0);
      local_4 = pcVar3;
      goto LAB_10006c31;
    }
  }
  piVar1 = (int *)(param_1 + 0x3c8);
  if (uVar5 == 0) {
    *piVar1 = 0;
  }
  else {
    *piVar1 = *(int *)(param_1 + 0x3bc) + uVar2 + -0x200;
  }
  if ((_Src != (undefined4 *)0x0) && (puVar6 = (undefined4 *)*piVar1, puVar6 != (undefined4 *)0x0))
  {
    if (_Src < puVar6) {
      FID_conflict__memcpy(puVar6,_Src,0x200);
    }
    else if (puVar6 < _Src) {
      for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar6 = *_Src;
        _Src = _Src + 1;
        puVar6 = puVar6 + 1;
      }
    }
  }
  puVar4 = *(undefined1 **)(param_1 + 0x3bc);
  *(int *)(param_1 + 0x398) = param_3;
  *(int *)(param_1 + 0x394) = param_2;
  *puVar4 = 1;
  puVar4[1] = (*(uint *)(param_1 + 0x390) & 0x200000) != 0;
  if (uVar5 == 0) {
    puVar4[2] = 0;
  }
  else {
    puVar4[2] = (char)(param_7 >> 0x18);
  }
  if ((param_7 & 1) != 0) {
    param_3 = (param_5 - param_3) + -1;
  }
  *(int *)(puVar4 + 4) = iVar7 * param_2 + param_4 * param_3 + param_6;
  *(uint *)(puVar4 + 8) = *(uint *)(param_1 + 4) >> 2;
  *(uint *)(puVar4 + 0xc) = local_14 >> 2;
  if ((param_7 & 1) == 0) {
    *(int *)(puVar4 + 0x10) = local_10 * local_18 + iVar7 * -4;
    *(int *)(puVar4 + 0x14) = local_10 * local_18;
    *(int *)(puVar4 + 0x18) = local_18;
    local_10 = local_10 + 1;
    iVar9 = *(int *)(param_1 + 4);
  }
  else {
    *(int *)(puVar4 + 0x10) = -(local_10 * local_18 + iVar7 * 4);
    *(int *)(puVar4 + 0x14) = -(local_10 * local_18);
    *(int *)(puVar4 + 0x18) = -local_18;
    local_10 = -1 - local_10;
    iVar9 = *(int *)(param_1 + 4);
  }
  *(int *)(puVar4 + 0x1c) = local_10 * local_18 - iVar9 * iVar7;
  *(undefined4 *)(puVar4 + 0x24) = *(undefined4 *)(param_1 + 4);
  *(uint *)(puVar4 + 0x28) = local_14;
LAB_10006dd3:
  if (local_4 != (char *)0x0) {
    radfree((int)local_4);
  }
  return;
}


/* SMACKW32.DLL 10006df0 _SmackColorTrans@8 | reconstructed */

void _SmackColorTrans_8(int param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
                    /* 0x6df0  31  _SmackColorTrans@8 */
  if (param_1 != 0) {
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    if (*(int *)(param_1 + 0x514) == 0) {
      FUN_10012960(*(int **)(param_1 + 0x3b8),(undefined1 *)(param_1 + 0x518));
      *(undefined4 *)(param_1 + 0x514) = 1;
    }
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    uVar2 = 0;
    uVar1 = 0;
    do {
      if ((*(char *)(param_1 + 0x518 + uVar1) != '\0') && ((byte)param_2[uVar1] != uVar1)) {
        uVar2 = 1;
        goto LAB_10006e78;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x100);
    if (*(int *)(param_1 + 0x510) != 0) {
LAB_10006e78:
      FUN_10012880(*(int **)(param_1 + 0x3b8),param_2);
      *(undefined4 *)(param_1 + 0x510) = uVar2;
      if (DAT_10014298 != 0) {
        (*DAT_10015f88)();
      }
    }
  }
  return;
}


/* SMACKW32.DLL 10006eb0 _SmackColorRemapWithTrans@20 | reconstructed */

void _SmackColorRemapWithTrans_20(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uStack_149;
  byte *pbStack_148;
  int local_144;
  int local_140;
  uint uStack_13c;
  int local_138;
  uint uStack_134;
  uint uStack_12c;
  undefined1 auStack_100 [256];
  
                    /* 0x6eb0  30  _SmackColorRemapWithTrans@20 */
  if (param_1 != 0) {
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    if (0x100 < param_3) {
      param_3 = 0x100;
    }
    iVar5 = 2;
    local_138 = 1;
    local_140 = 0;
    local_144 = 3;
    if (((param_4 & 4) != 0) && (local_144 = 4, (param_4 & 8) != 0)) {
      local_140 = 1;
      local_138 = 2;
      iVar5 = 3;
    }
    iVar6 = iVar5;
    if ((param_4 & 2) != 0) {
      iVar6 = local_140;
      local_140 = iVar5;
    }
    if ((param_4 & 1) != 0) {
      local_140 = local_140 * 2;
      local_138 = local_138 * 2;
      iVar6 = iVar6 * 2;
      local_144 = local_144 * 2;
    }
    uStack_13c = 0;
    uVar1 = param_2 + param_3 * local_144;
    uStack_134 = param_2;
    pbStack_148 = (byte *)(param_1 + 0x6c);
    do {
      if (uStack_13c == param_5) {
        auStack_100[uStack_13c] = (char)uStack_13c;
      }
      else {
        uVar9 = uStack_134;
        if (uVar1 <= uStack_134) {
          uVar9 = param_2;
        }
        iVar5 = ((int)(uint)*pbStack_148 >> 2) - (uint)(*(byte *)(local_140 + uVar9) >> 2);
        iVar7 = ((int)(uint)pbStack_148[1] >> 2) - (uint)(*(byte *)(local_138 + uVar9) >> 2);
        iVar4 = ((int)(uint)pbStack_148[2] >> 2) - (uint)(*(byte *)(iVar6 + uVar9) >> 2);
        if (iVar4 * iVar4 + iVar7 * iVar7 + iVar5 * iVar5 == 0) {
          uStack_149 = (undefined1)((int)(uVar9 - param_2) / local_144);
        }
        else {
          uStack_12c = 0x7fffffff;
          uVar3 = param_3;
          while ((uVar3 != 0 &&
                 (((iVar5 = (uint)*pbStack_148 - (uint)*(byte *)(local_140 + uVar9),
                   iVar7 = (uint)pbStack_148[1] - (uint)*(byte *)(local_138 + uVar9),
                   iVar4 = (uint)pbStack_148[2] - (uint)*(byte *)(iVar6 + uVar9),
                   uVar8 = iVar5 * iVar5 + iVar4 * iVar4 + iVar7 * iVar7, uStack_12c <= uVar8 ||
                   (uVar2 = (int)(uVar9 - param_2) / local_144, uStack_149 = (undefined1)uVar2,
                   (uVar2 & 0xff) == param_5)) || (uStack_12c = uVar8, uVar8 != 0))))) {
            uVar9 = uVar9 + local_144;
            if (uVar1 <= uVar9) {
              uVar9 = param_2;
            }
            uVar3 = uVar3 - 1;
          }
        }
        auStack_100[uStack_13c] = uStack_149;
      }
      uStack_134 = uStack_134 + local_144;
      uStack_13c = uStack_13c + 1;
      pbStack_148 = pbStack_148 + 3;
    } while (uStack_13c < 0x100);
    _SmackColorTrans_8(param_1,auStack_100);
  }
  return;
}


/* SMACKW32.DLL 10007190 _SmackGetTrackData@12 | reconstructed */

uint _SmackGetTrackData_12(int param_1,uint *param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
                    /* 0x7190  35  _SmackGetTrackData@12 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3a8) != 0) {
    return 0;
  }
  bVar2 = FUN_10005640((uint *)&stack0x0000000c);
  if (6 < bVar2) {
    return 0;
  }
  puVar1 = *(uint **)(param_1 + 1000 + (uint)bVar2 * 4);
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  if ((*(uint *)(param_1 + (uint)bVar2 * 4 + 0x48) & 0x80000000) == 0) {
    uVar4 = *puVar1;
    if ((uVar4 != 4) && (uVar4 != 3)) {
      puVar5 = puVar1;
      for (uVar3 = uVar4 - 4 >> 2; puVar5 = puVar5 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_2 = *puVar5;
        param_2 = param_2 + 1;
      }
      for (uVar4 = uVar4 - 4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)param_2 = (char)*puVar5;
        puVar5 = (uint *)((int)puVar5 + 1);
        param_2 = (uint *)((int)param_2 + 1);
      }
    }
    return *puVar1 - 4;
  }
  if ((puVar1[1] != 0) && (puVar1[1] != 0xffffffff)) {
    if (DAT_1001429c == (uint *)0x0) {
      DAT_1001429c = (uint *)FUN_10004c90(param_1,0x2000);
      if (DAT_1001429c == (uint *)0x0) {
        return 0;
      }
    }
    FUN_10011f30(puVar1 + 2,puVar1[1],DAT_1001429c,param_2,param_2 + 0x400000,param_2);
  }
  return puVar1[1];
}


/* SMACKW32.DLL 10007290 _SmackGoto@8 | reconstructed */

void _SmackGoto_8(int param_1,int param_2)

{
                    /* 0x7290  36  _SmackGoto@8 */
  if ((param_1 != 0) && (*(int *)(param_1 + 0x3a8) == 0)) {
    if (param_2 != 0) {
      param_2 = param_2 + -1;
    }
    if (*(int *)(param_1 + 0x374) != param_2) {
      *(int *)(param_1 + 0x374) = param_2;
      FUN_10005440(param_1);
      FUN_100050f0(param_1);
    }
  }
  return;
}


/* SMACKW32.DLL 100072e0 _SmackToBufferRect@8 | reconstructed */

undefined4 __fastcall _SmackToBufferRect_8(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  DWORD DVar3;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
                    /* 0x72e0  53  _SmackToBufferRect@8 */
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 0x48c) == 0) {
    DVar3 = timeGetTime();
    *(DWORD *)(param_3 + 0x48c) = DVar3;
    iVar2 = *(int *)(param_3 + 0x488);
    param_1 = extraout_ECX;
    param_2 = extraout_EDX;
    if (iVar2 != 0) {
      *(undefined4 *)(param_3 + 0x488) = 0;
      param_1 = *(int *)(param_3 + 0x48c) - iVar2;
      *(uint *)(param_3 + 0x4a8) = *(int *)(param_3 + 0x4a8) + param_1;
    }
  }
  if (*(int *)(param_3 + 0x408) == 0) {
    if (*(int *)(param_3 + 0x4c8) == 0) {
      return 0;
    }
  }
  else {
    if (param_4 == 2) {
      return 0;
    }
    puVar1 = (uint *)(param_3 + 0x4c8);
    do {
      uVar7 = FUN_10007420(param_1,param_2,param_3,param_4,(uint *)(param_3 + *puVar1 * 4 + 0x4cc));
      if ((int)uVar7 == 0) break;
      uVar4 = *puVar1;
      *puVar1 = uVar4 + 4;
      FUN_10007690((int *)(param_3 + 0x4cc),uVar4,puVar1);
      param_1 = *puVar1;
      param_2 = extraout_EDX_00;
    } while (param_1 < 0x10);
    if (*puVar1 == 0) {
      return 0;
    }
  }
  uVar4 = *(uint *)(param_3 + 0x4c8) - 4;
  *(uint *)(param_3 + 0x4c8) = uVar4;
  *(int *)(param_3 + 900) = *(int *)(param_3 + 0x4d0);
  *(int *)(param_3 + 0x380) = *(int *)(param_3 + 0x4cc);
  *(int *)(param_3 + 0x388) = *(int *)(param_3 + 0x4d4) - *(int *)(param_3 + 0x4cc);
  *(int *)(param_3 + 0x38c) = *(int *)(param_3 + 0x4d8) - *(int *)(param_3 + 0x4d0);
  puVar5 = (undefined4 *)(param_3 + 0x4dc);
  puVar6 = (undefined4 *)(param_3 + 0x4cc);
  for (uVar4 = uVar4 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  return 1;
}


/* SMACKW32.DLL 10007420 FUN_10007420 | reconstructed */

longlong __fastcall
FUN_10007420(undefined4 param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  uint local_14;
  int local_10;
  
  if (*(int *)(param_3 + 0x408) == 3) {
    *(undefined4 *)(param_3 + 0x408) = 0;
    return (ulonglong)param_2 << 0x20;
  }
  if (*(int *)(param_3 + 0x408) == 1) {
    uVar10 = FUN_10012760(*(undefined4 *)(param_3 + 0x3bc),param_2,*(undefined4 *)(param_3 + 0x3bc),
                          (uint *)(param_3 + 0x40c));
    uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
    if ((char)uVar10 == '\0') {
      *(undefined4 *)(param_3 + 0x408) = 0;
      if (*(int *)(param_3 + 0x68) == 0) {
        return (ulonglong)uVar9 << 0x20;
      }
      *param_5 = 0;
      param_5[1] = 0;
      param_5[2] = 0;
      param_5[3] = 0;
      return CONCAT44(uVar9,1);
    }
    *(undefined4 *)(param_3 + 0x408) = 2;
  }
  uVar6 = *(uint *)(param_3 + 0x40c);
  local_10 = *(int *)(param_3 + 0x410);
  iVar2 = *(int *)(param_3 + 0x414);
  iVar8 = local_10 + *(int *)(param_3 + 0x418);
  uVar9 = iVar2 + uVar6;
  if (param_4 == 1) {
    uVar10 = FUN_10012760(*(undefined4 *)(param_3 + 0x3bc),iVar2,*(undefined4 *)(param_3 + 0x3bc),
                          (uint *)(param_3 + 0x40c));
    uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
    cVar1 = (char)uVar10;
    while (cVar1 != '\0') {
      uVar5 = *(uint *)(param_3 + 0x40c);
      if (uVar5 < uVar6) {
        uVar6 = uVar5;
      }
      uVar5 = uVar5 + *(int *)(param_3 + 0x414);
      if (uVar9 < uVar5) {
        uVar9 = uVar5;
      }
      iVar8 = *(int *)(param_3 + 0x418) + *(int *)(param_3 + 0x410);
      uVar10 = FUN_10012760(param_3 + 0x40c,uVar7,*(int *)(param_3 + 0x3bc),
                            (uint *)(param_3 + 0x40c));
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      cVar1 = (char)uVar10;
    }
  }
  else {
    uVar5 = (uint)(*(int *)(param_3 + 0x418) * iVar2 * 5) >> 2;
    uVar10 = FUN_10012760(uVar5,*(undefined4 *)(param_3 + 0x3bc),*(undefined4 *)(param_3 + 0x3bc),
                          (uint *)(param_3 + 0x40c));
    cVar1 = (char)uVar10;
    while (cVar1 != '\0') {
      uVar5 = uVar5 + ((uint)(*(int *)(param_3 + 0x418) * *(int *)(param_3 + 0x414) * 5) >> 2);
      local_14 = *(uint *)(param_3 + 0x40c);
      uVar4 = uVar6;
      if (local_14 <= uVar6) {
        uVar4 = local_14;
      }
      local_14 = local_14 + *(int *)(param_3 + 0x414);
      if (local_14 < uVar9) {
        local_14 = uVar9;
      }
      iVar2 = *(int *)(param_3 + 0x418) + *(int *)(param_3 + 0x410);
      uVar3 = (local_14 - uVar4) * (iVar2 - local_10);
      if (uVar5 <= uVar3 && uVar3 - uVar5 != 0) goto LAB_10007603;
      uVar10 = FUN_10012760(*(undefined4 *)(param_3 + 0x3bc),uVar5,*(undefined4 *)(param_3 + 0x3bc),
                            (uint *)(param_3 + 0x40c));
      uVar6 = uVar4;
      iVar8 = iVar2;
      uVar9 = local_14;
      cVar1 = (char)uVar10;
    }
  }
  *(undefined4 *)(param_3 + 0x408) = 3;
LAB_10007603:
  if ((*(uint *)(param_3 + 0x390) & 0x300000) != 0) {
    iVar8 = iVar8 * 2;
    local_10 = local_10 * 2;
  }
  uVar9 = uVar9 - uVar6;
  uVar5 = uVar6 + *(uint *)(param_3 + 0x394);
  if (((uVar5 & 7) != 0) && (uVar4 = uVar5 & 0xfffffff8, *(uint *)(param_3 + 0x394) < uVar4)) {
    uVar9 = (uVar9 - uVar4) + uVar5;
    uVar6 = (uVar6 - uVar5) + uVar4;
    uVar5 = uVar4;
  }
  if (((uVar9 & 7) != 0) && (uVar4 = uVar9 + 7 & 0xfffffff8, uVar4 < *(int *)(param_3 + 4) - uVar6))
  {
    uVar9 = uVar4;
  }
  *param_5 = uVar5;
  iVar2 = *(int *)(param_3 + 0x398);
  param_5[2] = uVar5 + uVar9;
  param_5[1] = iVar2 + local_10;
  param_5[3] = *(int *)(param_3 + 0x398) + iVar8;
  return CONCAT44(local_10,1);
}


/* SMACKW32.DLL 10007690 FUN_10007690 | reconstructed */

void __cdecl FUN_10007690(int *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
LAB_100076a0:
  uVar2 = 0;
  piVar3 = param_1;
  if (*param_3 == 0) {
    return;
  }
  do {
    if (uVar2 != param_2) {
      if ((*piVar3 == param_1[param_2]) && (piVar3[2] == param_1[param_2 + 2])) {
        if (param_1[param_2 + 1] == piVar3[3]) {
          param_1[uVar2 + 3] = param_1[param_2 + 3];
          goto LAB_1000772b;
        }
        if (piVar3[1] == param_1[param_2 + 3]) break;
      }
      else if ((piVar3[1] == param_1[param_2 + 1]) && (piVar3[3] == param_1[param_2 + 3])) {
        if (piVar3[2] == param_1[param_2]) {
          param_1[uVar2 + 2] = param_1[param_2 + 2];
          goto LAB_1000772b;
        }
        if (param_1[param_2 + 2] == *piVar3) {
          param_1[uVar2] = param_1[param_2];
          goto LAB_1000772b;
        }
      }
    }
    uVar2 = uVar2 + 4;
    piVar3 = piVar3 + 4;
    if (*param_3 <= uVar2) {
      return;
    }
  } while( true );
  param_1[uVar2 + 1] = param_1[param_2 + 1];
LAB_1000772b:
  uVar1 = *param_3;
  *param_3 = uVar1 - 4;
  piVar3 = param_1 + param_2 + 4;
  piVar4 = param_1 + param_2;
  for (uVar1 = (uVar1 - 4) - param_2 & 0x3fffffff; param_2 = uVar2, uVar1 != 0; uVar1 = uVar1 - 1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  goto LAB_100076a0;
}


/* SMACKW32.DLL 10007750 _SmackSoundInTrack@8 | reconstructed */

undefined4 _SmackSoundInTrack_8(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  
                    /* 0x7750  44  _SmackSoundInTrack@8 */
  if (param_1 == 0) {
    return 0;
  }
  do {
    if ((param_2 & 0xfe000) == 0) {
      return 0;
    }
    bVar2 = FUN_10005640(&param_2);
    uVar1 = *(uint *)(param_1 + 0x48 + (uint)bVar2 * 4);
  } while (((uVar1 & 0x40000000) == 0) || ((uVar1 & 0xffffff) == 0));
  return 1;
}


/* SMACKW32.DLL 100077b0 _SmackVolumePan@16 | reconstructed */

void _SmackVolumePan_16(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
                    /* 0x77b0  56  _SmackVolumePan@16 */
  if ((param_1 != 0) && (*(int *)(param_1 + 0x444) != -1)) {
    uVar4 = param_3;
    if (0x10000 < param_3) {
      uVar4 = 0x10000;
    }
    uVar3 = param_4;
    if (0x10000 < param_4) {
      uVar3 = 0x10000;
    }
    while ((param_2 & 0xfe000) != 0) {
      bVar2 = FUN_10005640(&param_2);
      if (((bVar2 < 7) && (iVar1 = *(int *)(param_1 + 0x428 + (uint)bVar2 * 4), iVar1 != 0)) &&
         (DAT_100142b4 != (code *)0x0)) {
        (*DAT_100142b4)(iVar1,uVar4,uVar3);
      }
    }
  }
  return;
}


/* SMACKW32.DLL 10007840 _SmackSoundCheck@0 | reconstructed */

void _SmackSoundCheck_0(void)

{
                    /* 0x7840  43  _SmackSoundCheck@0 */
  if (DAT_10014298 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10007849. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_10015f88)();
    return;
  }
  return;
}


/* SMACKW32.DLL 10007850 _SmackWait@4 | reconstructed */

undefined4 _SmackWait_4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  DWORD DVar6;
  
                    /* 0x7850  57  _SmackWait@4 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3a8) != 0) {
    return 0;
  }
  if (DAT_10014298 != 0) {
    (*DAT_10015f88)();
  }
  if (*(int *)(param_1 + 0x444) == -1) {
    if (*(int *)(param_1 + 0x41c) != 0) {
      return 0;
    }
    DVar6 = timeGetTime();
    uVar4 = DVar6 * 100;
    uVar2 = *(uint *)(param_1 + 0x420);
    if (uVar2 == 0xffffffff) {
      *(uint *)(param_1 + 0x420) = *(int *)(param_1 + 0x424) + uVar4;
    }
    else if (uVar2 <= uVar4) {
      uVar3 = *(uint *)(param_1 + 0x424);
      *(uint *)(param_1 + 0x420) = uVar2 + uVar3;
      if (uVar3 < uVar4 - (uVar2 + uVar3)) {
        *(uint *)(param_1 + 0x420) = uVar4 + uVar3;
      }
      if (uVar3 != 0) {
        *(undefined4 *)(param_1 + 0x41c) = 1;
      }
      return 0;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x448) == 0) || (*(int *)(param_1 + 0x44c) != 0)) {
      return 0;
    }
    iVar5 = (*DAT_10015f7c)(*(undefined4 *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4));
    iVar1 = *(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4);
    if ((*(uint *)(iVar1 + 0x20) >> 10) + *(int *)(iVar1 + 0x24) <= iVar5 + 8U) {
      *(undefined4 *)(param_1 + 0x448) = 0;
      return 0;
    }
  }
  FUN_10004cc0(param_1);
  return 1;
}


/* SMACKW32.DLL 10007980 FUN_10007980 | reconstructed */

undefined4 *
FUN_10007980(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = param_4 - (int)param_2;
  puVar1 = param_2;
  if ((uVar3 <= param_5) && (puVar1 = param_3, uVar3 != 0)) {
    puVar4 = param_1;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    param_1 = (undefined4 *)((int)param_1 + uVar3);
    param_5 = param_5 - uVar3;
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  if (param_5 != 0) {
    puVar4 = puVar1;
    for (uVar3 = param_5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    puVar1 = (undefined4 *)((int)puVar1 + param_5);
  }
  return puVar1;
}


/* SMACKW32.DLL 100079f0 _SmackUseMMX@4 | reconstructed */

void _SmackUseMMX_4(uint param_1)

{
                    /* 0x79f0  55  _SmackUseMMX@4 */
  FUN_10012b27(param_1);
  return;
}


/* SMACKW32.DLL 10007a00 _SmackSoundUseMSS@4 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool _SmackSoundUseMSS_4(int param_1)

{
  bool bVar1;
  int iVar2;
  UINT uMode;
  CHAR local_40 [64];
  
                    /* 0x7a00  49  _SmackSoundUseMSS@4 */
  if (DAT_10014460 != 0) {
    return false;
  }
  _DAT_10015e00 = param_1;
  if (DAT_100142a8 == (code *)0x0) {
    if (param_1 != 0) {
      if (DAT_1001445c == (HINSTANCE)0x0) {
        uMode = SetErrorMode(0x8000);
        DAT_1001445c = LoadLibraryA(s_MSS32_DLL_10014464);
        SetErrorMode(uMode);
      }
      if (DAT_1001445c < (HINSTANCE)0x20) {
        DAT_1001445c = (HINSTANCE)0x1;
        return false;
      }
      LoadStringA(DAT_1001445c,1,local_40,0x40);
      iVar2 = __strcmpi(local_40,s_3_50F_10014470);
      if (iVar2 < 0) {
        MessageBoxA((HWND)0x0,s_Smacker_needs_at_least_version_3_10014490,
                    s_Smacker_Version_Error_10014478,0);
        goto LAB_10007d2f;
      }
      _DAT_10015e20 = GetProcAddress(DAT_1001445c,s__AIL_minimum_sample_buffer_size__100144d8);
      _DAT_10015e24 = GetProcAddress(DAT_1001445c,s__AIL_allocate_sample_handle_4_100144fc);
      DAT_10015dfc = GetProcAddress(DAT_1001445c,s__AIL_init_sample_4_1001451c);
      DAT_10015df8 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_type_12_10014530);
      DAT_10015e08 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_playback_rate_8_10014548);
      DAT_10015e18 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_user_data_12_10014568);
      DAT_10015e04 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_volume_8_10014588);
      DAT_10015e2c = GetProcAddress(DAT_1001445c,s__AIL_set_sample_pan_8_100145a4);
      DAT_10015e14 = GetProcAddress(DAT_1001445c,s__AIL_serve_0_100145bc);
      DAT_10015df0 = GetProcAddress(DAT_1001445c,s__AIL_sample_buffer_ready_4_100145cc);
      DAT_10015df4 = GetProcAddress(DAT_1001445c,s__AIL_load_sample_buffer_16_100145e8);
      DAT_10015e28 = GetProcAddress(DAT_1001445c,s__AIL_end_sample_4_10014604);
      DAT_10015e10 = GetProcAddress(DAT_1001445c,s__AIL_release_sample_handle_4_10014618);
      _DAT_10015e0c = GetProcAddress(DAT_1001445c,s__AIL_sample_status_4_10014638);
      DAT_10015de4 = GetProcAddress(DAT_1001445c,s__AIL_sample_buffer_info_20_10014650);
      DAT_100148d4 = GetProcAddress(DAT_1001445c,s__AIL_lock_0_1001466c);
      DAT_100148d8 = GetProcAddress(DAT_1001445c,s__AIL_unlock_0_10014678);
      DAT_10015f70 = GetProcAddress(DAT_1001445c,s__AIL_register_timer_4_10014688);
      DAT_10015f78 = GetProcAddress(DAT_1001445c,s__AIL_set_timer_frequency_8_100146a0);
      DAT_10015f6c = GetProcAddress(DAT_1001445c,s__AIL_start_timer_4_100146bc);
      DAT_10015f74 = GetProcAddress(DAT_1001445c,s__AIL_release_timer_handle_4_100146d0);
      _DAT_10015e1c = GetProcAddress(DAT_1001445c,s__AIL_mem_alloc_lock_4_100146ec);
      DAT_10015dec = GetProcAddress(DAT_1001445c,s__AIL_mem_free_lock_4_10014704);
      DAT_10015de8 = GetProcAddress(DAT_1001445c,s__AIL_get_preference_4_1001471c);
      iVar2 = (*DAT_10015de8)(0xf);
      if (iVar2 == 0) {
        bVar1 = _SmackSoundUseDirectSound_4(*(undefined4 *)(param_1 + 0xa0));
        return bVar1;
      }
      DAT_10015f88 = FUN_10007d60;
      DAT_10015f84 = FUN_10008090;
      DAT_10015f7c = FUN_10007e60;
      DAT_100142b0 = 0;
      DAT_100142b4 = FUN_10008120;
      DAT_10015f80 = FUN_10008060;
      DAT_100142ac = FUN_10008060;
    }
    DAT_100142a8 = FUN_10007eb0;
    if (DAT_10015de4 == (FARPROC)0x0) {
LAB_10007d2f:
      FreeLibrary(DAT_1001445c);
      DAT_1001445c = (HINSTANCE)0x0;
      return false;
    }
  }
  else {
    iVar2 = (*DAT_10015de8)(0xf);
    if (iVar2 == 0) {
      bVar1 = _SmackSoundUseDirectSound_4(*(undefined4 *)(param_1 + 0xa0));
      return bVar1;
    }
    if (DAT_100142a8 != FUN_10007eb0) {
      return false;
    }
  }
  return true;
}


/* SMACKW32.DLL 10007d60 FUN_10007d60 | reconstructed */

void FUN_10007d60(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  for (puVar1 = DAT_10014460; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xf]) {
    iVar2 = (*DAT_10015de4)(puVar1[0x10],0,0,0,0);
    if (iVar2 != 0) {
      puVar1[0x16] = 1;
    }
    uVar3 = puVar1[4];
    if (((((uint)puVar1[0x1d] < uVar3) || ((puVar1[0x20] != 0 && (3 < uVar3)))) ||
        ((puVar1[0x13] != 0 && (3 < uVar3)))) && (uVar3 = (*DAT_10015df0)(puVar1[0x10]), uVar3 < 2))
    {
      uVar6 = puVar1[4] & 0xfffffffc;
      if ((uint)puVar1[0x11] < uVar6) {
        uVar6 = puVar1[0x11] & 0xfffffffc;
      }
      if ((puVar1[0x1f] == 0) || (iVar2 = (*DAT_10015de4)(puVar1[0x10],0,0,0,0), iVar2 != 0)) {
        DVar4 = timeGetTime();
        puVar1[0x1f] = DVar4;
        puVar1[0x18] = puVar1[0x18] + puVar1[0x1e];
        puVar1[0x1e] = 0;
      }
      puVar5 = FUN_10007980((undefined4 *)puVar1[uVar3 + 0x19],(undefined4 *)puVar1[2],
                            (undefined4 *)*puVar1,puVar1[1],uVar6);
      puVar1[2] = puVar5;
      (*DAT_10015df4)(puVar1[0x10],uVar3,puVar1[uVar3 + 0x19],uVar6);
      puVar1[0x1e] = puVar1[0x1e] + uVar6;
      puVar1[0x20] = 0;
      puVar1[4] = puVar1[4] - uVar6;
    }
  }
  (*DAT_10015e14)();
  return;
}


/* SMACKW32.DLL 10007e60 FUN_10007e60 | reconstructed */

int FUN_10007e60(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_10007d60();
  DVar1 = timeGetTime();
  uVar2 = (uint)(((ulonglong)*(uint *)(param_1 + 0x14) *
                 (ulonglong)(DVar1 - *(int *)(param_1 + 0x7c))) / 1000);
  uVar3 = *(uint *)(param_1 + 0x78);
  if (uVar2 <= *(uint *)(param_1 + 0x78)) {
    uVar3 = uVar2;
  }
  return *(int *)(param_1 + 0x60) + uVar3;
}


/* SMACKW32.DLL 10007eb0 FUN_10007eb0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10007eb0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_100142b8 == '\x01') {
    OutputDebugStringA(s_Using_Miles_Sound_System_10014734);
  }
  if (_DAT_10015e00 != 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      uVar1 = (*(int *)(param_1 + 0x54) == 0) - 1 & 2;
    }
    else {
      uVar1 = (-(uint)(*(int *)(param_1 + 0x54) == 0) & 0xfffffffe) + 3;
    }
    iVar2 = (*_DAT_10015e20)(_DAT_10015e00,*(undefined4 *)(param_1 + 0x48),uVar1);
    uVar1 = iVar2 + 3U & 0xfffffffc;
    *(uint *)(param_1 + 0x74) = uVar1;
    uVar3 = (*(uint *)(param_1 + 0x14) >> 2) + 0xfff & 0xfffff000;
    *(uint *)(param_1 + 0x44) = uVar3;
    if (uVar3 < uVar1) {
      *(uint *)(param_1 + 0x44) = uVar1;
    }
    iVar2 = (*_DAT_10015e1c)(*(undefined4 *)(param_1 + 0x44));
    *(int *)(param_1 + 100) = iVar2;
    if (iVar2 != 0) {
      iVar2 = (*_DAT_10015e1c)(*(undefined4 *)(param_1 + 0x44));
      *(int *)(param_1 + 0x68) = iVar2;
      if (iVar2 != 0) {
        iVar2 = (*_DAT_10015e24)(_DAT_10015e00);
        *(int *)(param_1 + 0x40) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x80) = 1;
          FUN_10007ff0(param_1);
          *(int *)(param_1 + 0x3c) = DAT_10014460;
          DAT_10014460 = param_1;
          return 1;
        }
        (*DAT_10015dec)(*(undefined4 *)(param_1 + 100));
        (*DAT_10015dec)(*(undefined4 *)(param_1 + 0x68));
        if (DAT_100142b8 == '\x01') {
          OutputDebugStringA(s_Couldn_t_allocate_sample_handle_10014770);
        }
        return 0;
      }
      (*DAT_10015dec)(*(undefined4 *)(param_1 + 100));
    }
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_Couldn_t_allocate_MSS_memory_10014750);
    }
    return 0;
  }
  return 0;
}


/* SMACKW32.DLL 10007ff0 FUN_10007ff0 | reconstructed */

void __cdecl FUN_10007ff0(int param_1)

{
  uint uVar1;
  
  (*DAT_10015dfc)(*(undefined4 *)(param_1 + 0x40));
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar1 = (*(int *)(param_1 + 0x54) == 0) - 1 & 2;
  }
  else {
    uVar1 = (-(uint)(*(int *)(param_1 + 0x54) == 0) & 0xfffffffe) + 3;
  }
  (*DAT_10015df8)(*(undefined4 *)(param_1 + 0x40),uVar1,*(int *)(param_1 + 0x50) != 0);
  (*DAT_10015e08)(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48));
  (*DAT_10015e18)(*(undefined4 *)(param_1 + 0x40),0,param_1);
  (*DAT_10015e04)(*(undefined4 *)(param_1 + 0x40),0x7f);
  return;
}


/* SMACKW32.DLL 10008060 FUN_10008060 | reconstructed */

void FUN_10008060(int param_1)

{
  (*DAT_10015e28)(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  FUN_10007ff0(param_1);
  return;
}


/* SMACKW32.DLL 10008090 FUN_10008090 | reconstructed */

void FUN_10008090(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10014460 != 0) {
    (*DAT_10015e28)(*(undefined4 *)(param_1 + 0x40));
    (*DAT_10015e14)();
    (*DAT_10015e10)(*(undefined4 *)(param_1 + 0x40));
    (*DAT_10015e14)();
    (*DAT_10015dec)(*(undefined4 *)(param_1 + 100));
    (*DAT_10015dec)(*(undefined4 *)(param_1 + 0x68));
    if (param_1 == DAT_10014460) {
      DAT_10014460 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_10014460;
    if (*(int *)(DAT_10014460 + 0x3c) != 0) {
      while (iVar1 = *(int *)(iVar2 + 0x3c), param_1 != iVar1) {
        iVar2 = iVar1;
        if (*(int *)(iVar1 + 0x3c) == 0) {
          return;
        }
      }
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x3c);
    }
  }
  return;
}


/* SMACKW32.DLL 10008120 FUN_10008120 | reconstructed */

void FUN_10008120(uint param_1,uint param_2)

{
  if (0x8000 < param_2) {
    param_2 = 0x8000;
  }
  (*DAT_10015e04)(*(undefined4 *)(param_1 + 0x40),
                  ((int)(((ulonglong)param_2 * 0x4f6) / 0x8000) + 5U) / 10);
  (*DAT_10015e2c)(*(undefined4 *)(param_1 + 0x40),
                  ((int)(((ulonglong)param_1 * 0x4f6) / 0x10000) + 5U) / 10);
  return;
}


/* SMACKW32.DLL 100081c0 _SmackSoundUseDW@12 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint _SmackSoundUseDW_12(int param_1,uint param_2,int param_3)

{
  DWORD DVar1;
  char *lpLibFileName;
  
                    /* 0x81c0  47  _SmackSoundUseDW@12 */
  if (DAT_100142a8 != (code *)0x0) {
    return (uint)DAT_100142a8 & 0xffffff00;
  }
  DVar1 = GetVersion();
  if (((DVar1 & 0x80000000) == 0) || (3 < (byte)DVar1)) {
    lpLibFileName = s_DWSW32_DLL_100147b8;
  }
  else {
    lpLibFileName = s_DWSW32S_DLL_100147ac;
  }
  DAT_10014794 = LoadLibraryA(lpLibFileName);
  if (DAT_10014794 < (HMODULE)0x20) {
    DAT_10014794 = (HMODULE)0x0;
    return 0;
  }
  DAT_10015e3c = GetProcAddress(DAT_10014794,s_dws_ErrNo_100147c4);
  DAT_10015e34 = GetProcAddress(DAT_10014794,s_dws_DGetInfo_100147d0);
  DAT_10015e54 = GetProcAddress(DAT_10014794,s_dws_DPlay_100147e0);
  DAT_10015e40 = GetProcAddress(DAT_10014794,s_dws_DDiscard_100147ec);
  DAT_10015e58 = GetProcAddress(DAT_10014794,s_dws_DPause_100147fc);
  DAT_10015e50 = GetProcAddress(DAT_10014794,s_dws_DUnPause_10014808);
  DAT_10015e48 = GetProcAddress(DAT_10014794,s_dws_XDig_10014818);
  DAT_10015e4c = GetProcAddress(DAT_10014794,s_dws_DetectHardWare_10014824);
  DAT_10015e30 = GetProcAddress(DAT_10014794,s_dws_Init_10014838);
  DAT_10015e38 = GetProcAddress(DAT_10014794,s_dws_Kill_10014844);
  DAT_10015e44 = GetProcAddress(DAT_10014794,s_dws_DClear_10014850);
  if ((((((DAT_10015e3c != (FARPROC)0x0) && (DAT_10015e34 != (FARPROC)0x0)) &&
        (DAT_10015e54 != (FARPROC)0x0)) &&
       ((DAT_10015e40 != (FARPROC)0x0 && (DAT_10015e58 != (FARPROC)0x0)))) &&
      ((DAT_10015e50 != (FARPROC)0x0 &&
       ((DAT_10015e48 != (FARPROC)0x0 && (DAT_10015e4c != (FARPROC)0x0)))))) &&
     ((DAT_10015e30 != (FARPROC)0x0 &&
      ((DAT_10015e38 != (FARPROC)0x0 && (DAT_10015e44 != (FARPROC)0x0)))))) {
    DAT_10014798 = param_1;
    _DAT_1001479c = param_2;
    _DAT_100147a0 = param_3;
    DAT_10015f88 = FUN_100085d0;
    DAT_100142a8 = FUN_100083e0;
    DAT_10015f84 = FUN_100084e0;
    DAT_10015f7c = FUN_10008560;
    DAT_10015f80 = FUN_10008790;
    DAT_100147a4 = (param_2 >> 3) * param_3 * param_1;
    DAT_100142b4 = FUN_100087c0;
    return 0x10008701;
  }
  return 0;
}


/* SMACKW32.DLL 100083e0 FUN_100083e0 | reconstructed */

uint FUN_100083e0(void)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_30;
  ushort uStack_2a;
  undefined2 local_22;
  int iStack_4;
  
  local_22 = 2;
  local_30 = 0;
  uVar2 = (*DAT_10015e34)(&local_30,0);
  if (((short)uVar2 != 0) && ((short)uVar2 != 0xcb)) {
    return uVar2 & 0xffffff00;
  }
  *(int *)(iStack_4 + 0x44) =
       (int)(((ulonglong)uStack_2a * (ulonglong)*(uint *)(iStack_4 + 0x14)) /
            (ulonglong)DAT_100147a4);
  puVar3 = (undefined4 *)radmalloc(0x30);
  *(undefined4 **)(iStack_4 + 0x60) = puVar3;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  iVar4 = radmalloc(*(int *)(iStack_4 + 0x44) + 0x38);
  *(int *)(*(int *)(iStack_4 + 0x60) + 4) = iVar4;
  puVar3 = *(undefined4 **)(iStack_4 + 0x60);
  if (puVar3[1] == 0) {
    return (uint)puVar3 & 0xffffff00;
  }
  *(undefined4 *)(iStack_4 + 0x68) = *(undefined4 *)(iStack_4 + 0x44);
  *puVar3 = 0x81000000;
  uVar1 = ((ulonglong)DAT_10014798 * 0x100) / (ulonglong)*(uint *)(iStack_4 + 0x48);
  *(short *)(*(int *)(iStack_4 + 0x60) + 0x14) = (short)uVar1;
  *(int *)(iStack_4 + 0x3c) = DAT_100147a8;
  DAT_100147a8 = iStack_4;
  return CONCAT31((int3)(uVar1 >> 8),1);
}


/* SMACKW32.DLL 100084e0 FUN_100084e0 | reconstructed */

void FUN_100084e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_100147a8 != 0) {
    (*DAT_10015e40)(*(undefined2 *)(*(int *)(param_1 + 0x60) + 0xe));
    radfree(*(int *)(*(int *)(param_1 + 0x60) + 4));
    radfree(*(int *)(param_1 + 0x60));
    if (param_1 == DAT_100147a8) {
      DAT_100147a8 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_100147a8;
    if (*(int *)(DAT_100147a8 + 0x3c) != 0) {
      while (iVar1 = *(int *)(iVar2 + 0x3c), param_1 != iVar1) {
        iVar2 = iVar1;
        if (*(int *)(iVar1 + 0x3c) == 0) {
          return;
        }
      }
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x3c);
    }
  }
  return;
}


/* SMACKW32.DLL 10008560 FUN_10008560 | reconstructed */

int FUN_10008560(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  (*DAT_10015f88)();
  iVar3 = *(int *)(param_1 + 0x70);
  if (iVar3 == 0) {
    return 0;
  }
  DVar1 = timeGetTime();
  uVar2 = DVar1 - iVar3;
  if (uVar2 < *(uint *)(param_1 + 0x74)) {
    iVar3 = (int)(((ulonglong)*(uint *)(param_1 + 0x78) * (ulonglong)uVar2) /
                 (ulonglong)*(uint *)(param_1 + 0x74));
  }
  else {
    iVar3 = *(int *)(param_1 + 0x78);
  }
  return *(int *)(param_1 + 0x6c) + iVar3;
}


/* SMACKW32.DLL 100085d0 FUN_100085d0 | reconstructed */

void FUN_100085d0(void)

{
  LPSTR lpString1;
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 local_30 [3];
  short local_22;
  
  for (puVar1 = DAT_100147a8; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xf]) {
    uVar6 = puVar1[4];
    if (((uint)puVar1[0x11] <= uVar6) || ((puVar1[0x1a] == uVar6 && (uVar6 != 0)))) {
      local_30[0] = 0x8000000;
      local_22 = *(short *)(puVar1[0x18] + 0xe);
      (*DAT_10015e34)(local_30,0);
      if (local_22 == 0) {
        uVar6 = puVar1[4];
        if ((uint)puVar1[0x11] <= (uint)puVar1[4]) {
          uVar6 = puVar1[0x11];
        }
        pcVar5 = (char *)(*(int *)(puVar1[0x18] + 4) + 0x38);
        puVar3 = FUN_10007980((undefined4 *)pcVar5,(undefined4 *)puVar1[2],(undefined4 *)*puVar1,
                              puVar1[1],uVar6);
        puVar1[2] = puVar3;
        puVar1[4] = puVar1[4] - uVar6;
        if ((puVar1[0x14] == 0) && (uVar2 = 0, uVar6 != 0)) {
          do {
            uVar2 = uVar2 + 1;
            *pcVar5 = *pcVar5 + -0x80;
            pcVar5 = pcVar5 + 1;
          } while (uVar2 < uVar6);
        }
        lpString1 = *(LPSTR *)(puVar1[0x18] + 4);
        lstrcpyA(lpString1,s_DiamondWare_Digitized_1001485c);
        lpString1[0x18] = '\x01';
        lpString1[0x19] = '\x01';
        lpString1[0x1a] = '\0';
        lpString1[0x1b] = '\0';
        lpString1[0x1c] = '\0';
        lpString1[0x1d] = '\0';
        lpString1[0x1f] = '\0';
        *(short *)(lpString1 + 0x20) = (short)puVar1[0x12];
        lpString1[0x22] = '\x02' - (puVar1[0x15] == 0);
        lpString1[0x23] = (-(puVar1[0x14] == 0) & 0xf8U) + 0x10;
        lpString1[0x24] = '\0';
        lpString1[0x25] = '\0';
        *(uint *)(lpString1 + 0x26) = uVar6;
        *(uint *)(lpString1 + 0x2a) =
             uVar6 / ((2 - (uint)(puVar1[0x14] == 0)) * (2 - (uint)(puVar1[0x15] == 0)));
        lpString1[0x2e] = '8';
        lpString1[0x2f] = '\0';
        lpString1[0x30] = '\0';
        lpString1[0x31] = '\0';
        (*DAT_10015e54)(puVar1[0x18]);
        if (puVar1[0x1c] == 0) {
          DVar4 = timeGetTime();
          puVar1[0x1c] = DVar4;
          puVar1[0x1e] = uVar6;
        }
        else {
          DVar4 = timeGetTime();
          if ((uint)(puVar1[0x1d] + puVar1[0x1c]) < DVar4) {
            puVar1[0x1c] = DVar4;
            puVar1[0x1b] = puVar1[0x1b] + puVar1[0x1e];
            puVar1[0x1e] = uVar6;
          }
          else {
            puVar1[0x1e] = puVar1[0x1e] + uVar6;
          }
        }
        puVar1[0x1d] = (int)(((ulonglong)(uint)puVar1[0x1e] * 1000) / (ulonglong)(uint)puVar1[5]);
      }
    }
    puVar1[0x1a] = puVar1[4];
  }
  return;
}


/* SMACKW32.DLL 10008790 FUN_10008790 | reconstructed */

void FUN_10008790(int param_1)

{
  (*DAT_10015e40)(*(undefined2 *)(*(int *)(param_1 + 0x60) + 0xe));
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}


/* SMACKW32.DLL 100087c0 FUN_100087c0 | reconstructed */

void FUN_100087c0(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (0xffff < param_2) {
    param_2 = 0xffff;
  }
  uVar1 = param_2;
  if (param_3 < 0x8000) {
    uVar1 = (uint)(((ulonglong)param_2 * (ulonglong)param_3) / 0x8000);
  }
  if (0x8000 < param_3) {
    param_2 = (uint)(((ulonglong)param_2 * (ulonglong)(0x10000 - param_3)) / 0x8000);
  }
  (*DAT_10015e48)(param_2 >> 8,uVar1 >> 8);
  return;
}


/* SMACKW32.DLL 10008850 _SmackSoundUseWin@0 | reconstructed */

uint _SmackSoundUseWin_0(void)

{
                    /* 0x8850  50  _SmackSoundUseWin@0 */
  if (DAT_100142a8 == (code *)0x0) {
    DAT_10015f88 = FUN_10008bc0;
    DAT_100142a8 = FUN_100088b0;
    DAT_10015f84 = FUN_10008d40;
    DAT_10015f7c = FUN_10008b60;
    DAT_10015f80 = FUN_10008d10;
    DAT_100142ac = FUN_10008db0;
    DAT_100142b0 = FUN_10008dc0;
    DAT_100142b4 = FUN_10008dd0;
    return 0x10008d01;
  }
  return (uint)DAT_100142a8 & 0xffffff00;
}


/* SMACKW32.DLL 100088b0 FUN_100088b0 | reconstructed */

undefined4 FUN_100088b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (*(uint *)(param_1 + 0x14) >> 2) + 0xfff & 0xfffff000;
  *(uint *)(param_1 + 0x44) = uVar1;
  iVar2 = radmalloc(uVar1 * 2 + 0x40);
  *(int *)(param_1 + 100) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x44) + iVar2 + 0x20;
  uVar1 = FUN_10008930(param_1);
  if ((char)uVar1 == '\0') {
    uVar1 = radfree(*(int *)(param_1 + 100));
    return uVar1 & 0xffffff00;
  }
  *(int *)(param_1 + 0x3c) = DAT_10014874;
  uVar1 = (uint)DAT_10014874 >> 8;
  DAT_10014874 = param_1;
  return CONCAT31((int3)uVar1,1);
}


/* SMACKW32.DLL 10008930 FUN_10008930 | reconstructed */

uint __cdecl FUN_10008930(int param_1)

{
  LPHWAVEOUT phwo;
  byte bVar1;
  uint uVar2;
  uint extraout_EAX;
  DWORD DVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  WAVEFORMATEX local_20;
  
  local_20.wFormatTag = 1;
  local_20.nChannels = (WORD)(byte)((char)*(undefined4 *)(param_1 + 0x54) + 1);
  local_20.wBitsPerSample = (-(ushort)(*(int *)(param_1 + 0x50) == 0) & 0xfff8) + 0x10;
  local_20.nSamplesPerSec = *(DWORD *)(param_1 + 0x48);
  local_20.nAvgBytesPerSec =
       (uint)local_20.nChannels * (uint)(local_20.wBitsPerSample >> 3) * local_20.nSamplesPerSec;
  local_20.nBlockAlign = local_20.nChannels * (local_20.wBitsPerSample >> 3);
  if (DAT_100142b8 == '\x01') {
    OutputDebugStringA(s_Using_standard_waveOut_10014878);
  }
  phwo = (LPHWAVEOUT)(param_1 + 0x40);
  uVar2 = waveOutOpen(phwo,0xffffffff,&local_20,0,*(DWORD_PTR *)(param_1 + 0x78),0);
  if (uVar2 == 0) {
    puVar7 = *(undefined4 **)(param_1 + 100);
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    puVar7 = *(undefined4 **)(param_1 + 0x68);
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    **(int **)(param_1 + 100) = (int)(*(int **)(param_1 + 100) + 8);
    **(int **)(param_1 + 0x68) = (int)(*(int **)(param_1 + 0x68) + 8);
    *(undefined4 *)(*(int *)(param_1 + 100) + 4) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 4) = *(undefined4 *)(param_1 + 0x44);
    waveOutPrepareHeader(*phwo,*(LPWAVEHDR *)(param_1 + 100),0x20);
    waveOutPrepareHeader(*phwo,*(LPWAVEHDR *)(param_1 + 0x68),0x20);
    puVar8 = (uint *)(*(int *)(param_1 + 0x68) + 0x10);
    *puVar8 = *puVar8 | 1;
    *(undefined4 *)(*(int *)(param_1 + 100) + 4) = 4;
    uVar2 = *(uint *)(param_1 + 0x44);
    bVar1 = -(*(int *)(param_1 + 0x50) == 0);
    puVar8 = (uint *)(*(int *)(param_1 + 100) + 0x20);
    for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar8 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1)) & 0x80808080;
      puVar8 = puVar8 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(byte *)puVar8 = bVar1 & 0x80;
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    waveOutWrite(*phwo,*(LPWAVEHDR *)(param_1 + 100),0x20);
    DVar3 = timeGetTime();
    do {
      DVar4 = timeGetTime();
      iVar5 = *(int *)(param_1 + 100);
      if (DVar3 + 1000 <= DVar4) {
        *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) | 1;
        uVar2 = FUN_10008b00(param_1);
        return uVar2 & 0xffffff00;
      }
    } while ((*(uint *)(iVar5 + 0x10) & 1) == 0);
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  if (DAT_100142b8 == '\x01') {
    __itoa(uVar2,(char *)&local_20.cbSize,10);
    OutputDebugStringA(s_WaveOut_open_failed___error____10014894);
    OutputDebugStringA((LPCSTR)&local_20.nBlockAlign);
    OutputDebugStringA(&DAT_100148b4);
    uVar2 = extraout_EAX;
  }
  return uVar2 & 0xffffff00;
}


/* SMACKW32.DLL 10008b00 FUN_10008b00 | reconstructed */

void __cdecl FUN_10008b00(int param_1)

{
  if (*(HWAVEOUT *)(param_1 + 0x40) != (HWAVEOUT)0x0) {
    waveOutReset(*(HWAVEOUT *)(param_1 + 0x40));
    do {
      do {
      } while (((*(LPWAVEHDR *)(param_1 + 100))->dwFlags & 1) == 0);
    } while ((*(uint *)(*(int *)(param_1 + 0x68) + 0x10) & 1) == 0);
    waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x40),*(LPWAVEHDR *)(param_1 + 100),0x20);
    waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x40),*(LPWAVEHDR *)(param_1 + 0x68),0x20);
    waveOutClose(*(HWAVEOUT *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}


/* SMACKW32.DLL 10008b60 FUN_10008b60 | reconstructed */

int FUN_10008b60(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  (*DAT_10015f88)();
  iVar3 = *(int *)(param_1 + 0x6c);
  if (iVar3 == 0) {
    return 0;
  }
  DVar1 = timeGetTime();
  uVar2 = DVar1 - iVar3;
  if (uVar2 < *(uint *)(param_1 + 0x70)) {
    iVar3 = (int)(((ulonglong)*(uint *)(param_1 + 0x74) * (ulonglong)uVar2) /
                 (ulonglong)*(uint *)(param_1 + 0x70));
  }
  else {
    iVar3 = *(int *)(param_1 + 0x74);
  }
  return iVar3 + *(int *)(param_1 + 0x60);
}


/* SMACKW32.DLL 10008bc0 FUN_10008bc0 | reconstructed */

void FUN_10008bc0(void)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  uint uVar6;
  uint uVar7;
  LPWAVEHDR pwh;
  uint *puVar8;
  
  for (puVar2 = DAT_10014874; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[0xf]) {
    if (((*(uint *)(puVar2[0x19] + 0x10) & 1) != 0) && ((*(uint *)(puVar2[0x1a] + 0x10) & 1) != 0))
    {
      puVar2[0x16] = 1;
    }
    uVar7 = puVar2[4];
    if ((3 < uVar7) &&
       ((pwh = (LPWAVEHDR)puVar2[0x19], (pwh->dwFlags & 1) != 0 ||
        (pwh = (LPWAVEHDR)puVar2[0x1a], (pwh->dwFlags & 1) != 0)))) {
      if ((uint)puVar2[0x11] < uVar7) {
        uVar7 = puVar2[0x11];
      }
      puVar4 = FUN_10007980(&pwh[1].lpData,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,puVar2[1],
                            uVar7);
      puVar2[2] = puVar4;
      puVar2[4] = puVar2[4] - uVar7;
      pwh->dwBufferLength = uVar7;
      pwh->dwFlags = pwh->dwFlags & 0xfffffffe;
      iVar1 = puVar2[0x11];
      bVar3 = -(puVar2[0x14] == 0);
      puVar8 = (uint *)((int)&pwh[1].lpData + uVar7);
      for (uVar6 = iVar1 - uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = iVar1 - uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(byte *)puVar8 = bVar3 & 0x80;
        puVar8 = (uint *)((int)puVar8 + 1);
      }
      waveOutWrite((HWAVEOUT)puVar2[0x10],pwh,0x20);
      if (puVar2[0x1b] == 0) {
        DVar5 = timeGetTime();
        puVar2[0x1b] = DVar5;
        puVar2[0x1d] = uVar7;
      }
      else {
        DVar5 = timeGetTime();
        if ((uint)(puVar2[0x1c] + puVar2[0x1b]) < DVar5) {
          puVar2[0x1b] = DVar5;
          puVar2[0x18] = puVar2[0x18] + puVar2[0x1d];
          puVar2[0x1d] = uVar7;
        }
        else {
          puVar2[0x1d] = puVar2[0x1d] + uVar7;
        }
      }
      puVar2[0x1c] = (int)(((ulonglong)(uint)puVar2[0x1d] * 1000) / (ulonglong)(uint)puVar2[5]);
    }
  }
  return;
}


/* SMACKW32.DLL 10008d10 FUN_10008d10 | reconstructed */

void FUN_10008d10(int param_1)

{
  if (*(HWAVEOUT *)(param_1 + 0x40) != (HWAVEOUT)0x0) {
    waveOutReset(*(HWAVEOUT *)(param_1 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}


/* SMACKW32.DLL 10008d40 FUN_10008d40 | reconstructed */

void FUN_10008d40(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10014874 != 0) {
    FUN_10008b00(param_1);
    radfree(*(int *)(param_1 + 100));
    if (DAT_10014874 == param_1) {
      DAT_10014874 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_10014874;
    if (*(int *)(DAT_10014874 + 0x3c) != 0) {
      while (iVar1 = *(int *)(iVar2 + 0x3c), param_1 != iVar1) {
        iVar2 = iVar1;
        if (*(int *)(iVar1 + 0x3c) == 0) {
          return;
        }
      }
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x3c);
    }
  }
  return;
}


/* SMACKW32.DLL 10008db0 FUN_10008db0 | reconstructed */

void FUN_10008db0(int param_1)

{
  FUN_10008b00(param_1);
  return;
}


/* SMACKW32.DLL 10008dc0 FUN_10008dc0 | reconstructed */

void FUN_10008dc0(int param_1)

{
  FUN_10008930(param_1);
  return;
}


/* SMACKW32.DLL 10008dd0 FUN_10008dd0 | reconstructed */

void FUN_10008dd0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  HWAVEOUT local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  if (0xffff < param_2) {
    param_2 = 0xffff;
  }
  uVar1 = param_2;
  if (param_3 < 0x8000) {
    local_8 = param_3;
    local_c = 0x8000;
    uVar1 = (uint)(((ulonglong)param_2 * (ulonglong)param_3) / 0x8000);
    local_4 = param_2;
  }
  uVar2 = param_2;
  if (0x8000 < param_3) {
    local_18 = 0x8000;
    local_14 = 0x10000 - param_3;
    uVar2 = (uint)(((ulonglong)param_2 * (ulonglong)local_14) / 0x8000);
    local_10 = param_2;
  }
  waveOutGetID(*(HWAVEOUT *)(param_1 + 0x40),(LPUINT)&local_1c);
  waveOutSetVolume(local_1c,uVar1 * 0x10000 + uVar2);
  return;
}


/* SMACKW32.DLL 10008e80 _SmackSoundSetDirectSoundHWND@4 | reconstructed */

void _SmackSoundSetDirectSoundHWND_4(int param_1)

{
  int _Value;
  code *pcVar1;
  undefined4 uStack_30;
  char acStack_1c [28];
  
                    /* 0x8e80  46  _SmackSoundSetDirectSoundHWND@4 */
  DAT_100148c0 = param_1;
  if (DAT_100148c4 != (int *)0x0) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      uStack_30 = 0x10008eb0;
      (*DAT_100148d4)();
    }
    uStack_30 = 2;
    _Value = (**(code **)(*DAT_100148c4 + 0x18))(DAT_100148c4,param_1);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    pcVar1 = OutputDebugStringA_exref;
    if ((_Value != 0) && (DAT_100142b8 == '\x01')) {
      __itoa(_Value,acStack_1c,10);
      pcVar1 = OutputDebugStringA_exref;
      OutputDebugStringA(s_Unable_to_set_cooperative_level___100149e8);
      OutputDebugStringA(acStack_1c);
      OutputDebugStringA(&DAT_10014a14);
    }
    if (DAT_100142b8 == '\x01') {
      __itoa(param_1,&stack0xffffffd4,10);
      (*pcVar1)(s_DirectSound_using_HWND__10014a18);
      (*pcVar1)(&uStack_30);
      (*pcVar1)(&DAT_10014a34);
    }
  }
  return;
}


/* SMACKW32.DLL 10008f50 _TimerFunc@20 | reconstructed */

void _TimerFunc_20(void)

{
                    /* 0x8f50  58  _TimerFunc@20 */
  FUN_10008f60();
  return;
}


/* SMACKW32.DLL 10008f60 FUN_10008f60 | reconstructed */

void FUN_10008f60(void)

{
  uint uVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uStack_30;
  DWORD local_2c;
  uint uStack_28;
  uint *puStack_24;
  int local_20;
  uint *puStack_1c;
  uint *puStack_18;
  uint uStack_14;
  uint *puStack_10;
  uint uStack_c;
  
  LOCK();
  DAT_100148e0 = DAT_100148e0 + 1;
  UNLOCK();
  if (DAT_100148e0 == 1) {
    local_2c = timeGetTime();
    if (DAT_100148e4 == 0) {
      DAT_100148e4 = local_2c;
    }
    if (DAT_100148e4 <= local_2c) {
      DAT_100148e4 = local_2c + 10;
      for (puVar2 = DAT_100148dc; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[0xf]) {
        if (puVar2[0x18] != 0) {
          if (puVar2[0x1b] == 0) {
            LOCK();
            DAT_100148e0 = DAT_100148e0 + 1;
            UNLOCK();
            if (DAT_100148d4 != (code *)0x0) {
              (*DAT_100148d4)();
            }
            (**(code **)(*(int *)puVar2[0x18] + 0x10))((int *)puVar2[0x18],&local_2c,&local_20);
            LOCK();
            DAT_100148e0 = DAT_100148e0 + -1;
            UNLOCK();
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
            uVar8 = puVar2[0x1f];
            if (uVar8 == 0xffffffff) {
LAB_100091e0:
              uVar8 = puVar2[0x1e];
              if (local_2c < uVar8) {
                iVar4 = puVar2[0x11] - uVar8;
              }
              else {
                iVar4 = -uVar8;
              }
              puVar2[0x1e] = local_2c;
              uVar8 = local_2c + iVar4 + puVar2[0x1d];
              if (uVar8 < (uint)puVar2[0x11]) {
                local_20 = puVar2[0x1a];
                goto LAB_100090b2;
              }
            }
            else {
              if (uVar8 <= (uint)puVar2[0x20]) {
                if (uVar8 <= local_2c) {
joined_r0x100091da:
                  if (local_2c < (uint)puVar2[0x20]) goto LAB_1000905a;
                }
                goto LAB_100091e0;
              }
              if (local_2c < uVar8) goto LAB_100091e0;
              if ((uint)puVar2[0x11] <= local_2c) goto joined_r0x100091da;
            }
LAB_1000905a:
            puVar2[0x16] = 1;
            LOCK();
            DAT_100148e0 = DAT_100148e0 + 1;
            UNLOCK();
            if (DAT_100148d4 != (code *)0x0) {
              (*DAT_100148d4)();
            }
            (**(code **)(*(int *)puVar2[0x18] + 0x48))((int *)puVar2[0x18]);
            (**(code **)(*(int *)puVar2[0x18] + 0x34))((int *)puVar2[0x18],0);
            LOCK();
            DAT_100148e0 = DAT_100148e0 + -1;
            UNLOCK();
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
            puVar2[0x1b] = 1;
            local_20 = 0;
            puVar2[0x1f] = 0xffffffff;
            uVar8 = puVar2[0x11];
          }
          else {
            local_20 = 0;
            uVar8 = puVar2[0x11];
            puVar2[0x1f] = 0xffffffff;
          }
LAB_100090b2:
          puVar2[0x1d] = uVar8;
          uVar7 = puVar2[0x11];
          if ((uVar7 >> 2 < uVar8) && (puVar2[0x1f] == -1)) {
            uVar1 = puVar2[4];
            if (uVar1 < 4) {
              if (puVar2[0x1b] != 0) goto LAB_100094a0;
              if (uVar8 <= (uVar7 * 4) / 5) goto LAB_1000943f;
              iVar4 = ((uVar7 & 0xfffffff3) >> 2) + uVar1;
              LOCK();
              DAT_100148e0 = DAT_100148e0 + 1;
              UNLOCK();
              if (DAT_100148d4 != (code *)0x0) {
                (*DAT_100148d4)();
              }
              iVar6 = (**(code **)(*(int *)puVar2[0x18] + 0x2c))
                                ((int *)puVar2[0x18],local_20,iVar4,&puStack_1c,&uStack_28,
                                 &puStack_24,&uStack_30,0);
              if (iVar6 == 0) {
                uVar8 = puVar2[4];
                puStack_18 = puStack_1c;
                puStack_10 = puStack_24;
                uStack_14 = uStack_28;
                uStack_c = uStack_30;
                iVar6 = iVar4;
                if (uVar8 != 0) {
                  if (uStack_28 < uVar8) {
                    uVar8 = uStack_28;
                  }
                  puVar5 = FUN_10007980(puStack_1c,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                        puVar2[1],uVar8);
                  puVar2[2] = puVar5;
                  puVar2[4] = puVar2[4] - uVar8;
                  puStack_1c = (uint *)((int)puStack_1c + uVar8);
                  uStack_28 = uStack_28 - uVar8;
                  iVar6 = iVar4 - uVar8;
                  uVar8 = puVar2[4];
                  if (((uVar8 != 0) && (puStack_24 != (uint *)0x0)) && (uStack_30 != 0)) {
                    if (uStack_30 < uVar8) {
                      uVar8 = uStack_30;
                    }
                    iVar6 = iVar6 - uVar8;
                    puVar5 = FUN_10007980(puStack_24,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                          puVar2[1],uVar8);
                    puVar2[2] = puVar5;
                    puVar2[4] = puVar2[4] - uVar8;
                    puStack_24 = (uint *)((int)puStack_24 + uVar8);
                    uStack_30 = uStack_30 - uVar8;
                  }
                }
                iVar4 = iVar4 - iVar6;
                uVar8 = local_20 + iVar4;
                puVar2[0x1a] = uVar8;
                if ((uint)puVar2[0x11] <= uVar8) {
                  puVar2[0x1a] = uVar8 - puVar2[0x11];
                }
                puVar2[0x1c] = puVar2[0x1c] + iVar4;
                puVar2[0x1d] = puVar2[0x1d] - iVar4;
                puVar2[0x1f] = puVar2[0x1a];
                if (uStack_28 != 0) {
                  bVar3 = -(puVar2[0x14] == 0);
                  puVar9 = puStack_1c;
                  for (uVar8 = uStack_28 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *puVar9 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
                    puVar9 = puVar9 + 1;
                  }
                  for (uVar8 = uStack_28 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *(byte *)puVar9 = bVar3 & 0x80;
                    puVar9 = (uint *)((int)puVar9 + 1);
                  }
                }
                if ((puStack_24 == (uint *)0x0) || (uStack_30 == 0)) {
                  uStack_30 = 0;
                }
                else {
                  bVar3 = -(puVar2[0x14] == 0);
                  puVar9 = puStack_24;
                  for (uVar8 = uStack_30 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *puVar9 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
                    puVar9 = puVar9 + 1;
                  }
                  for (uVar8 = uStack_30 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *(byte *)puVar9 = bVar3 & 0x80;
                    puVar9 = (uint *)((int)puVar9 + 1);
                  }
                }
                uVar8 = uStack_30 + uStack_28 + local_20;
                puVar2[0x1a] = uVar8;
                if ((uint)puVar2[0x11] <= uVar8) {
                  puVar2[0x1a] = uVar8 - puVar2[0x11];
                }
                puVar2[0x20] = puVar2[0x1a];
                (**(code **)(*(int *)puVar2[0x18] + 0x4c))
                          ((int *)puVar2[0x18],puStack_18,uStack_14,puStack_10,uStack_c);
                puVar2[0x16] = 1;
              }
              LOCK();
              UNLOCK();
            }
            else {
              if (uVar1 < uVar8) {
                uVar8 = uVar1;
              }
              uVar8 = uVar8 & 0xfffffffc;
              LOCK();
              DAT_100148e0 = DAT_100148e0 + 1;
              UNLOCK();
              if (DAT_100148d4 != (code *)0x0) {
                (*DAT_100148d4)();
              }
              iVar4 = (**(code **)(*(int *)puVar2[0x18] + 0x2c))
                                ((int *)puVar2[0x18],local_20,uVar8,&puStack_1c,&uStack_28,
                                 &puStack_24,&uStack_30,0);
              if (iVar4 == 0) {
                puVar5 = FUN_10007980(puStack_1c,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                      puVar2[1],uStack_28);
                puVar2[2] = puVar5;
                puVar2[4] = puVar2[4] - uStack_28;
                if ((puStack_24 != (uint *)0x0) && (uStack_30 != 0)) {
                  puVar5 = FUN_10007980(puStack_24,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                        puVar2[1],uStack_30);
                  puVar2[2] = puVar5;
                  puVar2[4] = puVar2[4] - uStack_30;
                }
                (**(code **)(*(int *)puVar2[0x18] + 0x4c))
                          ((int *)puVar2[0x18],puStack_1c,uStack_28,puStack_24,uStack_30);
                uVar7 = local_20 + uVar8;
                puVar2[0x1a] = uVar7;
                if ((uint)puVar2[0x11] <= uVar7) {
                  puVar2[0x1a] = uVar7 - puVar2[0x11];
                }
                puVar2[0x1c] = puVar2[0x1c] + uVar8;
                puVar2[0x1d] = puVar2[0x1d] - uVar8;
              }
              LOCK();
              UNLOCK();
            }
            DAT_100148e0 = DAT_100148e0 + -1;
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
          }
LAB_1000943f:
          if (puVar2[0x1b] != 0) {
            if (DAT_100148cc != 0) {
              DAT_100148cc = 0;
              FUN_100094c0((int)puVar2);
            }
            puVar2[0x1b] = 0;
            LOCK();
            DAT_100148e0 = DAT_100148e0 + 1;
            UNLOCK();
            if (DAT_100148d4 != (code *)0x0) {
              (*DAT_100148d4)();
            }
            (**(code **)(*(int *)puVar2[0x18] + 0x30))((int *)puVar2[0x18],0,0,1);
            LOCK();
            DAT_100148e0 = DAT_100148e0 + -1;
            UNLOCK();
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
            puVar2[0x1e] = 0;
          }
        }
LAB_100094a0:
      }
    }
  }
  LOCK();
  DAT_100148e0 = DAT_100148e0 + -1;
  UNLOCK();
  return;
}


/* SMACKW32.DLL 100094c0 FUN_100094c0 | reconstructed */

void FUN_100094c0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_28 [4];
  undefined2 local_24;
  ushort local_22;
  int local_20;
  int local_1c;
  short local_18;
  ushort local_16;
  int local_14 [5];
  
  local_24 = 1;
  local_22 = (ushort)(byte)((char)*(undefined4 *)(param_1 + 0x54) + 1);
  local_20 = *(int *)(param_1 + 0x48);
  local_16 = (-(ushort)(*(int *)(param_1 + 0x50) == 0) & 0xfff8) + 0x10;
  local_1c = (uint)local_22 * (uint)(local_16 >> 3) * local_20;
  local_18 = local_22 * (local_16 >> 3);
  local_14[3] = 0;
  local_14[1] = 1;
  local_14[2] = 0;
  local_14[0] = 0x14;
  local_14[4] = 0;
  LOCK();
  DAT_100148e0 = DAT_100148e0 + 1;
  UNLOCK();
  if (DAT_100148d4 != (code *)0x0) {
    (*DAT_100148d4)();
  }
  piVar2 = local_14;
  iVar1 = (**(code **)(*DAT_100148c4 + 0xc))(DAT_100148c4,piVar2,local_28);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 0x38))(0,&stack0xffffffcc);
    (**(code **)(*piVar2 + 0x30))(piVar2,0,0,1);
  }
  LOCK();
  DAT_100148e0 = DAT_100148e0 + -1;
  UNLOCK();
  if (DAT_100148d8 != (code *)0x0) {
    (*DAT_100148d8)();
  }
  return;
}


/* SMACKW32.DLL 100095c0 ailcallback | reconstructed */

/* __stdcall ailcallback,4 */

void ailcallback(void)

{
                    /* 0x95c0  59  _ailcallback@4 */
  FUN_10008f60();
  return;
}


/* SMACKW32.DLL 100095d0 _SmackSoundUseDirectSound@4 | reconstructed */

bool _SmackSoundUseDirectSound_4(undefined4 param_1)

{
  UINT uMode;
  
                    /* 0x95d0  48  _SmackSoundUseDirectSound@4 */
  DAT_100148c4 = param_1;
  DAT_100148c8 = 0;
  if (DAT_100142a8 != (code *)0x0) {
    return DAT_100142a8 == FUN_10009760;
  }
  uMode = SetErrorMode(0x8000);
  DAT_100148b8 = LoadLibraryA(s_DSOUND_DLL_10014a38);
  SetErrorMode(uMode);
  if ((HMODULE)0x1f < DAT_100148b8) {
    DAT_10015e5c = GetProcAddress(DAT_100148b8,s_DirectSoundCreate_10014a44);
    DAT_10015f88 = FUN_10008f60;
    DAT_100142a8 = FUN_10009760;
    DAT_10015f84 = FUN_10009cf0;
    DAT_10015f7c = FUN_100096b0;
    DAT_10015f80 = FUN_10009b50;
    DAT_100142ac = FUN_10009bc0;
    DAT_100142b0 = FUN_10009ca0;
    DAT_100142b4 = FUN_10009d90;
    return true;
  }
  DAT_100148c4 = 0;
  return false;
}


/* SMACKW32.DLL 100096b0 FUN_100096b0 | reconstructed */

uint FUN_100096b0(int param_1)

{
  uint *puVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_10008f60();
  puVar1 = (uint *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x60) == 0) {
    uVar4 = *puVar1;
  }
  else {
    uVar4 = (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x44)) + *puVar1;
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  DVar2 = timeGetTime();
  uVar3 = *(uint *)(param_1 + 0x84);
  if ((uVar3 == uVar4) && (uVar3 != 0)) {
    uVar4 = uVar3 + (int)(((ulonglong)(DVar2 - *(int *)(param_1 + 0x88)) *
                          (ulonglong)*(uint *)(param_1 + 0x14)) / 1000);
    if (*puVar1 < uVar4) {
      uVar4 = *puVar1;
    }
  }
  else {
    *(uint *)(param_1 + 0x84) = uVar4;
    *(DWORD *)(param_1 + 0x88) = DVar2;
  }
  uVar3 = *(uint *)(param_1 + 0x8c);
  if (*(uint *)(param_1 + 0x8c) <= uVar4) {
    *(uint *)(param_1 + 0x8c) = uVar4;
    uVar3 = uVar4;
  }
  return uVar3;
}


/* SMACKW32.DLL 10009760 FUN_10009760 | reconstructed */

undefined4 FUN_10009760(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *lpOutputString;
  
  *(uint *)(param_1 + 0x44) = (*(uint *)(param_1 + 0x14) >> 1) + 0xfff & 0xfffff000;
  if (DAT_100142b8 == '\x01') {
    lpOutputString = s_Using_DirectSound_under_MSS_10014a58;
    if (DAT_100148d4 == (code *)0x0) {
      lpOutputString = s_Using_DirectSound_10014a74;
    }
    OutputDebugStringA(lpOutputString);
  }
  uVar1 = FUN_10009a40();
  if ((char)uVar1 == '\0') {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(uint *)(param_1 + 0x90) = (param_2 & 0x40) * 2 | (param_2 & 0x20) * 2 | 0x18000;
  iVar2 = FUN_100098a0(param_1);
  if (iVar2 == 0) {
    if (DAT_100148c8 != 0) {
      LOCK();
      DAT_100148e0 = DAT_100148e0 + 1;
      UNLOCK();
      if (DAT_100148d4 != (code *)0x0) {
        (*DAT_100148d4)();
      }
      (**(code **)(*DAT_100148c4 + 8))(DAT_100148c4);
      LOCK();
      DAT_100148e0 = DAT_100148e0 + -1;
      UNLOCK();
      if (DAT_100148d8 != (code *)0x0) {
        (*DAT_100148d8)();
      }
      DAT_100148c4 = (int *)0x0;
      DAT_100148c8 = 0;
    }
    return 0;
  }
  if (DAT_100148dc == 0) {
    if (DAT_100148d4 == (code *)0x0) {
      DAT_10015e60 = timeSetEvent(0x4b,0x19,_TimerFunc_20,0,1);
    }
    else {
      DAT_10015e60 = (*DAT_10015f70)(ailcallback);
      (*DAT_10015f78)(DAT_10015e60,0xd);
      (*DAT_10015f6c)(DAT_10015e60);
    }
  }
  *(int *)(param_1 + 0x3c) = DAT_100148dc;
  DAT_100148dc = param_1;
  return 1;
}


/* SMACKW32.DLL 100098a0 FUN_100098a0 | reconstructed */

undefined4 __cdecl FUN_100098a0(int param_1)

{
  int iVar1;
  char acStack_44 [4];
  undefined2 local_34;
  ushort local_32;
  int local_30;
  int local_2c;
  short local_28;
  ushort local_26;
  undefined1 auStack_24 [4];
  uint uStack_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 *local_4;
  
  local_34 = 1;
  local_32 = (ushort)(byte)((char)*(undefined4 *)(param_1 + 0x54) + 1);
  local_26 = (-(ushort)(*(int *)(param_1 + 0x50) == 0) & 0xfff8) + 0x10;
  local_30 = *(int *)(param_1 + 0x48);
  local_2c = (uint)local_32 * (uint)(local_26 >> 3) * local_30;
  local_28 = local_32 * (local_26 >> 3);
  local_10 = *(undefined4 *)(param_1 + 0x90);
  local_8 = 0;
  local_4 = &local_34;
  local_c = *(undefined4 *)(param_1 + 0x44);
  local_14 = 0x14;
  LOCK();
  DAT_100148e0 = DAT_100148e0 + 1;
  UNLOCK();
  if (DAT_100148d4 != (code *)0x0) {
    acStack_44[0] = 'Q';
    acStack_44[1] = -0x67;
    acStack_44[2] = '\0';
    acStack_44[3] = '\x10';
    (*DAT_100148d4)();
  }
  acStack_44[0] = '\0';
  acStack_44[1] = '\0';
  acStack_44[2] = '\0';
  acStack_44[3] = '\0';
  iVar1 = (**(code **)(*DAT_100148c4 + 0xc))(DAT_100148c4,&local_14,param_1 + 0x60);
  LOCK();
  DAT_100148e0 = DAT_100148e0 + -1;
  UNLOCK();
  if (DAT_100148d8 != (code *)0x0) {
    (*DAT_100148d8)();
  }
  if (iVar1 != 0) {
    uStack_20 = uStack_20 & 0xffff7fff;
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    iVar1 = (**(code **)(*DAT_100148c4 + 0xc))(DAT_100148c4,auStack_24,param_1 + 0x60,0);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    if (iVar1 != 0) {
      if (DAT_100142b8 == '\x01') {
        __itoa(iVar1,acStack_44,10);
        OutputDebugStringA(s_Unable_to_create_sound_buffer___E_10014a88);
        OutputDebugStringA(acStack_44);
        OutputDebugStringA(&DAT_10014ab4);
      }
      return 0;
    }
  }
  DAT_100148d0 = DAT_100148d0 + 1;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return 1;
}


/* SMACKW32.DLL 10009a40 FUN_10009a40 | reconstructed */

uint FUN_10009a40(void)

{
  uint uVar1;
  uint extraout_EAX;
  HMODULE pHVar2;
  DWORD DVar3;
  HWND hWnd;
  HMODULE pHVar4;
  int iVar5;
  DWORD unaff_EDI;
  HWND pHVar6;
  
  iVar5 = DAT_100148c4;
  if (DAT_100148c4 == 0) {
    uVar1 = (*DAT_10015e5c)(0,&DAT_100148c4,0);
    if (uVar1 != 0) {
      if (DAT_100142b8 == '\x01') {
        __itoa(uVar1,&stack0xffffffe4,10);
        OutputDebugStringA(s_Unable_to_create_DirectSound_obj_10014ab8);
        OutputDebugStringA(&stack0xffffffe4);
        OutputDebugStringA(&DAT_10014ae8);
        uVar1 = extraout_EAX;
      }
      return uVar1 & 0xffffff00;
    }
    pHVar6 = DAT_100148c0;
    if (DAT_100148c0 == (HWND)0x0) {
      pHVar6 = (HWND)0x0;
      pHVar2 = GetModuleHandleA((LPCSTR)0x0);
      DVar3 = GetCurrentProcessId();
      for (hWnd = GetTopWindow((HWND)0x0); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
        GetWindowThreadProcessId(hWnd,(LPDWORD)&stack0xffffffe0);
        if (DVar3 == unaff_EDI) {
          pHVar4 = (HMODULE)GetWindowLongA(hWnd,-6);
          if ((pHVar4 == pHVar2) && (uVar1 = GetWindowLongA(hWnd,-0x10), (uVar1 & 0x40000000) == 0))
          {
            pHVar6 = hWnd;
          }
          if (pHVar6 == (HWND)0x0) {
            pHVar6 = hWnd;
          }
        }
      }
      if (pHVar6 == (HWND)0x0) {
        pHVar6 = GetActiveWindow();
      }
    }
    DAT_100148c8 = 1;
    iVar5 = _SmackSoundSetDirectSoundHWND_4((int)pHVar6);
    DAT_100148cc = 1;
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


/* SMACKW32.DLL 10009a4b FUN_10009a4b | reconstructed */

uint FUN_10009a4b(void)

{
  undefined4 in_EAX;
  uint uVar1;
  uint extraout_EAX;
  HMODULE pHVar2;
  DWORD DVar3;
  HWND hWnd;
  HMODULE pHVar4;
  DWORD unaff_EDI;
  HWND pHVar5;
  bool in_ZF;
  
  if (in_ZF) {
    uVar1 = (*DAT_10015e5c)(0,&DAT_100148c4,0);
    if (uVar1 != 0) {
      if (DAT_100142b8 == '\x01') {
        __itoa(uVar1,&stack0xfffffff8,10);
        OutputDebugStringA(s_Unable_to_create_DirectSound_obj_10014ab8);
        OutputDebugStringA(&stack0xfffffff8);
        OutputDebugStringA(&DAT_10014ae8);
        uVar1 = extraout_EAX;
      }
      return uVar1 & 0xffffff00;
    }
    pHVar5 = DAT_100148c0;
    if (DAT_100148c0 == (HWND)0x0) {
      pHVar5 = (HWND)0x0;
      pHVar2 = GetModuleHandleA((LPCSTR)0x0);
      DVar3 = GetCurrentProcessId();
      for (hWnd = GetTopWindow((HWND)0x0); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
        GetWindowThreadProcessId(hWnd,(LPDWORD)&stack0xfffffff4);
        if (DVar3 == unaff_EDI) {
          pHVar4 = (HMODULE)GetWindowLongA(hWnd,-6);
          if ((pHVar4 == pHVar2) && (uVar1 = GetWindowLongA(hWnd,-0x10), (uVar1 & 0x40000000) == 0))
          {
            pHVar5 = hWnd;
          }
          if (pHVar5 == (HWND)0x0) {
            pHVar5 = hWnd;
          }
        }
      }
      if (pHVar5 == (HWND)0x0) {
        pHVar5 = GetActiveWindow();
      }
    }
    DAT_100148c8 = 1;
    in_EAX = _SmackSoundSetDirectSoundHWND_4((int)pHVar5);
    DAT_100148cc = 1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


/* SMACKW32.DLL 10009b50 FUN_10009b50 | reconstructed */

void FUN_10009b50(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(**(int **)(param_1 + 0x60) + 0x48))(*(int **)(param_1 + 0x60));
    (**(code **)(**(int **)(param_1 + 0x60) + 0x34))(*(int **)(param_1 + 0x60),0);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
  }
  *(undefined4 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}


/* SMACKW32.DLL 10009bc0 FUN_10009bc0 | reconstructed */

void FUN_10009bc0(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_10009c40(param_1);
    if (DAT_100148d0 == 0) {
      FUN_10009bf0();
    }
  }
  return;
}


/* SMACKW32.DLL 10009bf0 FUN_10009bf0 | reconstructed */

void FUN_10009bf0(void)

{
  if ((DAT_100148c8 != 0) && (DAT_100148c4 != (int *)0x0)) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(*DAT_100148c4 + 8))(DAT_100148c4);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    DAT_100148c4 = (int *)0x0;
  }
  return;
}


/* SMACKW32.DLL 10009c40 FUN_10009c40 | reconstructed */

void __cdecl FUN_10009c40(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(**(int **)(param_1 + 0x60) + 0x48))(*(int **)(param_1 + 0x60));
    (**(code **)(**(int **)(param_1 + 0x60) + 8))(*(int **)(param_1 + 0x60));
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    DAT_100148d0 = DAT_100148d0 + -1;
  }
  return;
}


/* SMACKW32.DLL 10009ca0 FUN_10009ca0 | reconstructed */

uint FUN_10009ca0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 == 0) {
    if (DAT_100148d0 == 0) {
      uVar1 = FUN_10009a40();
      if ((char)uVar1 == '\0') {
        return uVar1 & 0xffffff00;
      }
    }
    iVar2 = FUN_100098a0(param_1);
    if (iVar2 == 0) {
      uVar1 = DAT_100148d0;
      if (DAT_100148d0 == 0) {
        uVar1 = FUN_10009bf0();
      }
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


/* SMACKW32.DLL 10009cf0 FUN_10009cf0 | reconstructed */

void FUN_10009cf0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_100148dc != 0) {
    if (param_1 == DAT_100148dc) {
      DAT_100148dc = *(int *)(param_1 + 0x3c);
    }
    else {
      iVar1 = *(int *)(DAT_100148dc + 0x3c);
      iVar3 = DAT_100148dc;
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar3 + 0x3c);
        if (param_1 == iVar2) {
          *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(*(int *)(iVar3 + 0x3c) + 0x3c);
          break;
        }
        iVar3 = iVar2;
        iVar1 = *(int *)(iVar2 + 0x3c);
      }
    }
    if (DAT_100148dc == 0) {
      if (DAT_100148d4 == 0) {
        timeKillEvent(DAT_10015e60);
      }
      else {
        (*DAT_10015f74)();
      }
    }
    FUN_10009c40(param_1);
    if (DAT_100148dc == 0) {
      FUN_10009bf0();
      DAT_100148cc = 0;
    }
  }
  return;
}


/* SMACKW32.DLL 10009d90 FUN_10009d90 | reconstructed */

void FUN_10009d90(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    if (0x8000 < param_2) {
      param_2 = 0x8000;
    }
    uVar1 = 0x7f;
    if (param_3 < 0x10000) {
      uVar1 = (param_3 * 0x7f) / 0xffff;
    }
    if (uVar1 < 0x41) {
      iVar2 = 0;
      if (uVar1 < 0x40) {
        iVar2 = (int)(short)(&DAT_100148e8)[uVar1 * 2];
      }
    }
    else {
      iVar2 = -(int)*(short *)(s_Unable_to_create_DirectSound_obj_10014ab8 + uVar1 * -4 + 0x2c);
    }
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(**(int **)(param_1 + 0x60) + 0x40))(*(int **)(param_1 + 0x60),iVar2);
    (**(code **)(**(int **)(param_1 + 0x60) + 0x3c))
              (*(int **)(param_1 + 0x60),
               (int)*(short *)((int)&DAT_100148e8 + ((param_2 * 0x7f & 0xffffbfff) >> 0xe)));
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
  }
  return;
}


/* SMACKW32.DLL 10009e50 FUN_10009e50 | reconstructed */

void __cdecl
FUN_10009e50(undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,uint param_5,
            int param_6)

{
  uint uVar1;
  
  do {
    uVar1 = param_5 >> 1;
    if (uVar1 != 0) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *param_1 = *param_3;
        param_3 = param_3 + 1;
        param_1 = param_1 + 1;
      }
    }
    for (uVar1 = param_5 & 1; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)param_3;
      param_3 = (undefined2 *)((int)param_3 + 1);
      param_1 = (undefined2 *)((int)param_1 + 1);
    }
    param_1 = (undefined2 *)((int)param_1 + param_2);
    param_3 = (undefined2 *)((int)param_3 + param_4);
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return;
}


/* SMACKW32.DLL 10009e88 FUN_10009e88 | reconstructed */

undefined8 __fastcall
FUN_10009e88(undefined4 param_1,undefined4 param_2,uint *param_3,int param_4,int *param_5,
            int param_6,uint param_7,int param_8)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar12;
  undefined8 uVar14;
  undefined8 uVar15;
  int local_40;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar13;
  
  uVar3 = param_4 * 2 + param_7 * -2;
  local_40 = param_8;
  uVar6 = uVar3;
  if ((DAT_10015370 < 2) && ((DAT_10015370 == 1 || (uVar4 = FUN_10012aae(), uVar4 < 2)))) {
    uVar5 = param_7 >> 2;
    uVar4 = uVar5;
    uVar6 = uVar5;
    do {
      for (; uVar7 = param_7 & 3, uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar1 = *param_5;
        param_5 = param_5 + 1;
        uVar7 = (uint)CONCAT12((char)((uint)iVar1 >> 0x18),(ushort)((uint)iVar1 >> 8) >> 8);
        uVar6 = (uint)CONCAT12((char)((uint)iVar1 >> 8),(ushort)((uint)(iVar1 << 0x10) >> 8) >> 8);
        uVar7 = uVar7 << 8 | uVar7;
        uVar6 = uVar6 << 8 | uVar6;
        *param_3 = uVar6;
        param_3[1] = uVar7;
        *(uint *)(param_4 + (int)param_3) = uVar6;
        *(uint *)(param_4 + 4 + (int)param_3) = uVar7;
        param_3 = param_3 + 2;
      }
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        uVar2 = CONCAT11((char)*param_5,(char)*param_5);
        uVar6 = CONCAT22((short)(uVar6 >> 0x10),uVar2);
        param_5 = (int *)((int)param_5 + 1);
        *(undefined2 *)param_3 = uVar2;
        *(undefined2 *)(param_4 + (int)param_3) = uVar2;
        param_3 = (uint *)((int)param_3 + 2);
      }
      param_3 = (uint *)((int)param_3 + uVar3);
      param_5 = (int *)((int)param_5 + param_6);
      local_40 = local_40 + -1;
      uVar4 = uVar5;
    } while (local_40 != 0);
  }
  else {
    do {
      for (uVar4 = param_7 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar12 = *(undefined8 *)param_5;
        uVar15 = *(undefined8 *)(param_5 + 2);
        param_5 = param_5 + 4;
        uVar11 = (undefined1)((ulonglong)uVar12 >> 0x18);
        uVar10 = (undefined1)((ulonglong)uVar12 >> 0x10);
        uVar9 = (undefined1)((ulonglong)uVar12 >> 8);
        uVar8 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar11,uVar11),uVar10),uVar10)
                                           ,uVar9),uVar9),CONCAT11((char)uVar12,(char)uVar12));
        uVar9 = (undefined1)((ulonglong)uVar12 >> 0x20);
        uVar10 = (undefined1)((ulonglong)uVar12 >> 0x28);
        uVar11 = (undefined1)((ulonglong)uVar12 >> 0x30);
        uVar13 = (undefined1)((ulonglong)uVar12 >> 0x38);
        uVar12 = CONCAT17(uVar13,CONCAT16(uVar13,CONCAT15(uVar11,CONCAT14(uVar11,CONCAT13(uVar10,
                                                  CONCAT12(uVar10,CONCAT11(uVar9,uVar9)))))));
        uVar11 = (undefined1)((ulonglong)uVar15 >> 0x18);
        uVar10 = (undefined1)((ulonglong)uVar15 >> 0x10);
        uVar9 = (undefined1)((ulonglong)uVar15 >> 8);
        uVar14 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar11,uVar11),uVar10),uVar10
                                                    ),uVar9),uVar9),
                          CONCAT11((char)uVar15,(char)uVar15));
        uVar9 = (undefined1)((ulonglong)uVar15 >> 0x20);
        uVar10 = (undefined1)((ulonglong)uVar15 >> 0x28);
        uVar11 = (undefined1)((ulonglong)uVar15 >> 0x30);
        uVar13 = (undefined1)((ulonglong)uVar15 >> 0x38);
        uVar15 = CONCAT17(uVar13,CONCAT16(uVar13,CONCAT15(uVar11,CONCAT14(uVar11,CONCAT13(uVar10,
                                                  CONCAT12(uVar10,CONCAT11(uVar9,uVar9)))))));
        *(undefined8 *)param_3 = uVar8;
        *(undefined8 *)(param_3 + 2) = uVar12;
        *(undefined8 *)(param_3 + 4) = uVar14;
        *(undefined8 *)(param_3 + 6) = uVar15;
        *(undefined8 *)(param_4 + (int)param_3) = uVar8;
        *(undefined8 *)(param_4 + 8 + (int)param_3) = uVar12;
        *(undefined8 *)(param_4 + 0x10 + (int)param_3) = uVar14;
        *(undefined8 *)(param_4 + 0x18 + (int)param_3) = uVar15;
        param_3 = param_3 + 8;
      }
      for (uVar4 = param_7 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar2 = CONCAT11((char)*param_5,(char)*param_5);
        uVar6 = CONCAT22((short)(uVar6 >> 0x10),uVar2);
        param_5 = (int *)((int)param_5 + 1);
        *(undefined2 *)param_3 = uVar2;
        *(undefined2 *)(param_4 + (int)param_3) = uVar2;
        param_3 = (uint *)((int)param_3 + 2);
      }
      param_3 = (uint *)((int)param_3 + uVar3);
      param_5 = (int *)((int)param_5 + param_6);
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
  return CONCAT44(param_2,uVar6);
}


/* SMACKW32.DLL 10009fd7 FUN_10009fd7 | reconstructed */

void __cdecl
FUN_10009fd7(uint *param_1,int param_2,int *param_3,int param_4,uint param_5,int param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  int local_40;
  
  local_40 = param_6;
  if ((DAT_10015370 < 2) && ((DAT_10015370 == 1 || (uVar4 = FUN_10012aae(), uVar4 < 2)))) {
    uVar4 = param_5 >> 2;
    do {
      for (; uVar5 = param_5 & 3, uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar3 = *param_3;
        param_3 = param_3 + 1;
        uVar5 = (uint)CONCAT12((char)((uint)iVar3 >> 0x18),(ushort)((uint)iVar3 >> 8) >> 8);
        uVar6 = (uint)CONCAT12((char)((uint)iVar3 >> 8),(ushort)((uint)(iVar3 << 0x10) >> 8) >> 8);
        *param_1 = uVar6 << 8 | uVar6;
        param_1[1] = uVar5 << 8 | uVar5;
        param_1 = param_1 + 2;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        iVar3 = *param_3;
        param_3 = (int *)((int)param_3 + 1);
        *(ushort *)param_1 = CONCAT11((char)iVar3,(char)iVar3);
        param_1 = (uint *)((int)param_1 + 2);
      }
      param_1 = (uint *)((int)param_1 + param_2);
      param_3 = (int *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
      uVar4 = param_5 >> 2;
    } while (local_40 != 0);
  }
  else {
    do {
      for (uVar4 = param_5 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar1 = *(undefined8 *)param_3;
        uVar2 = *(undefined8 *)(param_3 + 2);
        param_3 = param_3 + 4;
        uVar9 = (undefined1)((ulonglong)uVar1 >> 0x18);
        uVar8 = (undefined1)((ulonglong)uVar1 >> 0x10);
        uVar7 = (undefined1)((ulonglong)uVar1 >> 8);
        uVar10 = (undefined1)((ulonglong)uVar1 >> 0x20);
        uVar11 = (undefined1)((ulonglong)uVar1 >> 0x28);
        uVar12 = (undefined1)((ulonglong)uVar1 >> 0x30);
        uVar13 = (undefined1)((ulonglong)uVar1 >> 0x38);
        uVar16 = (undefined1)((ulonglong)uVar2 >> 0x18);
        uVar15 = (undefined1)((ulonglong)uVar2 >> 0x10);
        uVar14 = (undefined1)((ulonglong)uVar2 >> 8);
        uVar17 = (undefined1)((ulonglong)uVar2 >> 0x20);
        uVar18 = (undefined1)((ulonglong)uVar2 >> 0x28);
        uVar19 = (undefined1)((ulonglong)uVar2 >> 0x30);
        uVar20 = (undefined1)((ulonglong)uVar2 >> 0x38);
        *(ulonglong *)param_1 =
             CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar9,uVar9),uVar8),uVar8),uVar7)
                               ,uVar7),CONCAT11((char)uVar1,(char)uVar1));
        *(ulonglong *)(param_1 + 2) =
             CONCAT17(uVar13,CONCAT16(uVar13,CONCAT15(uVar12,CONCAT14(uVar12,CONCAT13(uVar11,
                                                  CONCAT12(uVar11,CONCAT11(uVar10,uVar10)))))));
        *(ulonglong *)(param_1 + 4) =
             CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar16,uVar16),uVar15),uVar15),
                                        uVar14),uVar14),CONCAT11((char)uVar2,(char)uVar2));
        *(ulonglong *)(param_1 + 6) =
             CONCAT17(uVar20,CONCAT16(uVar20,CONCAT15(uVar19,CONCAT14(uVar19,CONCAT13(uVar18,
                                                  CONCAT12(uVar18,CONCAT11(uVar17,uVar17)))))));
        param_1 = param_1 + 8;
      }
      for (uVar4 = param_5 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar3 = *param_3;
        param_3 = (int *)((int)param_3 + 1);
        *(ushort *)param_1 = CONCAT11((char)iVar3,(char)iVar3);
        param_1 = (uint *)((int)param_1 + 2);
      }
      param_1 = (uint *)((int)param_1 + param_2);
      param_3 = (int *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
  return;
}


/* SMACKW32.DLL 1000a0f1 FUN_1000a0f1 | reconstructed */

void __cdecl
FUN_1000a0f1(undefined2 *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int local_40;
  int local_3c;
  
  local_40 = param_6;
  pbVar4 = param_3;
  do {
    local_3c = param_5;
    uVar3 = (uint)*pbVar4 << 8;
    do {
      bVar1 = *param_3;
      param_3 = param_3 + 1;
      bVar2 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      *param_1 = CONCAT11(*(undefined1 *)((uint)CONCAT11(bVar2,bVar1) + param_7),
                          *(undefined1 *)(CONCAT31((int3)(uVar3 >> 8),bVar1) + param_7));
      uVar3 = (uint)CONCAT11(bVar2,(char)(uVar3 >> 8));
      *(undefined2 *)((int)param_1 + param_2) = CONCAT11(bVar2,*(undefined1 *)(uVar3 + param_7));
      param_1 = (undefined2 *)(((int)param_1 + param_2) - (param_2 + -2));
      local_3c = local_3c + -1;
    } while (local_3c != 0);
    pbVar4 = pbVar4 + (param_4 - param_5);
    param_1 = (undefined2 *)((int)param_1 - (param_5 * 2 + param_2 * -2));
    param_3 = pbVar4 + -param_4;
    local_40 = local_40 + -1;
  } while (local_40 != 0);
  return;
}


/* SMACKW32.DLL 1000a192 FUN_1000a192 | reconstructed */

void __cdecl
FUN_1000a192(undefined4 *param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6,
            int param_7)

{
  uint uVar1;
  uint uVar2;
  int local_40;
  
  local_40 = param_6;
  uVar2 = param_5 >> 2;
  do {
    for (; uVar1 = param_5 & 3, uVar2 != 0; uVar2 = uVar2 - 1) {
      uVar1 = *param_3;
      param_3 = param_3 + 1;
      *param_1 = CONCAT22(*(undefined2 *)(param_7 + (uVar1 >> 8 & 0xff) * 2),
                          *(undefined2 *)(param_7 + (uVar1 & 0xff) * 2));
      param_1[1] = CONCAT22(*(undefined2 *)(param_7 + (uVar1 >> 0x18) * 2),
                            *(undefined2 *)(param_7 + (uVar1 >> 0x10 & 0xff) * 2));
      param_1 = param_1 + 2;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      uVar2 = *param_3;
      param_3 = (uint *)((int)param_3 + 1);
      *(undefined2 *)param_1 = *(undefined2 *)(param_7 + (uint)(byte)uVar2 * 2);
      param_1 = (undefined4 *)((int)param_1 + 2);
    }
    param_1 = (undefined4 *)((int)param_1 + param_2);
    param_3 = (uint *)((int)param_3 + param_4);
    local_40 = local_40 + -1;
    uVar2 = param_5 >> 2;
  } while (local_40 != 0);
  return;
}


/* SMACKW32.DLL 1000a249 FUN_1000a249 | reconstructed */

void __cdecl
FUN_1000a249(undefined8 *param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6,
            int param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int local_40;
  
  iVar4 = -(param_5 * 4 + param_2 * -2);
  local_40 = param_6;
  if ((DAT_10015370 < 2) &&
     ((DAT_10015370 == 1 || (uVar5 = FUN_10012aae(), param_2 = extraout_ECX, uVar5 < 2)))) {
    uVar5 = param_5 >> 2;
    do {
      for (; uVar3 = param_5 & 3, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar3 = *param_3;
        param_3 = param_3 + 1;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 8 & 0xff) * 2);
        uVar7 = CONCAT22(uVar2,uVar2);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)param_1 = uVar6;
        *(undefined4 *)((int)param_1 + 4) = uVar7;
        *(undefined4 *)(param_2 + (int)param_1) = uVar6;
        *(undefined4 *)(param_2 + 4 + (int)param_1) = uVar7;
        puVar8 = param_1 + 1;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 0x10 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 0x18) * 2);
        uVar7 = CONCAT22(uVar2,uVar2);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)puVar8 = uVar6;
        *(undefined4 *)((int)param_1 + 0xc) = uVar7;
        *(undefined4 *)(param_2 + (int)puVar8) = uVar6;
        *(undefined4 *)(param_2 + 4 + (int)puVar8) = uVar7;
        param_1 = param_1 + 2;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *(undefined2 *)(param_7 + (uint)(byte)*param_3 * 2);
        param_3 = (uint *)((int)param_3 + 1);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)param_1 = uVar6;
        *(undefined4 *)(param_2 + (int)param_1) = uVar6;
        param_1 = (undefined8 *)((int)param_1 + 4);
      }
      param_1 = (undefined8 *)((int)param_1 + iVar4);
      param_3 = (uint *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
      uVar5 = param_5 >> 2;
    } while (local_40 != 0);
  }
  else {
    uVar5 = param_5 >> 3;
    do {
      for (; uVar3 = param_5 & 7, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar3 = *param_3;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 8 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 & 0xff) * 2);
        uVar9 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 0x18) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 0x10 & 0xff) * 2);
        uVar10 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar3 = param_3[1];
        param_3 = param_3 + 2;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 8 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 & 0xff) * 2);
        uVar11 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 0x18) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 0x10 & 0xff) * 2);
        uVar12 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        *param_1 = uVar9;
        param_1[1] = uVar10;
        param_1[2] = uVar11;
        param_1[3] = uVar12;
        *(undefined8 *)(param_2 + (int)param_1) = uVar9;
        *(undefined8 *)(param_2 + 8 + (int)param_1) = uVar10;
        *(undefined8 *)(param_2 + 0x10 + (int)param_1) = uVar11;
        *(undefined8 *)(param_2 + 0x18 + (int)param_1) = uVar12;
        param_1 = param_1 + 4;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *(undefined2 *)(param_7 + (uint)(byte)*param_3 * 2);
        param_3 = (uint *)((int)param_3 + 1);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)param_1 = uVar6;
        *(undefined4 *)(param_2 + (int)param_1) = uVar6;
        param_1 = (undefined8 *)((int)param_1 + 4);
      }
      param_1 = (undefined8 *)((int)param_1 + iVar4);
      param_3 = (uint *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
      uVar5 = param_5 >> 3;
    } while (local_40 != 0);
  }
  return;
}


/* SMACKW32.DLL 1000a473 FUN_1000a473 | reconstructed */

undefined8 __fastcall
FUN_1000a473(undefined4 param_1,int param_2,undefined8 *param_3,int param_4,uint *param_5,
            int param_6,uint param_7,uint param_8,int param_9)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  uint local_40;
  
  uVar6 = param_7 >> 2;
  local_40 = param_8;
  uVar5 = uVar6;
  if (DAT_10015370 < 2) {
    iVar7 = param_2;
    if (DAT_10015370 != 1) {
      uVar8 = FUN_10012aae();
      iVar7 = (int)((ulonglong)uVar8 >> 0x20);
      if (1 < (uint)uVar8) goto joined_r0x1000a563;
    }
    do {
      for (; uVar4 = param_7 & 3, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar4 = *param_5;
        param_5 = param_5 + 1;
        uVar1 = *(undefined2 *)(param_9 + (uVar4 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_9 + (uVar4 >> 8 & 0xff) * 2);
        *(uint *)param_3 = CONCAT22(uVar1,uVar1);
        *(uint *)((int)param_3 + 4) = CONCAT22(uVar2,uVar2);
        uVar1 = *(undefined2 *)(param_9 + (uVar4 >> 0x10 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_9 + (uVar4 >> 0x18) * 2);
        param_8 = 0;
        *(uint *)(param_3 + 1) = CONCAT22(uVar1,uVar1);
        *(uint *)((int)param_3 + 0xc) = CONCAT22(uVar2,uVar2);
        param_3 = param_3 + 2;
        iVar7 = 0;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),(char)*param_5);
        uVar1 = *(undefined2 *)(param_9 + iVar7 * 2);
        param_8 = CONCAT22((short)(param_8 >> 0x10),uVar1);
        param_5 = (uint *)((int)param_5 + 1);
        *(uint *)param_3 = CONCAT22(uVar1,uVar1);
        param_3 = (undefined8 *)((int)param_3 + 4);
      }
      param_3 = (undefined8 *)((int)param_3 + param_4);
      param_5 = (uint *)((int)param_5 + param_6);
      local_40 = local_40 - 1;
      uVar5 = uVar6;
    } while (local_40 != 0);
  }
  else {
joined_r0x1000a563:
    do {
      for (; uVar4 = param_7 & 3, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar4 = *param_5;
        param_5 = param_5 + 1;
        uVar1 = *(undefined2 *)(param_9 + (uVar4 >> 8 & 0xff) * 2);
        param_8 = uVar4 >> 0x10;
        uVar2 = *(undefined2 *)(param_9 + (uVar4 & 0xff) * 2);
        uVar3 = *(undefined2 *)(param_9 + (uVar4 >> 0x18) * 2);
        *param_3 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar1 = *(undefined2 *)(param_9 + (uVar4 >> 0x10 & 0xff) * 2);
        param_3[1] = CONCAT44(CONCAT22(uVar3,uVar3),CONCAT22(uVar1,uVar1));
        param_3 = param_3 + 2;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar1 = *(undefined2 *)(param_9 + (uint)(byte)*param_5 * 2);
        param_8 = CONCAT22((short)(param_8 >> 0x10),uVar1);
        param_5 = (uint *)((int)param_5 + 1);
        *(uint *)param_3 = CONCAT22(uVar1,uVar1);
        param_3 = (undefined8 *)((int)param_3 + 4);
      }
      param_3 = (undefined8 *)((int)param_3 + param_4);
      param_5 = (uint *)((int)param_5 + param_6);
      local_40 = local_40 - 1;
      uVar5 = uVar6;
    } while (local_40 != 0);
  }
  return CONCAT44(param_2,param_8);
}


/* SMACKW32.DLL 1000a5e3 FUN_1000a5e3 | reconstructed */

void __cdecl
FUN_1000a5e3(uint *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,int param_7
            )

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  int local_40;
  int local_3c;
  
  local_40 = param_6;
  pbVar5 = param_3;
  do {
    local_3c = param_5;
    uVar4 = (uint)*pbVar5 << 8;
    do {
      bVar1 = *param_3;
      param_3 = param_3 + 1;
      uVar3 = *(ushort *)(param_7 + CONCAT31((int3)(uVar4 >> 8),bVar1) * 2);
      bVar2 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      *param_1 = (uint)uVar3 |
                 CONCAT22(uVar3,*(undefined2 *)(param_7 + (uint)CONCAT11(bVar2,bVar1) * 2)) << 0x10;
      uVar3 = *(ushort *)(param_7 + (uint)CONCAT11(bVar2,(char)(uVar4 >> 8)) * 2);
      uVar4 = (uint)CONCAT11(bVar2,bVar2);
      *(uint *)((int)param_1 + param_2) =
           (uint)uVar3 | CONCAT22(uVar3,*(undefined2 *)(param_7 + uVar4 * 2)) << 0x10;
      param_1 = (uint *)(((int)param_1 + param_2) - (param_2 + -4));
      local_3c = local_3c + -1;
    } while (local_3c != 0);
    pbVar5 = pbVar5 + (param_4 - param_5);
    param_1 = (uint *)((int)param_1 - (param_5 * 4 + param_2 * -2));
    param_3 = pbVar5 + -param_4;
    local_40 = local_40 + -1;
  } while (local_40 != 0);
  return;
}


/* SMACKW32.DLL 1000a69a FUN_1000a69a | reconstructed */

void __cdecl
FUN_1000a69a(ulonglong *param_1,int param_2,ulonglong *param_3,int param_4,uint param_5,int param_6,
            char param_7)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  if (DAT_10015370 < 2) {
    uVar2 = param_5;
    if (DAT_10015370 == 1) goto LAB_1000a6ca;
    uVar4 = FUN_10012aae();
    param_5 = (uint)((ulonglong)uVar4 >> 0x20);
    uVar2 = param_5;
    if ((uint)uVar4 < 2) goto LAB_1000a6ca;
  }
  uVar2 = param_5;
  if (7 < (int)param_5) {
    do {
      uVar2 = param_5 >> 3;
      do {
        uVar1 = *param_3;
        param_3 = param_3 + 1;
        uVar3 = CONCAT17(-((char)(uVar1 >> 0x38) == param_7),
                         CONCAT16(-((char)(uVar1 >> 0x30) == param_7),
                                  CONCAT15(-((char)(uVar1 >> 0x28) == param_7),
                                           CONCAT14(-((char)(uVar1 >> 0x20) == param_7),
                                                    CONCAT13(-((char)(uVar1 >> 0x18) == param_7),
                                                             CONCAT12(-((char)(uVar1 >> 0x10) ==
                                                                       param_7),
                                                                      CONCAT11(-((char)(uVar1 >> 8)
                                                                                == param_7),
                                                                               -((char)uVar1 ==
                                                                                param_7))))))));
        *param_1 = ~uVar3 & uVar1 | *param_1 & uVar3;
        param_1 = param_1 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      for (uVar2 = param_5 & 7; uVar2 != 0; uVar2 = uVar2 - 1) {
        uVar1 = *param_3;
        param_3 = (ulonglong *)((int)param_3 + 1);
        if ((char)uVar1 != param_7) {
          *(char *)param_1 = (char)uVar1;
        }
        param_1 = (ulonglong *)((int)param_1 + 1);
      }
      param_1 = (ulonglong *)((int)param_1 + param_2);
      param_3 = (ulonglong *)((int)param_3 + param_4);
      param_6 = param_6 + -1;
    } while (param_6 != 0);
    return;
  }
LAB_1000a6ca:
  do {
    do {
      uVar1 = *param_3;
      param_3 = (ulonglong *)((int)param_3 + 1);
      if ((char)uVar1 != param_7) {
        *(char *)param_1 = (char)uVar1;
      }
      param_1 = (ulonglong *)((int)param_1 + 1);
      param_5 = param_5 - 1;
    } while (param_5 != 0);
    param_1 = (ulonglong *)((int)param_1 + param_2);
    param_3 = (ulonglong *)((int)param_3 + param_4);
    param_6 = param_6 + -1;
    param_5 = uVar2;
  } while (param_6 != 0);
  return;
}


/* SMACKW32.DLL 1000a740 FUN_1000a740 | reconstructed */

void __cdecl
FUN_1000a740(ulonglong *param_1,int param_2,ulonglong *param_3,int param_4,uint param_5,int param_6,
            char param_7,ulonglong *param_8)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int local_54;
  
  local_54 = param_6;
  if (DAT_10015370 < 2) {
    uVar4 = param_5;
    if (DAT_10015370 == 1) goto LAB_1000a783;
    uVar6 = FUN_10012aae();
    param_5 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar4 = param_5;
    if ((uint)uVar6 < 2) goto LAB_1000a783;
  }
  uVar4 = param_5;
  if (7 < (int)param_5) {
    do {
      uVar4 = param_5 >> 3;
      do {
        uVar1 = *param_3;
        uVar2 = *param_8;
        uVar5 = CONCAT17(-(param_7 == (char)(uVar1 >> 0x38)),
                         CONCAT16(-(param_7 == (char)(uVar1 >> 0x30)),
                                  CONCAT15(-(param_7 == (char)(uVar1 >> 0x28)),
                                           CONCAT14(-(param_7 == (char)(uVar1 >> 0x20)),
                                                    CONCAT13(-(param_7 == (char)(uVar1 >> 0x18)),
                                                             CONCAT12(-(param_7 ==
                                                                       (char)(uVar1 >> 0x10)),
                                                                      CONCAT11(-(param_7 ==
                                                                                (char)(uVar1 >> 8)),
                                                                               -(param_7 ==
                                                                                (char)uVar1))))))));
        param_3 = param_3 + 1;
        param_8 = param_8 + 1;
        *param_1 = ~uVar5 & uVar1 | uVar2 & uVar5;
        param_1 = param_1 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      for (uVar4 = param_5 & 7; uVar4 != 0; uVar4 = uVar4 - 1) {
        cVar3 = (char)*param_3;
        param_3 = (ulonglong *)((int)param_3 + 1);
        if (cVar3 == param_7) {
          cVar3 = (char)*param_8;
        }
        *(char *)param_1 = cVar3;
        param_8 = (ulonglong *)((int)param_8 + 1);
        param_1 = (ulonglong *)((int)param_1 + 1);
      }
      param_1 = (ulonglong *)((int)param_1 + param_2);
      param_3 = (ulonglong *)((int)param_3 + param_4);
      param_8 = (ulonglong *)((int)param_8 + param_4);
      local_54 = local_54 + -1;
    } while (local_54 != 0);
    return;
  }
LAB_1000a783:
  do {
    do {
      cVar3 = (char)*param_3;
      if (cVar3 == param_7) {
        cVar3 = (char)*param_8;
      }
      *(char *)param_1 = cVar3;
      param_3 = (ulonglong *)((int)param_3 + 1);
      param_8 = (ulonglong *)((int)param_8 + 1);
      param_1 = (ulonglong *)((int)param_1 + 1);
      param_5 = param_5 - 1;
    } while (param_5 != 0);
    param_1 = (ulonglong *)((int)param_1 + param_2);
    param_3 = (ulonglong *)((int)param_3 + param_4);
    param_8 = (ulonglong *)((int)param_8 + param_4);
    local_54 = local_54 + -1;
    param_5 = uVar4;
  } while (local_54 != 0);
  return;
}


/* SMACKW32.DLL 1000a80e FUN_1000a80e | reconstructed */

void __cdecl
FUN_1000a80e(ulonglong *param_1,int param_2,ulonglong *param_3,int param_4,uint param_5,int param_6,
            char param_7,char *param_8)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int local_54;
  
  local_54 = param_6;
  if (DAT_10015370 < 2) {
    uVar2 = param_5;
    if (DAT_10015370 == 1) goto LAB_1000a851;
    uVar4 = FUN_10012aae();
    param_5 = (uint)((ulonglong)uVar4 >> 0x20);
    uVar2 = param_5;
    if ((uint)uVar4 < 2) goto LAB_1000a851;
  }
  uVar2 = param_5;
  if (7 < (int)param_5) {
    do {
      uVar2 = param_5 >> 3;
      do {
        uVar4 = *(undefined8 *)param_8;
        uVar1 = *param_3;
        uVar3 = CONCAT17(-((char)((ulonglong)uVar4 >> 0x38) == param_7),
                         CONCAT16(-((char)((ulonglong)uVar4 >> 0x30) == param_7),
                                  CONCAT15(-((char)((ulonglong)uVar4 >> 0x28) == param_7),
                                           CONCAT14(-((char)((ulonglong)uVar4 >> 0x20) == param_7),
                                                    CONCAT13(-((char)((ulonglong)uVar4 >> 0x18) ==
                                                              param_7),
                                                             CONCAT12(-((char)((ulonglong)uVar4 >>
                                                                              0x10) == param_7),
                                                                      CONCAT11(-((char)((ulonglong)
                                                                                        uVar4 >> 8)
                                                                                == param_7),
                                                                               -((char)uVar4 ==
                                                                                param_7))))))));
        param_3 = param_3 + 1;
        param_8 = param_8 + 8;
        *param_1 = ~uVar3 & uVar1 | *param_1 & uVar3;
        param_1 = param_1 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      for (uVar2 = param_5 & 7; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (*param_8 != param_7) {
          *(char *)param_1 = (char)*param_3;
        }
        param_3 = (ulonglong *)((int)param_3 + 1);
        param_8 = param_8 + 1;
        param_1 = (ulonglong *)((int)param_1 + 1);
      }
      param_1 = (ulonglong *)((int)param_1 + param_2);
      param_3 = (ulonglong *)((int)param_3 + param_4);
      param_8 = param_8 + param_4;
      local_54 = local_54 + -1;
    } while (local_54 != 0);
    return;
  }
LAB_1000a851:
  do {
    do {
      if (*param_8 != param_7) {
        *(char *)param_1 = (char)*param_3;
      }
      param_3 = (ulonglong *)((int)param_3 + 1);
      param_8 = param_8 + 1;
      param_1 = (ulonglong *)((int)param_1 + 1);
      param_5 = param_5 - 1;
    } while (param_5 != 0);
    param_1 = (ulonglong *)((int)param_1 + param_2);
    param_3 = (ulonglong *)((int)param_3 + param_4);
    param_8 = param_8 + param_4;
    local_54 = local_54 + -1;
    param_5 = uVar2;
  } while (local_54 != 0);
  return;
}


/* SMACKW32.DLL 1000a8d8 FUN_1000a8d8 | reconstructed */

void __cdecl FUN_1000a8d8(undefined2 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  do {
    uVar3 = 0;
    do {
      uVar1 = (*(uint *)(uVar3 + param_2) & 0xfefefe) + (*(uint *)(uVar2 + param_2) & 0xfefefe);
      uVar3 = uVar3 + 3;
      *param_1 = (short)(CONCAT22((ushort)(byte)((((uVar1 >> 9 & 0xff) >> 3) << 0x1b) >> 0x1b) |
                                  (ushort)(((uVar1 >> 4 & 0x1f) << 0x15) >> 0x10),
                                  (ushort)(uVar1 >> 0x14) << 0xb) >> 0xb);
      param_1 = param_1 + 1;
    } while (uVar3 < 0x300);
    uVar2 = uVar2 + 3;
  } while (uVar2 < 0x300);
  return;
}


/* SMACKW32.DLL 1000a942 FUN_1000a942 | reconstructed */

void __cdecl FUN_1000a942(undefined2 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  do {
    uVar3 = 0;
    do {
      uVar1 = (*(uint *)(uVar3 + param_2) & 0xfefefe) + (*(uint *)(uVar2 + param_2) & 0xfefefe);
      uVar3 = uVar3 + 3;
      *param_1 = (short)(CONCAT22((ushort)(byte)((((uVar1 >> 9 & 0xff) >> 2) << 0x1a) >> 0x1a) |
                                  (ushort)(((uVar1 >> 4 & 0x1f) << 0x16) >> 0x10),
                                  (ushort)(uVar1 >> 0x13) << 10) >> 0xb);
      param_1 = param_1 + 1;
    } while (uVar3 < 0x300);
    uVar2 = uVar2 + 3;
  } while (uVar2 < 0x300);
  return;
}


/* SMACKW32.DLL 1000a9b0 _SmackBlitOpen@4 | reconstructed */

uint * _SmackBlitOpen_4(uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  
                    /* 0xa9b0  7  _SmackBlitOpen@4 */
  iVar1 = 0x100;
  bVar5 = (param_1 & 0xc0000000) != 0;
  if ((bool)bVar5) {
    iVar1 = 0x300;
  }
  if ((param_1 & 4) != 0) {
    bVar5 = bVar5 | 2;
    iVar1 = iVar1 + (2 - (uint)(bVar5 == 0)) * 0x10000;
  }
  if (bVar5 != 0) {
    iVar1 = iVar1 + 0x300;
  }
  puVar2 = (uint *)radmalloc(iVar1);
  if (puVar2 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar3 = puVar2;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *puVar2 = param_1;
  if (bVar5 == 1) {
    puVar2[4] = (uint)(puVar2 + 0x40);
    puVar2[1] = (uint)(puVar2 + 0xc0);
  }
  else {
    if (bVar5 == 2) {
      puVar3 = puVar2 + 0x40;
    }
    else {
      if (bVar5 != 3) goto LAB_1000aa59;
      puVar2[4] = (uint)(puVar2 + 0x40);
      puVar3 = puVar2 + 0xc0;
    }
    puVar2[1] = (uint)puVar3;
    puVar2[3] = (uint)(puVar3 + 0xc0);
  }
LAB_1000aa59:
  uVar4 = FUN_1000aa80(param_1);
  puVar2[5] = uVar4;
  puVar2[10] = 1;
  return puVar2;
}


/* SMACKW32.DLL 1000aa80 FUN_1000aa80 | reconstructed */

int __cdecl FUN_1000aa80(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 & 0xc0000000) != 0) {
    iVar1 = 6;
  }
  if ((param_1 & 4) != 0) {
    return iVar1 + 3;
  }
  if ((param_1 & 8) != 0) {
    return iVar1 + 2;
  }
  if ((param_1 & 2) != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


/* SMACKW32.DLL 1000aab0 FUN_1000aab0 | reconstructed */

int FUN_1000aab0(ushort *param_1,ushort *param_2)

{
  return (uint)*param_1 - (uint)*param_2;
}


/* SMACKW32.DLL 1000aad0 FUN_1000aad0 | reconstructed */

void __cdecl FUN_1000aad0(undefined1 *param_1,byte *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  byte *pbVar15;
  byte *local_22c;
  int local_228;
  int local_224;
  int local_218;
  short sStack_202;
  byte local_200 [512];
  
  iVar3 = 0;
  pbVar5 = param_2;
  do {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 3;
    sVar2 = (short)iVar3;
    iVar3 = iVar3 + 1;
    (&sStack_202)[iVar3] = (ushort)bVar1 * 0x100 + sVar2;
  } while (iVar3 < 0x100);
  FUN_1000bd70(local_200,0x100,2,FUN_1000aab0);
  local_224 = 0;
  local_22c = param_2;
  local_228 = 0;
  do {
    pbVar5 = local_22c + 3;
    iVar3 = local_224;
    while (iVar3 = iVar3 + 1, iVar3 < 0x100) {
      pbVar10 = pbVar5 + 1;
      uVar4 = ((uint)*pbVar5 + (uint)*local_22c) / 2;
      pbVar11 = pbVar5 + 2;
      pbVar5 = pbVar5 + 3;
      iVar12 = 0x40000;
      iVar14 = 0;
      do {
        pbVar15 = param_2 + (uint)local_200[iVar14 * 2] * 3;
        iVar6 = uVar4 - *pbVar15;
        iVar6 = iVar6 * iVar6;
        if (iVar6 < iVar12) {
          iVar7 = ((uint)*pbVar10 + (uint)local_22c[1]) / 2 - (uint)pbVar15[1];
          iVar8 = ((uint)*pbVar11 + (uint)local_22c[2]) / 2 - (uint)pbVar15[2];
          iVar6 = iVar6 + iVar7 * iVar7 + iVar8 * iVar8;
          if (iVar6 < iVar12) {
            iVar12 = iVar6;
            local_218 = iVar14;
          }
        }
        else if (uVar4 <= *pbVar15) break;
        iVar14 = iVar14 + 1;
      } while (iVar14 < 0x100);
      param_1[local_228 + iVar3] = local_200[local_218 * 2];
    }
    local_228 = local_228 + 0x100;
    local_224 = local_224 + 1;
    local_22c = local_22c + 3;
    if (0xffff < local_228) {
      iVar12 = 0;
      iVar3 = 0;
      puVar9 = param_1;
      do {
        iVar14 = iVar3 + 1;
        *puVar9 = (char)iVar3;
        if (iVar14 < 0x100) {
          puVar13 = param_1 + iVar14 * 0x100 + iVar3;
          iVar3 = iVar14;
          do {
            iVar6 = iVar3 + 1;
            *puVar13 = param_1[iVar12 + iVar3];
            puVar13 = puVar13 + 0x100;
            iVar3 = iVar6;
          } while (iVar6 < 0x100);
        }
        iVar12 = iVar12 + 0x100;
        puVar9 = puVar9 + 0x101;
        iVar3 = iVar14;
      } while (iVar12 < 0x10000);
      return;
    }
  } while( true );
}


/* SMACKW32.DLL 1000acf0 _SmackBlitSetPalette@12 | reconstructed */

void _SmackBlitSetPalette_12(uint *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  int local_308;
  int local_304;
  char local_300 [768];
  
                    /* 0xacf0  9  _SmackBlitSetPalette@12 */
  if (param_1[1] != 0) {
    iVar5 = 0;
    iVar2 = 1;
    iVar3 = 2;
    local_308 = 3;
    if (((param_3 & 4) != 0) && (local_308 = 4, (param_3 & 8) != 0)) {
      iVar5 = 1;
      iVar2 = 2;
      iVar3 = 3;
    }
    iVar4 = iVar3;
    if ((param_3 & 2) != 0) {
      iVar4 = iVar5;
      iVar5 = iVar3;
    }
    if ((param_3 & 1) != 0) {
      iVar5 = iVar5 * 2;
      iVar2 = iVar2 * 2;
      iVar4 = iVar4 * 2;
      local_308 = local_308 * 2;
    }
    local_304 = 0x100;
    pcVar1 = local_300;
    do {
      *pcVar1 = *(char *)(param_2 + iVar5);
      pcVar1[1] = *(char *)(param_2 + iVar2);
      pcVar1[2] = *(char *)(param_2 + iVar4);
      param_2 = param_2 + local_308;
      local_304 = local_304 + -1;
      pcVar1 = pcVar1 + 3;
    } while (local_304 != 0);
    iVar5 = 0x300;
    bVar8 = true;
    pcVar1 = local_300;
    pcVar6 = (char *)param_1[1];
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar8 = *pcVar1 == *pcVar6;
      pcVar1 = pcVar1 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if ((!bVar8) || (param_1[10] != 0)) {
      param_1[6] = param_1[6] + 1;
      pcVar1 = local_300;
      puVar7 = (undefined4 *)param_1[1];
      for (iVar5 = 0xc0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *(undefined4 *)pcVar1;
        pcVar1 = pcVar1 + 4;
        puVar7 = puVar7 + 1;
      }
      FUN_1000adf0(param_1);
      param_1[10] = 0;
    }
  }
  return;
}


/* SMACKW32.DLL 1000adf0 FUN_1000adf0 | reconstructed */

void __cdecl FUN_1000adf0(uint *param_1)

{
  uint uVar1;
  
  if ((5 < param_1[5]) && (param_1[6] != param_1[7])) {
    if ((*param_1 & 0xc0000000) == 0xc0000000) {
      FUN_10012a75((undefined2 *)param_1[4],(uint *)param_1[1]);
    }
    else if ((*param_1 & 0xc0000000) == 0x80000000) {
      FUN_10012a37((undefined2 *)param_1[4],(uint *)param_1[1]);
    }
    param_1[7] = param_1[6];
  }
  uVar1 = param_1[5];
  if (uVar1 == 9) {
    if (param_1[9] == 8) goto LAB_1000ae76;
  }
  else if (uVar1 != 3) {
    return;
  }
  if (((uVar1 != 3) || (param_1[9] != 0x10)) && (param_1[6] == param_1[8])) {
    return;
  }
LAB_1000ae76:
  _SmackSoundCheck_0();
  if ((*param_1 & 0xc0000000) == 0xc0000000) {
    FUN_1000a942((undefined2 *)param_1[3],param_1[1]);
  }
  else if ((*param_1 & 0xc0000000) == 0x80000000) {
    FUN_1000a8d8((undefined2 *)param_1[3],(int)param_1[1]);
  }
  else {
    FUN_1000aad0((undefined1 *)param_1[3],(byte *)param_1[1]);
  }
  _SmackSoundCheck_0();
  param_1[8] = param_1[6];
  param_1[9] = (-(uint)(param_1[5] < 6) & 0xfffffff8) + 0x10;
  return;
}


/* SMACKW32.DLL 1000aee0 _SmackBlitSetFlags@8 | reconstructed */

undefined4 _SmackBlitSetFlags_8(uint *param_1,uint param_2)

{
  uint uVar1;
  
                    /* 0xaee0  8  _SmackBlitSetFlags@8 */
  if (((param_2 & 0xc0000000) != 0) && (param_1[4] == 0)) {
    return 0;
  }
  if (((param_2 & 4) != 0) && (param_1[3] == 0)) {
    return 0;
  }
  uVar1 = FUN_1000aa80(param_2);
  param_1[5] = uVar1;
  *param_1 = param_2;
  FUN_1000adf0(param_1);
  return 1;
}


/* SMACKW32.DLL 1000af40 _SmackBlitString@8 | reconstructed */

char * _SmackBlitString_8(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int local_4;
  
                    /* 0xaf40  10  _SmackBlitString@8 */
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    *(undefined4 *)param_2 = DAT_10015380;
    local_4 = 0;
    *(undefined4 *)(param_2 + 4) = DAT_10015384;
    param_2[8] = DAT_10015388;
    break;
  case 1:
    *(undefined4 *)param_2 = DAT_1001538c;
    local_4 = 1;
    *(undefined4 *)(param_2 + 4) = DAT_10015390;
    param_2[8] = DAT_10015394;
    break;
  case 2:
    pcVar3 = s_8_bit_2x_Interlaced_10015398;
    pcVar4 = param_2;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    local_4 = 1;
    break;
  case 3:
    *(undefined4 *)param_2 = s_8_bit_2x_Smoothing_100153ac._0_4_;
    *(undefined4 *)(param_2 + 4) = s_8_bit_2x_Smoothing_100153ac._4_4_;
    *(undefined4 *)(param_2 + 8) = s_8_bit_2x_Smoothing_100153ac._8_4_;
    *(undefined4 *)(param_2 + 0xc) = s_8_bit_2x_Smoothing_100153ac._12_4_;
    local_4 = 0;
    *(undefined2 *)(param_2 + 0x10) = s_8_bit_2x_Smoothing_100153ac._16_2_;
    param_2[0x12] = s_8_bit_2x_Smoothing_100153ac[0x12];
    break;
  default:
    break;
  case 6:
    *(undefined4 *)param_2 = DAT_100153c0;
    local_4 = 0;
    *(undefined4 *)(param_2 + 4) = DAT_100153c4;
    *(undefined2 *)(param_2 + 8) = DAT_100153c8;
    break;
  case 7:
    *(undefined4 *)param_2 = DAT_100153cc;
    local_4 = 1;
    *(undefined4 *)(param_2 + 4) = DAT_100153d0;
    *(undefined2 *)(param_2 + 8) = DAT_100153d4;
    break;
  case 8:
    pcVar3 = s_16_bit_2x_Interlaced_100153d8;
    pcVar4 = param_2;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    *pcVar4 = *pcVar3;
    local_4 = 1;
    break;
  case 9:
    pcVar3 = s_16_bit_2x_Smoothing_100153f0;
    pcVar4 = param_2;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    local_4 = 0;
  }
  if ((local_4 != 0) && (iVar2 = _SmackUseMMX_4(2), iVar2 != 0)) {
    iVar2 = -1;
    pcVar3 = param_2;
    do {
      pcVar4 = pcVar3;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar4 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar4;
    } while (cVar1 != '\0');
    *(undefined4 *)(pcVar4 + -1) = s_using_MMX_10015404._0_4_;
    *(undefined4 *)(pcVar4 + 3) = s_using_MMX_10015404._4_4_;
    *(undefined2 *)(pcVar4 + 7) = s_using_MMX_10015404._8_2_;
    pcVar4[9] = s_using_MMX_10015404[10];
  }
  return param_2;
}


/* SMACKW32.DLL 1000b0e0 _SmackBlit@44 | reconstructed */

int _SmackBlit_44(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,uint param_10,uint param_11)

{
  int in_EAX;
  int iVar1;
  undefined8 uVar2;
  
                    /* 0xb0e0  2  _SmackBlit@44 */
  if ((param_10 != 0) && (param_11 != 0)) {
    in_EAX = param_1;
    switch(*(undefined4 *)(param_1 + 0x14)) {
    case 0:
      iVar1 = FUN_10009e50((undefined2 *)(param_5 * param_3 + param_4 + param_2),param_3 - param_10,
                           (undefined2 *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11);
      return iVar1;
    case 1:
      iVar1 = param_2 + (param_5 * param_3 + param_4) * 2;
      uVar2 = FUN_10009e88(iVar1,param_2,(uint *)iVar1,param_3,
                           (int *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11);
      return (int)uVar2;
    case 2:
      iVar1 = FUN_10009fd7((uint *)(param_2 + (param_5 * param_3 + param_4) * 2),
                           (param_3 - param_10) * 2,(int *)(param_9 * param_7 + param_8 + param_6),
                           param_7 - param_10,param_10,param_11);
      return iVar1;
    case 3:
      iVar1 = FUN_1000a0f1((undefined2 *)(param_2 + (param_5 * param_3 + param_4) * 2),param_3,
                           (byte *)(param_9 * param_7 + param_8 + param_6),param_7,param_10,param_11
                           ,*(int *)(param_1 + 0xc));
      return iVar1;
    case 6:
      iVar1 = FUN_1000a192((undefined4 *)(param_5 * param_3 + param_4 * 2 + param_2),
                           param_3 + param_10 * -2,(uint *)(param_9 * param_7 + param_8 + param_6),
                           param_7 - param_10,param_10,param_11,*(int *)(param_1 + 0x10));
      return iVar1;
    case 7:
      iVar1 = FUN_1000a249((undefined8 *)(param_2 + (param_5 * param_3 + param_4 * 2) * 2),param_3,
                           (uint *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11,*(int *)(param_1 + 0x10));
      return iVar1;
    case 8:
      iVar1 = param_5 * param_3 + param_4 * 2;
      uVar2 = FUN_1000a473(param_4,iVar1,(undefined8 *)(param_2 + iVar1 * 2),
                           (param_3 + param_10 * -2) * 2,
                           (uint *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11,*(int *)(param_1 + 0x10));
      return (int)uVar2;
    case 9:
      in_EAX = FUN_1000a5e3((uint *)(param_2 + (param_5 * param_3 + param_4 * 2) * 2),param_3,
                            (byte *)(param_9 * param_7 + param_8 + param_6),param_7,param_10,
                            param_11,*(int *)(param_1 + 0xc));
    }
  }
  return in_EAX;
}


/* SMACKW32.DLL 1000b390 _SmackBlitTrans@48 | reconstructed */

void _SmackBlitTrans_48(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                       int param_7,int param_8,int param_9,uint param_10,int param_11,char param_12)

{
                    /* 0xb390  11  _SmackBlitTrans@48 */
  if (((param_10 != 0) && (param_11 != 0)) && (*(int *)(param_1 + 0x14) == 0)) {
    FUN_1000a69a((ulonglong *)(param_5 * param_3 + param_4 + param_2),param_3 - param_10,
                 (ulonglong *)(param_7 * param_9 + param_8 + param_6),param_7 - param_10,param_10,
                 param_11,param_12);
  }
  return;
}


/* SMACKW32.DLL 1000b400 _SmackBlitMask@52 | reconstructed */

void _SmackBlitMask_52(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                      int param_7,int param_8,int param_9,uint param_10,int param_11,char param_12,
                      int param_13)

{
  int iVar1;
  
                    /* 0xb400  5  _SmackBlitMask@52 */
  if (((param_10 != 0) && (param_11 != 0)) && (*(int *)(param_1 + 0x14) == 0)) {
    iVar1 = param_9 * param_7 + param_8;
    FUN_1000a80e((ulonglong *)(param_5 * param_3 + param_4 + param_2),param_3 - param_10,
                 (ulonglong *)(param_6 + iVar1),param_7 - param_10,param_10,param_11,param_12,
                 (char *)(param_13 + iVar1));
  }
  return;
}


/* SMACKW32.DLL 1000b470 _SmackBlitMerge@52 | reconstructed */

void _SmackBlitMerge_52(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                       int param_7,int param_8,int param_9,uint param_10,int param_11,char param_12,
                       int param_13)

{
  int iVar1;
  
                    /* 0xb470  6  _SmackBlitMerge@52 */
  if (((param_10 != 0) && (param_11 != 0)) && (*(int *)(param_1 + 0x14) == 0)) {
    iVar1 = param_9 * param_7 + param_8;
    FUN_1000a740((ulonglong *)(param_5 * param_3 + param_4 + param_2),param_3 - param_10,
                 (ulonglong *)(param_6 + iVar1),param_7 - param_10,param_10,param_11,param_12,
                 (ulonglong *)(param_13 + iVar1));
  }
  return;
}


/* SMACKW32.DLL 1000b4e0 _SmackBlitClear@32 | reconstructed */

void _SmackBlitClear_32(uint *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                       int param_7,uint param_8)

{
  uint uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_c;
  
                    /* 0xb4e0  3  _SmackBlitClear@32 */
  uVar1 = *param_1 & 0xc0000000;
  if ((int)param_8 < 0) {
    param_8 = -param_8;
  }
  else if (uVar1 != 0) {
    param_8 = (uint)*(ushort *)(param_1[4] + param_8 * 2);
  }
  puVar4 = (undefined4 *)(param_2 + (2 - (uint)(uVar1 == 0)) * param_4 + param_5 * param_3);
  if (uVar1 == 0) {
    while (param_7 != 0) {
      param_7 = param_7 + -1;
      uVar2 = (undefined1)param_8;
      puVar5 = puVar4;
      for (uVar1 = param_6 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar5 = CONCAT22(CONCAT11(uVar2,uVar2),CONCAT11(uVar2,uVar2));
        puVar5 = puVar5 + 1;
      }
      for (uVar1 = param_6 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar5 = uVar2;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + param_3);
    }
  }
  else {
    local_c = param_7;
    if (param_7 != 0) {
      do {
        local_c = local_c + -1;
        uVar3 = (undefined2)param_8;
        puVar5 = puVar4;
        for (uVar1 = param_6 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar5 = CONCAT22(uVar3,uVar3);
          puVar5 = puVar5 + 1;
        }
        for (uVar1 = param_6 & 1; uVar1 != 0; uVar1 = uVar1 - 1) {
          *(undefined2 *)puVar5 = uVar3;
          puVar5 = (undefined4 *)((int)puVar5 + 2);
        }
        puVar4 = (undefined4 *)((int)puVar4 + param_3);
      } while (local_c != 0);
      return;
    }
  }
  return;
}


/* SMACKW32.DLL 1000b5e0 _SmackBlitClose@4 | reconstructed */

void _SmackBlitClose_4(int param_1)

{
                    /* 0xb5e0  4  _SmackBlitClose@4 */
  if (param_1 != 0) {
    radfree(param_1);
  }
  return;
}


/* SMACKW32.DLL 1000b600 _SmackBufferToBuffer@32 | reconstructed */

void _SmackBufferToBuffer_32
               (int *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
               uint param_7,int param_8)

{
  int iVar1;
  short sVar2;
  
                    /* 0xb600  24  _SmackBufferToBuffer@32 */
  if ((param_1 != (int *)0x0) && (param_4 != (int *)0x0)) {
    if (*param_1 == 0) {
      if (*param_4 == 0) {
        iVar1 = param_4[6] - param_7;
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - 1);
        iVar1 = -(param_4[6] + param_7);
      }
    }
    else {
      sVar2 = (short)param_8;
      param_3 = (uint)(ushort)(((short)param_1[5] - sVar2) - (short)param_3);
      if (*param_4 == 0) {
        param_6 = (uint)(ushort)(((short)param_6 + sVar2) - 1);
        iVar1 = -(param_4[6] + param_7);
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - sVar2) - (short)param_6);
        iVar1 = param_4[6] - param_7;
      }
    }
    FUN_10009e50((undefined2 *)(param_1[6] * param_3 + param_1[0x112] + param_2),
                 param_1[6] - param_7,
                 (undefined2 *)(param_4[6] * param_6 + param_4[0x112] + param_5),iVar1,param_7,
                 param_8);
  }
  return;
}


/* SMACKW32.DLL 1000b700 _SmackBufferToBufferTrans@36 | reconstructed */

void _SmackBufferToBufferTrans_36
               (int *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
               uint param_7,int param_8,char param_9)

{
  int iVar1;
  short sVar2;
  
                    /* 0xb700  27  _SmackBufferToBufferTrans@36 */
  if ((param_1 != (int *)0x0) && (param_4 != (int *)0x0)) {
    if (*param_1 == 0) {
      if (*param_4 == 0) {
        iVar1 = param_4[6] - param_7;
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - 1);
        iVar1 = -(param_4[6] + param_7);
      }
    }
    else {
      sVar2 = (short)param_8;
      param_3 = (uint)(ushort)(((short)param_1[5] - sVar2) - (short)param_3);
      if (*param_4 == 0) {
        param_6 = (uint)(ushort)(((short)param_6 + sVar2) - 1);
        iVar1 = -(param_4[6] + param_7);
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - sVar2);
        iVar1 = param_4[6] - param_7;
      }
    }
    FUN_1000a69a((ulonglong *)(param_1[0x112] + param_1[6] * param_3 + param_2),param_1[6] - param_7
                 ,(ulonglong *)(param_4[6] * param_6 + param_4[0x112] + param_5),iVar1,param_7,
                 param_8,param_9);
  }
  return;
}


/* SMACKW32.DLL 1000b800 _SmackBufferToBufferMask@40 | reconstructed */

void _SmackBufferToBufferMask_40
               (int *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
               uint param_7,int param_8,char param_9,int *param_10)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
                    /* 0xb800  25  _SmackBufferToBufferMask@40 */
  if ((((param_1 != (int *)0x0) && (param_4 != (int *)0x0)) &&
      (iVar2 = *param_4, *param_10 == iVar2)) && (iVar3 = param_4[6], param_10[6] == iVar3)) {
    if (*param_1 == 0) {
      if (iVar2 == 0) {
        iVar2 = iVar3 - param_7;
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - 1);
        iVar2 = -(iVar3 + param_7);
      }
    }
    else {
      sVar1 = (short)param_8;
      param_3 = (uint)(ushort)(((short)param_1[5] - (short)param_3) - sVar1);
      if (iVar2 == 0) {
        iVar2 = -(iVar3 + param_7);
        param_6 = (uint)(ushort)(((short)param_6 + sVar1) - 1);
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - sVar1);
        iVar2 = iVar3 - param_7;
      }
    }
    iVar3 = param_5 + param_6 * iVar3;
    FUN_1000a80e((ulonglong *)(param_1[6] * param_3 + param_1[0x112] + param_2),param_1[6] - param_7
                 ,(ulonglong *)(param_4[0x112] + iVar3),iVar2,param_7,param_8,param_9,
                 (char *)(param_10[0x112] + iVar3));
  }
  return;
}


/* SMACKW32.DLL 1000b930 _SmackBufferToBufferMerge@40 | reconstructed */

void _SmackBufferToBufferMerge_40
               (int *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
               uint param_7,int param_8,char param_9,int *param_10)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
                    /* 0xb930  26  _SmackBufferToBufferMerge@40 */
  if ((param_1 != (int *)0x0) && (param_4 != (int *)0x0)) {
    iVar2 = *param_4;
    if ((*param_10 == iVar2) && (iVar3 = param_4[6], param_10[6] == iVar3)) {
      if (*param_1 == 0) {
        if (iVar2 == 0) {
          iVar2 = iVar3 - param_7;
        }
        else {
          param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - 1);
          iVar2 = -(iVar3 + param_7);
        }
      }
      else {
        sVar1 = (short)param_8;
        param_3 = (uint)(ushort)(((short)param_1[5] - (short)param_3) - sVar1);
        if (iVar2 == 0) {
          iVar2 = -(iVar3 + param_7);
          param_6 = (uint)(ushort)(((short)param_6 + sVar1) - 1);
        }
        else {
          param_6 = (uint)(ushort)(((short)param_4[5] - sVar1) - (short)param_6);
          iVar2 = iVar3 - param_7;
        }
      }
      iVar3 = param_5 + param_6 * iVar3;
      FUN_1000a740((ulonglong *)(param_3 * param_1[6] + param_1[0x112] + param_2),
                   param_1[6] - param_7,(ulonglong *)(param_4[0x112] + iVar3),iVar2,param_7,param_8,
                   param_9,(ulonglong *)(param_10[0x112] + iVar3));
    }
  }
  return;
}


/* SMACKW32.DLL 1000ba50 FUN_1000ba50 | reconstructed */

void __cdecl FUN_1000ba50(SIZE_T param_1)

{
  FUN_1000ba70(param_1,DAT_10015428);
  return;
}


/* SMACKW32.DLL 1000ba70 FUN_1000ba70 | reconstructed */

int __cdecl FUN_1000ba70(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_1000bab0(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_1000c190(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}


/* SMACKW32.DLL 1000bab0 FUN_1000bab0 | reconstructed */

void __cdecl FUN_1000bab0(SIZE_T param_1)

{
  HeapAlloc(DAT_100160b0,0,param_1);
  return;
}


/* SMACKW32.DLL 1000bad0 FUN_1000bad0 | reconstructed */

void __cdecl FUN_1000bad0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_100160b0,0,param_1);
  }
  return;
}


/* SMACKW32.DLL 1000baf0 __strcmpi | reconstructed */

/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int _C;
  int iVar7;
  
  if (DAT_10015438 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1000bb3e;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_1000bb3e:
    iVar7 = (int)cVar6;
  }
  else {
    _C = 0;
    iVar7 = 0xff;
    do {
      do {
        if ((char)iVar7 == '\0') {
          return iVar7;
        }
        cVar6 = *_Str2;
        iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        _C = CONCAT31((int3)((uint)_C >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      _C = _tolower(_C);
      iVar7 = _tolower(iVar7);
    } while ((byte)_C == (byte)iVar7);
    uVar2 = (uint)((byte)_C < (byte)iVar7);
    iVar7 = (1 - uVar2) - (uint)(uVar2 != 0);
  }
  return iVar7;
}


/* SMACKW32.DLL 1000bb80 __itoa | reconstructed */

/* Library Function - Single Match
    __itoa
   
   Library: Visual Studio 1998 Release */

char * __cdecl __itoa(int _Value,char *_Dest,int _Radix)

{
  if ((_Radix == 10) && (_Value < 0)) {
    xtoa(_Value,_Dest,10,1);
    return _Dest;
  }
  xtoa(_Value,_Dest,_Radix,0);
  return _Dest;
}


/* SMACKW32.DLL 1000bbc0 xtoa | reconstructed */

/* Library Function - Single Match
    _xtoa
   
   Library: Visual Studio 1998 Release */

void __cdecl xtoa(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar4 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar3 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar3 = cVar3 + '0';
    }
    else {
      cVar3 = cVar3 + 'W';
    }
    *pcVar4 = cVar3;
    pcVar2 = pcVar4 + 1;
  } while (param_1 != 0);
  pcVar4[1] = '\0';
  do {
    cVar3 = *pcVar4;
    *pcVar4 = *param_2;
    pcVar4 = pcVar4 + -1;
    *param_2 = cVar3;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar4);
  return;
}


/* SMACKW32.DLL 1000bc20 FID_conflict:_memcpy | reconstructed */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_1000bce9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1000bce9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1000bce9_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_1000bce9_caseD_1;
      case 2:
        goto switchD_1000bce9_caseD_2;
      case 3:
        goto switchD_1000bce9_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_1000bc50_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1000bc50_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1000bc50_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_1000bc50_caseD_1;
    case 2:
      goto switchD_1000bc50_caseD_2;
    case 3:
      goto switchD_1000bc50_caseD_3;
    }
  }
  return _Dst;
}


/* SMACKW32.DLL 1000bd70 FUN_1000bd70 | reconstructed */

void __cdecl FUN_1000bd70(undefined1 *param_1,uint param_2,uint param_3,undefined *param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *local_f8;
  int local_f4;
  undefined4 auStack_f0 [30];
  int aiStack_78 [30];
  
  if ((param_2 < 2) || (param_3 == 0)) {
    return;
  }
  local_f4 = 0;
  local_f8 = param_1 + (param_2 - 1) * param_3;
LAB_1000bdaf:
  uVar1 = (uint)((int)local_f8 - (int)param_1) / param_3 + 1;
  if (8 < uVar1) {
    swap(param_1 + (uVar1 >> 1) * param_3,param_1,param_3);
    puVar3 = local_f8 + param_3;
    puVar4 = param_1;
LAB_1000be0c:
    puVar4 = puVar4 + param_3;
    if (puVar4 <= local_f8) goto code_r0x1000be14;
    goto LAB_1000be24;
  }
  FUN_1000bed0(param_1,local_f8,param_3,param_4);
  goto LAB_1000bdd6;
code_r0x1000be14:
  iVar2 = (*(code *)param_4)(puVar4,param_1);
  if (iVar2 < 1) goto LAB_1000be0c;
LAB_1000be24:
  do {
    puVar3 = puVar3 + -param_3;
    if (puVar3 <= param_1) break;
    iVar2 = (*(code *)param_4)(puVar3,param_1);
  } while (-1 < iVar2);
  if (puVar4 <= puVar3) {
    swap(puVar4,puVar3,param_3);
    goto LAB_1000be0c;
  }
  swap(param_1,puVar3,param_3);
  if ((int)(puVar3 + (-1 - (int)param_1)) < (int)local_f8 - (int)puVar4) {
    if (puVar4 < local_f8) {
      auStack_f0[local_f4] = puVar4;
      aiStack_78[local_f4] = (int)local_f8;
      local_f4 = local_f4 + 1;
    }
    if (param_1 + param_3 < puVar3) {
      local_f8 = puVar3 + -param_3;
      goto LAB_1000bdaf;
    }
  }
  else {
    if (param_1 + param_3 < puVar3) {
      auStack_f0[local_f4] = param_1;
      aiStack_78[local_f4] = (int)puVar3 - param_3;
      local_f4 = local_f4 + 1;
    }
    param_1 = puVar4;
    if (puVar4 < local_f8) goto LAB_1000bdaf;
  }
LAB_1000bdd6:
  local_f4 = local_f4 + -1;
  if (local_f4 < 0) {
    return;
  }
  local_f8 = (undefined1 *)aiStack_78[local_f4];
  param_1 = (undefined1 *)auStack_f0[local_f4];
  goto LAB_1000bdaf;
}


/* SMACKW32.DLL 1000bed0 FUN_1000bed0 | reconstructed */

void __cdecl FUN_1000bed0(undefined1 *param_1,undefined1 *param_2,int param_3,undefined *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  for (; puVar2 = param_1, puVar1 = param_1, param_1 < param_2; param_2 = param_2 + -param_3) {
    while (puVar1 = puVar1 + param_3, puVar1 <= param_2) {
      iVar3 = (*(code *)param_4)(puVar1,puVar2);
      if (0 < iVar3) {
        puVar2 = puVar1;
      }
    }
    swap(puVar2,param_2,param_3);
  }
  return;
}


/* SMACKW32.DLL 1000bf30 swap | reconstructed */

/* Library Function - Single Match
    _swap
   
   Library: Visual Studio 1998 Release */

void __cdecl swap(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  
  if (param_2 != param_1) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar1 = *param_1;
      *param_1 = *param_2;
      param_1 = param_1 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    }
  }
  return;
}


/* SMACKW32.DLL 1000bf60 FUN_1000bf60 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000bf60(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10015458 = GetVersion();
    if (DAT_10015424 == 0) {
      if (((char)DAT_10015458 == '\x03') && ((DAT_10015458 & 0x80000000) != 0)) {
        FUN_1000cde0(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000cde0(1);
        }
      }
    }
    FUN_1000c1b0();
    _DAT_10015464 = DAT_10015458 >> 8 & 0xff;
    _DAT_10015460 = DAT_10015458 & 0xff;
    DAT_10015410 = DAT_10015410 + 1;
    DAT_10015458 = DAT_10015458 >> 0x10;
    _DAT_1001545c = _DAT_10015460 * 0x100 + _DAT_10015464;
    DAT_100160b4 = GetCommandLineA();
    DAT_10015414 = FUN_1000cc40();
    if ((DAT_100160b4 == (LPSTR)0x0) || (DAT_10015414 == (LPSTR)0x0)) {
      FUN_1000c1d0();
      return 0;
    }
    FUN_1000c400();
    ___initmbctable();
    __setargv();
    FUN_1000c610();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_10015410) {
      DAT_10015410 = DAT_10015410 + -1;
      if (DAT_10015490 == 0) {
        FUN_1000c320();
      }
      FUN_1000c5e0();
      FUN_1000c1d0();
      return 1;
    }
    return 0;
  }
  return 1;
}


/* SMACKW32.DLL 1000c080 entry | reconstructed */

int entry(HMODULE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10015410 = DAT_10015410 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10015410 < 1) {
      return 0;
    }
    DAT_10015410 = DAT_10015410 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100160b8 != (code *)0x0) {
      iVar2 = (*DAT_100160b8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000bf60(param_1,param_2);
      goto LAB_1000c0f9;
    }
LAB_1000c107:
    if (iVar1 != 0) goto LAB_1000c115;
  }
  else {
LAB_1000c0f9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_1000cdf0(param_1,param_2);
      goto LAB_1000c107;
    }
  }
  if (param_2 == 1) {
    FUN_1000c1d0();
  }
LAB_1000c115:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000bf60(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100160b8 != (code *)0x0)) {
      iVar1 = (*DAT_100160b8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


/* SMACKW32.DLL 1000c150 __amsg_exit | reconstructed */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10015420 == 1) || ((DAT_10015420 == 0 && (DAT_10015424 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000ce60(param_1);
  (*(code *)PTR___exit_1001541c)(0xff);
  return;
}


/* SMACKW32.DLL 1000c184 FUN_1000c184 | reconstructed */

void FUN_1000c184(void)

{
  return;
}


/* SMACKW32.DLL 1000c190 FUN_1000c190 | reconstructed */

undefined4 __cdecl FUN_1000c190(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10015e64 != (code *)0x0) {
    iVar1 = (*DAT_10015e64)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* SMACKW32.DLL 1000c1b0 FUN_1000c1b0 | reconstructed */

void FUN_1000c1b0(void)

{
  DAT_100160b0 = HeapCreate(1,0x1000,0);
  return;
}


/* SMACKW32.DLL 1000c1d0 FUN_1000c1d0 | reconstructed */

void FUN_1000c1d0(void)

{
  HeapDestroy(DAT_100160b0);
  return;
}


/* SMACKW32.DLL 1000c1e0 _tolower | reconstructed */

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  WCHAR local_8 [2];
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_10015438 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_10015964 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10015758 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10015758[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    sVar2 = 1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    sVar2 = 2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar3 = FUN_1000d050(DAT_10015438,0x100,(char *)&local_4,sVar2,local_8,3,0);
  if (iVar3 == 0) {
    return _C;
  }
  if (iVar3 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}


/* SMACKW32.DLL 1000c2d0 __cinit | reconstructed */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_100160ac != (code *)0x0) {
    (*DAT_100160ac)();
  }
  __initterm((undefined4 *)&DAT_10014008,(undefined4 *)&DAT_1001400c);
  iVar1 = __initterm((undefined4 *)&DAT_10014000,(undefined4 *)&DAT_10014004);
  return iVar1;
}


/* SMACKW32.DLL 1000c300 __exit | reconstructed */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_1000c330(_Code,1,0);
  return;
}


/* SMACKW32.DLL 1000c320 FUN_1000c320 | reconstructed */

void FUN_1000c320(void)

{
  FUN_1000c330(0,0,1);
  return;
}


/* SMACKW32.DLL 1000c330 FUN_1000c330 | reconstructed */

void __cdecl FUN_1000c330(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10015494 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10015490 = 1;
  DAT_1001548c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100160a8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100160a4 + -4), DAT_100160a8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100160a8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10014010,(undefined4 *)&DAT_10014014);
  }
  __initterm((undefined4 *)&DAT_10014018,(undefined4 *)&DAT_1001401c);
  if (param_3 == 0) {
    DAT_10015494 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


/* SMACKW32.DLL 1000c3e0 __initterm | reconstructed */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


/* SMACKW32.DLL 1000c400 FUN_1000c400 | reconstructed */

void FUN_1000c400(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  UINT UVar7;
  UINT UVar8;
  UINT *pUVar9;
  int iVar10;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_1000ba50(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_100160a0 = 0x20;
  DAT_10015fa0 = puVar1;
  if (puVar1 < puVar1 + 0x40) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 2;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10015fa0 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar7 = *(UINT *)local_44.lpReserved2;
    pUVar9 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)((int)pUVar9 + UVar7);
    if (0x7ff < (int)UVar7) {
      UVar7 = 0x800;
    }
    UVar8 = UVar7;
    if ((int)DAT_100160a0 < (int)UVar7) {
      piVar4 = &DAT_10015fa4;
      do {
        puVar1 = (undefined4 *)FUN_1000ba50(0x100);
        UVar8 = DAT_100160a0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar4 = (int)puVar1;
        DAT_100160a0 = DAT_100160a0 + 0x20;
        if (puVar1 < puVar1 + 0x40) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 2;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar4 + 0x100));
        }
        piVar4 = piVar4 + 1;
        UVar8 = UVar7;
      } while ((int)DAT_100160a0 < (int)UVar7);
    }
    uVar5 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar9 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   (*(int *)((int)&DAT_10015fa0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                   (uVar5 & 0x1f) * 8);
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar9;
        }
        uVar5 = uVar5 + 1;
        pUVar9 = (UINT *)((int)pUVar9 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar5 < (int)UVar8);
    }
  }
  iVar10 = 0;
  do {
    piVar4 = DAT_10015fa0 + iVar10 * 2;
    if (*piVar4 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar4 + 1) = 0x81;
      if (iVar10 != 0) {
        DVar2 = (iVar10 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
      }
      else {
        *piVar4 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x80;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 3);
  SetHandleCount(DAT_100160a0);
  return;
}


/* SMACKW32.DLL 1000c5e0 FUN_1000c5e0 | reconstructed */

void FUN_1000c5e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10015fa0;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_1000bad0((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_100160a0);
  return;
}


/* SMACKW32.DLL 1000c610 FUN_1000c610 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000c610(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_10015414;
  pcVar6 = DAT_10015414;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_1000ba50(iVar7 * 4 + 4);
  _DAT_10015474 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10015414;
  pcVar6 = DAT_10015414;
  do {
    if (cVar1 == '\0') {
      FUN_1000bad0(DAT_10015414);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_1000ba50(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}


/* SMACKW32.DLL 1000c6f0 __setargv | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10015e68,0x104);
  _DAT_10015484 = &DAT_10015e68;
  pbVar2 = &DAT_10015e68;
  if (*DAT_100160b4 != 0) {
    pbVar2 = DAT_100160b4;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_1000ba50(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1001546c = puVar1;
  _DAT_10015468 = local_8 + -1;
  return local_8 + -1;
}


/* SMACKW32.DLL 1000c790 parse_cmdline | reconstructed */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_100154a0 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_100154a0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_1000c800;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_1000c800:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_100154a0 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000c931;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_100154a0 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_1000c931:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}


/* SMACKW32.DLL 1000c970 __setmbcp | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  CodePage = getSystemCP(_CodePage);
  if (CodePage == DAT_100155a4) {
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_100155c8;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_100154a0;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_100155d8 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_100155c0)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_100154a0 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_100155a4 = CodePage;
      _DAT_100155a8 = _CPtoLCID(CodePage);
      DAT_100155b0 = *(undefined4 *)(&DAT_100155cc + local_18 * 0x30);
      DAT_100155b4 = *(undefined4 *)(&DAT_100155d0 + local_18 * 0x30);
      DAT_100155b8 = *(undefined4 *)(local_18 * 0x30 + 0x100155d4);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_100156b8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_100154a0;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_100155a8 = 0;
      DAT_100155a4 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_100154a0 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_100154a0 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_100155a4 = CodePage;
      _DAT_100155a8 = _CPtoLCID(CodePage);
    }
    DAT_100155b0 = 0;
    DAT_100155b4 = 0;
    DAT_100155b8 = 0;
    return 0;
  }
  if (DAT_100155bc == 0) {
    return -1;
  }
  setSBCS();
  return 0;
}


/* SMACKW32.DLL 1000cb50 getSystemCP | reconstructed */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_100155bc = 1;
                    /* WARNING: Could not recover jumptable at 0x1000cb6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100155bc = 1;
                    /* WARNING: Could not recover jumptable at 0x1000cb82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10015448;
  }
  DAT_100155bc = (uint)bVar2;
  return param_1;
}


/* SMACKW32.DLL 1000cba0 _CPtoLCID | reconstructed */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}


/* SMACKW32.DLL 1000cc00 setSBCS | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100154a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100155b0 = 0;
  DAT_100155a4 = 0;
  _DAT_100155a8 = 0;
  DAT_100155b4 = 0;
  DAT_100155b8 = 0;
  return;
}


/* SMACKW32.DLL 1000cc30 ___initmbctable | reconstructed */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}


/* SMACKW32.DLL 1000cc40 FUN_1000cc40 | reconstructed */

LPSTR FUN_1000cc40(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_100156bc == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_100156bc = 2;
    }
    else {
      DAT_100156bc = 1;
    }
  }
  if (DAT_100156bc != 1) {
    if (DAT_100156bc != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_1000ba50((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_1000ba50(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_1000bad0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}


/* SMACKW32.DLL 1000cde0 FUN_1000cde0 | reconstructed */

void __cdecl FUN_1000cde0(undefined4 param_1)

{
  DAT_10015424 = param_1;
  return;
}


/* SMACKW32.DLL 1000cdf0 FUN_1000cdf0 | reconstructed */

undefined4 FUN_1000cdf0(HMODULE param_1,int param_2)

{
  if ((param_2 == 1) && (DAT_100160b8 == 0)) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}


/* SMACKW32.DLL 1000ce20 __FF_MSGBANNER | reconstructed */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10015420 == 1) || ((DAT_10015420 == 0 && (DAT_10015424 == 1)))) {
    FUN_1000ce60(0xfc);
    if (DAT_10015748 != (code *)0x0) {
      (*DAT_10015748)();
    }
    FUN_1000ce60(0xff);
  }
  return;
}


/* SMACKW32.DLL 1000ce60 FUN_1000ce60 | reconstructed */

void __cdecl FUN_1000ce60(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_100156c0;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_10015748);
  if ((&DAT_100156c0)[iVar4 * 2] == param_1) {
    if ((DAT_10015420 == 1) || ((DAT_10015420 == 0 && (DAT_10015424 == 1)))) {
      hFile = *(HANDLE *)(DAT_10015fa0 + 0x10);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x100156c4);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x100156c4);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}


/* SMACKW32.DLL 1000d050 FUN_1000d050 | reconstructed */

int __cdecl
FUN_1000d050(LCID param_1,uint param_2,char *param_3,size_t param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_10015750 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10015750 = 1;
    }
    else {
      DAT_10015750 = 2;
    }
  }
  if (0 < (int)param_4) {
    param_4 = _strncnt(param_3,param_4);
  }
  if (DAT_10015750 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_10015750 != 1) {
    return DAT_10015750;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_10015448;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_1000ba50(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_1000ba50(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,lpDestStr,iVar2), iVar1 == 0))
      goto LAB_1000d1cb;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0
                                    ,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_1000d262;
      if (param_6 < iVar2) goto LAB_1000d1cb;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_1000d262:
      FUN_1000bad0(lpWideCharStr);
      FUN_1000bad0(lpDestStr);
      return iVar2;
    }
  }
LAB_1000d1cb:
  FUN_1000bad0(lpWideCharStr);
  FUN_1000bad0(lpDestStr);
  return 0;
}


/* SMACKW32.DLL 1000d280 _strncnt | reconstructed */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_1000d2a5;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000d2a5:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}


/* SMACKW32.DLL 1000d2b0 __isctype | reconstructed */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_10015758 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10015758[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}


/* SMACKW32.DLL 1000d350 ___crtMessageBoxA | reconstructed */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10015970 != (FARPROC)0x0) {
LAB_1000d39f:
    if (DAT_10015974 != (FARPROC)0x0) {
      iVar1 = (*DAT_10015974)();
    }
    if ((iVar1 != 0) && (DAT_10015978 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10015978)(iVar1);
    }
    iVar1 = (*DAT_10015970)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10015970 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10015970 != (FARPROC)0x0) {
      DAT_10015974 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10015978 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000d39f;
    }
  }
  return 0;
}


/* SMACKW32.DLL 1000d3f0 _strncpy | reconstructed */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x1000d42e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000d46b;
        goto LAB_1000d4d9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x1000d4d5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_1000d4d9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000d46b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x1000d4d5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x1000d4d5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x1000d4d5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000d42e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_1000d46b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}


/* SMACKW32.DLL 1000d4f0 ___crtGetStringTypeA | reconstructed */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_10015984;
  if (DAT_10015984 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_10015984 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_10015448;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_1000d620(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_1000bad0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_10015438;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}


/* SMACKW32.DLL 1000d620 FUN_1000d620 | reconstructed */

LPVOID __cdecl FUN_1000d620(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_100160b0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_10015428 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = FUN_1000c190(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}


/* SMACKW32.DLL 1000e000 FUN_1000e000 | reconstructed */

int FUN_1000e000(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint unaff_EBP;
  uint uVar4;
  uint *unaff_ESI;
  int *unaff_EDI;
  int *piVar5;
  int *piStack_8;
  
  iVar3 = -0x80000000;
  piStack_8 = (int *)0xfffffffe;
  while( true ) {
    while( true ) {
      piVar5 = unaff_EDI;
      DAT_10014bc0 = DAT_10014bc0 - 1;
      uVar4 = unaff_EBP;
      if (DAT_10014bc0 == 0) {
        uVar4 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = 0x20;
      }
      bVar1 = DAT_10014bc0;
      unaff_EBP = uVar4 >> 1;
      if ((uVar4 & 1) == 0) break;
      if (piStack_8 == (int *)0xfffffffe) {
        unaff_EDI = piVar5 + 1;
        piStack_8 = piVar5;
      }
      else {
        unaff_EDI = piVar5 + 1;
        piStack_8 = piVar5;
      }
    }
    if (piStack_8 == (int *)0xffffffff) break;
    bVar2 = (byte)unaff_EBP;
    if (DAT_10014bc0 < 9) {
      DAT_10014bc0 = DAT_10014bc0 + 0x18;
      uVar4 = *unaff_ESI;
      bVar2 = bVar2 | (byte)(uVar4 << (bVar1 - 1 & 0x1f));
      unaff_ESI = unaff_ESI + 1;
      unaff_EBP = uVar4 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
    }
    else {
      DAT_10014bc0 = DAT_10014bc0 - 8;
      unaff_EBP = uVar4 >> 9;
    }
    iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),bVar2);
    *piVar5 = iVar3;
    unaff_EDI = piVar5 + 1;
    if (piStack_8 != (int *)0xfffffffe) {
      *piStack_8 = (int)unaff_EDI - (int)piStack_8;
    }
  }
  return iVar3;
}


/* SMACKW32.DLL 1000e0a0 FUN_1000e0a0 | reconstructed */

int FUN_1000e0a0(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint unaff_EBP;
  uint uVar4;
  uint *unaff_ESI;
  int *unaff_EDI;
  int *piVar5;
  int *piStack_8;
  
  iVar3 = -0x80000000;
  piStack_8 = (int *)0xfffffffe;
  while( true ) {
    while( true ) {
      piVar5 = unaff_EDI;
      DAT_10014bc0 = DAT_10014bc0 - 1;
      uVar4 = unaff_EBP;
      if (DAT_10014bc0 == 0) {
        uVar4 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = 0x20;
      }
      bVar1 = DAT_10014bc0;
      unaff_EBP = uVar4 >> 1;
      if ((uVar4 & 1) == 0) break;
      if (piStack_8 == (int *)0xfffffffe) {
        unaff_EDI = piVar5 + 1;
        piStack_8 = piVar5;
      }
      else {
        unaff_EDI = piVar5 + 1;
        piStack_8 = piVar5;
      }
    }
    if (piStack_8 == (int *)0xffffffff) break;
    bVar2 = (byte)unaff_EBP;
    if (DAT_10014bc0 < 9) {
      DAT_10014bc0 = DAT_10014bc0 + 0x18;
      uVar4 = *unaff_ESI;
      bVar2 = bVar2 | (byte)(uVar4 << (bVar1 - 1 & 0x1f));
      unaff_ESI = unaff_ESI + 1;
      unaff_EBP = uVar4 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
    }
    else {
      DAT_10014bc0 = DAT_10014bc0 - 8;
      unaff_EBP = uVar4 >> 9;
    }
    iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),bVar2);
    *piVar5 = iVar3;
    unaff_EDI = piVar5 + 1;
    if (piStack_8 != (int *)0xfffffffe) {
      *piStack_8 = (int)unaff_EDI - (int)piStack_8;
    }
  }
  return iVar3;
}


/* SMACKW32.DLL 1000e140 FUN_1000e140 | reconstructed */

void __fastcall FUN_1000e140(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  uint3 uVar6;
  uint uVar7;
  uint *puVar8;
  uint unaff_EBP;
  uint uVar9;
  uint *unaff_ESI;
  int *unaff_EDI;
  int *piVar10;
  int *piStack_8;
  
  bVar1 = DAT_10014bc0;
  bVar2 = (byte)unaff_EBP;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = unaff_EBP >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  DAT_10014ce0 = CONCAT11(bVar3,bVar2);
  bVar2 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  DAT_10014ce2 = CONCAT11(bVar3,bVar2);
  bVar2 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  DAT_10014ce4 = CONCAT11(bVar3,bVar2);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  piStack_8 = (int *)0xfffffffe;
  piVar10 = piStack_8;
  while( true ) {
    while( true ) {
      piStack_8 = piVar10;
      piVar10 = unaff_EDI;
      DAT_10014bc0 = DAT_10014bc0 + -1;
      uVar5 = uVar9;
      if (DAT_10014bc0 == '\0') {
        uVar5 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      uVar9 = uVar5 >> 1;
      if ((uVar5 & 1) == 0) break;
      if (piStack_8 == (int *)0xfffffffe) {
        unaff_EDI = piVar10 + 1;
      }
      else {
        unaff_EDI = piVar10 + 1;
      }
    }
    if (piStack_8 == (int *)0xffffffff) break;
    uVar5 = *DAT_10014b7c;
    puVar8 = DAT_10014b7c;
    while ((uVar5 & 0x80000000) == 0) {
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar9 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      if ((uVar9 & 1) == 0) {
        uVar5 = 4;
      }
      puVar8 = (uint *)((int)puVar8 + uVar5);
      uVar9 = uVar9 >> 1;
      uVar5 = *puVar8;
    }
    uVar7 = *DAT_10014b80;
    puVar8 = DAT_10014b80;
    while ((uVar7 & 0x80000000) == 0) {
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar9 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      if ((uVar9 & 1) == 0) {
        uVar7 = 4;
      }
      puVar8 = (uint *)((int)puVar8 + uVar7);
      uVar9 = uVar9 >> 1;
      uVar7 = *puVar8;
    }
    uVar6 = (uint3)((uVar5 << 0x18) >> 8);
    uVar5 = CONCAT31(uVar6,(char)uVar7) << 8 | (uint)(uVar6 >> 0x10);
    sVar4 = (short)uVar5;
    if (DAT_10014ce0 == sVar4) {
      uVar5 = 0;
      param_2[1] = (int)piVar10;
    }
    else if (DAT_10014ce2 == sVar4) {
      uVar5 = 0;
      param_2[2] = (int)piVar10;
    }
    else if (DAT_10014ce4 == sVar4) {
      uVar5 = 0;
      param_2[3] = (int)piVar10;
    }
    *piVar10 = CONCAT31((int3)((uVar5 << 0x10) >> 8),1);
    unaff_EDI = piVar10 + 1;
    piVar10 = param_2;
    if (piStack_8 != (int *)0xfffffffe) {
      *piStack_8 = ((int)unaff_EDI - (int)piStack_8) * 0x2000;
      piVar10 = param_2;
    }
  }
  if (param_2[1] == 0) {
    param_2[1] = (int)piVar10;
  }
  if (param_2[2] == 0) {
    piVar10 = piVar10 + 1;
    param_2[2] = (int)piVar10;
  }
  if (param_2[3] == 0) {
    param_2[3] = (int)(piVar10 + 1);
  }
  return;
}


/* SMACKW32.DLL 1000e420 FUN_1000e420 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000e420(undefined4 param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int unaff_EDI;
  
  iVar6 = DAT_10014bb4;
  DAT_10014b68 = param_2;
  do {
    uVar2 = (short)iVar6 - 1;
    uVar5 = *DAT_10014b68;
    puVar4 = DAT_10014b68;
    cVar3 = DAT_10014bb0;
    while (((uVar5 & 0xffff) == 0 && (uVar5 = uVar5 >> 0xd & 0xffff8, cVar3 != '\0'))) {
      cVar3 = cVar3 + -1;
      uVar1 = uVar2 & 1;
      uVar2 = uVar2 >> 1;
      if (uVar1 == 0) {
        uVar5 = 4;
      }
      puVar4 = (uint *)((int)puVar4 + uVar5);
      uVar5 = *puVar4;
    }
    *(uint *)(unaff_EDI + -4 + iVar6 * 4) =
         CONCAT31((int3)puVar4 - (int3)_DAT_10014b94,-(cVar3 - DAT_10014bb0));
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}


/* SMACKW32.DLL 1000e490 FUN_1000e490 | reconstructed */

void __fastcall FUN_1000e490(undefined4 param_1,int *param_2)

{
  uint *in_EAX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint unaff_EBP;
  uint uVar1;
  uint uVar2;
  uint *unaff_ESI;
  
  DAT_10014bc0 = DAT_10014bc0 + -1;
  if (DAT_10014bc0 == '\0') {
    unaff_EBP = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    DAT_10014bc0 = ' ';
  }
  uVar1 = unaff_EBP >> 1;
  if ((unaff_EBP & 1) == 0) {
    *param_2 = 0;
    param_2[1] = (int)in_EAX;
    param_2[2] = (int)in_EAX;
    param_2[3] = (int)in_EAX;
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    if (DAT_10014bc0 == '\0') {
      uVar1 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = ' ';
    }
    uVar2 = uVar1 >> 1;
    if ((uVar1 & 1) != 0) {
      FUN_1000e000();
      param_1 = extraout_ECX;
    }
    DAT_10014bc0 = DAT_10014bc0 + -1;
    if (DAT_10014bc0 == '\0') {
      uVar2 = *unaff_ESI;
      DAT_10014bc0 = ' ';
    }
    if ((uVar2 & 1) != 0) {
      FUN_1000e000();
      param_1 = extraout_ECX_00;
    }
    FUN_1000e140(param_1,param_2);
    FUN_1000e420(extraout_ECX_01,in_EAX);
  }
  return;
}


/* SMACKW32.DLL 1000e520 FUN_1000e520 | reconstructed */

undefined4 FUN_1000e520(void)

{
  return 0xd068;
}


/* SMACKW32.DLL 1000e530 FUN_1000e530 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_1000e530(void *this,int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  DAT_10015130 = param_1;
  DAT_10015134 = param_2;
  DAT_10015138 = param_3;
  DAT_1001513c = param_4;
  DAT_10015140 = param_5;
  DAT_10015144 = param_6;
  DAT_10014b7c = param_1;
  DAT_10014b80 = param_1 + 0x200;
  DAT_10014bc0 = 1;
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  _DAT_10014b94 = param_2;
  FUN_1000e490(this,&DAT_10014b00);
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  FUN_1000e490(extraout_ECX,&DAT_10014b10);
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  FUN_1000e490(extraout_ECX_00,(int *)&DAT_10014b20);
  _DAT_10014bb0 = 10;
  DAT_10014bb4 = 0x400;
  FUN_1000e490(extraout_ECX_01,(int *)&DAT_10014b30);
  puVar5 = DAT_10015134;
  *DAT_10015134 = DAT_10015138;
  puVar5[1] = DAT_1001513c;
  puVar5[2] = DAT_10015140;
  puVar5[3] = DAT_10015144;
  puVar4 = &DAT_10014b00;
  puVar5 = puVar5 + 0x3405;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar7 = DAT_10015130;
  for (iVar3 = 0x800; piVar6 = DAT_10015130, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  FUN_1000e880();
  FUN_1000e880();
  FUN_1000e880();
  FUN_1000e880();
  iVar3 = 0x800;
  do {
    piVar7 = piVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    piVar7 = piVar6 + 1;
    iVar1 = *piVar6;
    piVar6 = piVar7;
  } while (iVar1 == -1);
  uVar2 = piVar7[-1] ^ 0xffffffff;
  iVar3 = 0;
  if (uVar2 != 0) {
    for (; (uVar2 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
    }
  }
  DAT_10014bd0._0_2_ = ((short)(piVar7 + -1) - (short)DAT_10015130) * 8 + (short)iVar3;
  *(short *)(DAT_10015134 + 0x3404) = (short)DAT_10014bd0;
  FUN_1000e8b0();
  FUN_1000e8b0();
  FUN_1000e8b0();
  FUN_1000e8b0();
  return;
}


/* SMACKW32.DLL 1000e880 FUN_1000e880 | reconstructed */

void FUN_1000e880(void)

{
  byte *pbVar1;
  uint in_EAX;
  uint uVar2;
  int unaff_ESI;
  byte *pbVar3;
  int unaff_EDI;
  
  pbVar3 = (byte *)(unaff_ESI + 0xd068);
  uVar2 = in_EAX >> 2;
  do {
    while ((*pbVar3 & 1) == 0) {
      pbVar3 = pbVar3 + 4;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) {
        return;
      }
    }
    pbVar1 = (byte *)(unaff_EDI + (uint)(*(ushort *)(pbVar3 + 2) >> 3));
    *pbVar1 = *pbVar1 | '\x01' << ((byte)*(ushort *)(pbVar3 + 2) & 7);
    pbVar3 = pbVar3 + 4;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}


/* SMACKW32.DLL 1000e8b0 FUN_1000e8b0 | reconstructed */

void FUN_1000e8b0(void)

{
  undefined2 uVar1;
  uint in_EAX;
  uint uVar2;
  int unaff_ESI;
  byte *pbVar3;
  
  uVar1 = (undefined2)DAT_10014bd0;
  pbVar3 = (byte *)(unaff_ESI + 0xd068);
  uVar2 = in_EAX >> 2;
  do {
    while ((*pbVar3 & 1) == 0) {
      *(undefined2 *)pbVar3 = uVar1;
      pbVar3 = pbVar3 + 4;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) {
        return;
      }
    }
    *(undefined2 *)pbVar3 = *(undefined2 *)(pbVar3 + 2);
    pbVar3 = pbVar3 + 4;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}


/* SMACKW32.DLL 1000e8e0 FUN_1000e8e0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000e8e0(void)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  byte bVar5;
  uint *puVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar2 = DAT_10014b38;
  if (DAT_10014bc0 < 0xb) {
    uVar9 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar8 = uVar9 << (DAT_10014bc0 - 1 & 0x1f) | unaff_EBP;
    uVar9 = *(uint *)(DAT_10014afc + (uVar8 & 0x3ff) * 4);
    bVar5 = (byte)uVar9;
    uVar8 = uVar8 >> (bVar5 & 0x1f);
    cVar3 = (DAT_10014bc0 + 0x10) - bVar5;
    puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
    uVar9 = *puVar6;
    sVar7 = (short)uVar9;
  }
  else {
    uVar9 = *(uint *)(DAT_10014afc + (unaff_EBP & 0x3ff) * 4);
    bVar5 = (byte)uVar9;
    uVar8 = unaff_EBP >> (bVar5 & 0x1f);
    cVar3 = DAT_10014bc0 - bVar5;
    puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
    uVar9 = *puVar6;
    sVar7 = (short)uVar9;
  }
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),cVar3);
  while (DAT_10014bc0 = (byte)uVar4, (short)DAT_10014bd0 == sVar7) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar8 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar8 & 1) == 0) {
      uVar9 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar9);
    uVar9 = *puVar6;
    uVar8 = uVar8 >> 1;
    sVar7 = (short)uVar9;
  }
  uVar8 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar9 >> 0x10));
  if (*DAT_10014b34 != uVar9) {
    uVar1 = *DAT_10014b34;
    DAT_10014b68 = uVar8;
    *DAT_10014b34 = uVar9;
    puVar6 = DAT_10014b3c;
    uVar9 = *puVar2;
    *puVar2 = uVar1;
    uVar8 = DAT_10014b68;
    *puVar6 = uVar9;
  }
  _DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar8 & 0xfc));
                    /* WARNING: Jumptable at 0x1000e9cd did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar8 & 3) * 4))();
  return;
}


/* SMACKW32.DLL 1000e9e0 FUN_1000e9e0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000e9e0(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  undefined4 uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar3 = DAT_10014b28;
  if (DAT_10014bc0 < 0xd) {
    uVar10 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar10 << (DAT_10014bc0 - 1 & 0x1f) | unaff_EBP;
    uVar10 = *(uint *)(DAT_10014af8 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
  }
  else {
    uVar10 = *(uint *)(DAT_10014af8 + (unaff_EBP & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = unaff_EBP >> (bVar6 & 0x1f);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar10 = uVar10 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar10 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar10;
  }
  if (*DAT_10014b24 != uVar10) {
    uVar1 = *DAT_10014b24;
    DAT_10014b68 = uVar10;
    *DAT_10014b24 = uVar10;
    puVar7 = DAT_10014b2c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar2;
  }
  puVar3 = DAT_10014b28;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar9;
    uVar1 = *(uint *)(DAT_10014af8 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af8 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar5 = CONCAT31((int3)(uVar10 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar8) {
    cVar4 = DAT_10014bc0 + -1;
    if (cVar4 == '\0') {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar4 = ' ';
    }
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),cVar4);
    uVar10 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar1 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar10 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b24 != uVar1) {
    uVar9 = *DAT_10014b24;
    DAT_10014b68 = uVar10;
    *DAT_10014b24 = uVar1;
    puVar7 = DAT_10014b2c;
    uVar1 = *puVar3;
    *puVar3 = uVar9;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar10;
}


/* SMACKW32.DLL 1000eb90 FUN_1000eb90 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000eb90(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  undefined4 uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar3 = DAT_10014b18;
  if (DAT_10014bc0 < 0xd) {
    uVar10 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar10 << (DAT_10014bc0 - 1 & 0x1f) | unaff_EBP;
    uVar10 = *(uint *)(DAT_10014af4 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
  }
  else {
    uVar10 = *(uint *)(DAT_10014af4 + (unaff_EBP & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = unaff_EBP >> (bVar6 & 0x1f);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar10 = uVar10 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar10 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar10;
  }
  if (*DAT_10014b14 != uVar10) {
    uVar1 = *DAT_10014b14;
    DAT_10014b68 = uVar10;
    *DAT_10014b14 = uVar10;
    puVar7 = DAT_10014b1c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar2;
  }
  puVar3 = DAT_10014b08;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar9;
    uVar1 = *(uint *)(DAT_10014af0 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af0 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar5 = CONCAT31((int3)(uVar10 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar8) {
    cVar4 = DAT_10014bc0 + -1;
    if (cVar4 == '\0') {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar4 = ' ';
    }
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),cVar4);
    uVar10 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar1 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar10 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b04 != uVar1) {
    uVar9 = *DAT_10014b04;
    DAT_10014b68 = uVar10;
    *DAT_10014b04 = uVar1;
    puVar7 = DAT_10014b0c;
    uVar1 = *puVar3;
    *puVar3 = uVar9;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar10;
}


/* SMACKW32.DLL 1000ed40 FUN_1000ed40 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000ed40(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  short sVar5;
  uint uVar6;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar7;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b38;
  if (DAT_10014bc0 < 0x21) {
    uVar7 = *unaff_ESI << (CONCAT31((int3)((uint)param_1 >> 8),DAT_10014bc0 - 1) & in_MM5) | in_MM0;
    uVar6 = *(uint *)(DAT_10014afc + ((uint)uVar7 & 0x3ff) * 4);
    DAT_10014bc0 = (DAT_10014bc0 + 0x20) - (char)uVar6;
    uVar7 = uVar7 >> (uVar6 & in_MM5);
    puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
    uVar6 = *puVar4;
    sVar5 = (short)uVar6;
  }
  else {
    uVar6 = *(uint *)(DAT_10014afc + ((uint)in_MM0 & 0x3ff) * 4);
    DAT_10014bc0 = DAT_10014bc0 - (char)uVar6;
    uVar7 = in_MM0 >> (uVar6 & in_MM5);
    puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
    uVar6 = *puVar4;
    sVar5 = (short)uVar6;
  }
  while ((short)DAT_10014bd0 == sVar5) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar6 = uVar6 >> 0xd & 0xffff8;
    if ((uVar7 & 1) == 0) {
      uVar6 = 4;
    }
    puVar4 = (uint *)((int)puVar4 + uVar6);
    uVar6 = *puVar4;
    uVar7 = uVar7 >> 1;
    sVar5 = (short)uVar6;
  }
  uVar2 = uVar6 >> 0x10;
  uVar6 = uVar6 & 0xffff | uVar2 << 0x10;
  if (*DAT_10014b34 != uVar6) {
    uVar1 = *DAT_10014b34;
    *DAT_10014b34 = uVar6;
    puVar4 = DAT_10014b3c;
    uVar6 = *puVar3;
    *puVar3 = uVar1;
    *puVar4 = uVar6;
  }
  _DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar2 & 0xfc));
                    /* WARNING: Jumptable at 0x1000ee39 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar2 & 3) * 4))();
  return;
}


/* SMACKW32.DLL 1000ee40 FUN_1000ee40 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_1000ee40(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  char cVar5;
  undefined4 uVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar10;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b28;
  if (DAT_10014bc0 < 0x21) {
    lVar1 = *unaff_ESI;
    unaff_ESI = (longlong *)((int)unaff_ESI + 4);
    uVar10 = lVar1 << (CONCAT31((int3)((uint)param_1 >> 8),DAT_10014bc0 - 1) & in_MM5) | in_MM0;
    uVar2 = *(uint *)(DAT_10014af8 + ((uint)uVar10 & 0xfff) * 4);
    DAT_10014bc0 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
  }
  else {
    uVar2 = *(uint *)(DAT_10014af8 + ((uint)in_MM0 & 0xfff) * 4);
    DAT_10014bc0 = DAT_10014bc0 - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = in_MM0 >> (uVar2 & in_MM5);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar9 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  puVar7 = DAT_10014b24;
  if (*DAT_10014b24 != uVar9) {
    uVar2 = *DAT_10014b24;
    *DAT_10014b24 = uVar9;
    puVar7 = DAT_10014b2c;
    uVar3 = *puVar4;
    *puVar4 = uVar2;
    *puVar7 = uVar3;
  }
  puVar4 = DAT_10014b28;
  if (DAT_10014bc0 < 0x21) {
    uVar10 = *unaff_ESI << (CONCAT31((int3)((uint)puVar7 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar10;
    uVar2 = *(uint *)(DAT_10014af8 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  else {
    uVar2 = *(uint *)(DAT_10014af8 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = DAT_10014bc0 - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  uVar6 = CONCAT31((int3)(uVar9 >> 8),cVar5);
  while (DAT_10014bc0 = (byte)uVar6, (short)DAT_10014bd0 == sVar8) {
    uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),DAT_10014bc0 + -1);
    uVar9 = uVar2 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar2 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar2;
  }
  if (*DAT_10014b24 != uVar2) {
    uVar9 = *DAT_10014b24;
    *DAT_10014b24 = uVar2;
    puVar7 = DAT_10014b2c;
    uVar3 = *puVar4;
    *puVar4 = uVar9;
    *puVar7 = uVar3;
  }
  return CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar2 >> 0x10));
}


/* SMACKW32.DLL 1000f010 FUN_1000f010 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_1000f010(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  char cVar5;
  undefined4 uVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar10;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b18;
  if (DAT_10014bc0 < 0x21) {
    lVar1 = *unaff_ESI;
    unaff_ESI = (longlong *)((int)unaff_ESI + 4);
    uVar10 = lVar1 << (CONCAT31((int3)((uint)param_1 >> 8),DAT_10014bc0 - 1) & in_MM5) | in_MM0;
    uVar2 = *(uint *)(DAT_10014af4 + ((uint)uVar10 & 0xfff) * 4);
    DAT_10014bc0 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
  }
  else {
    uVar2 = *(uint *)(DAT_10014af4 + ((uint)in_MM0 & 0xfff) * 4);
    DAT_10014bc0 = DAT_10014bc0 - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = in_MM0 >> (uVar2 & in_MM5);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar9 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  puVar7 = DAT_10014b14;
  if (*DAT_10014b14 != uVar9) {
    uVar2 = *DAT_10014b14;
    *DAT_10014b14 = uVar9;
    puVar7 = DAT_10014b1c;
    uVar3 = *puVar4;
    *puVar4 = uVar2;
    *puVar7 = uVar3;
  }
  puVar4 = DAT_10014b08;
  if (DAT_10014bc0 < 0x21) {
    uVar10 = *unaff_ESI << (CONCAT31((int3)((uint)puVar7 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar10;
    uVar2 = *(uint *)(DAT_10014af0 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  else {
    uVar2 = *(uint *)(DAT_10014af0 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = DAT_10014bc0 - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  uVar6 = CONCAT31((int3)(uVar9 >> 8),cVar5);
  while (DAT_10014bc0 = (byte)uVar6, (short)DAT_10014bd0 == sVar8) {
    uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),DAT_10014bc0 + -1);
    uVar9 = uVar2 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar2 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar2;
  }
  if (*DAT_10014b04 != uVar2) {
    uVar9 = *DAT_10014b04;
    *DAT_10014b04 = uVar2;
    puVar7 = DAT_10014b0c;
    uVar3 = *puVar4;
    *puVar4 = uVar9;
    *puVar7 = uVar3;
  }
  return CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar2 >> 0x10));
}


/* SMACKW32.DLL 1000f1e0 FUN_1000f1e0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_1000f1e0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar9;
  uint uVar10;
  undefined1 *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar11;
  undefined4 *unaff_EDI;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    puVar7 = (undefined1 *)(_DAT_10014cf4 + 0xf >> 4);
    unaff_EBX = (undefined1 *)(DAT_10014cf0 >> 4);
    if (unaff_EBX != puVar7) {
      unaff_EBX = unaff_EBX + _DAT_10014cf8;
      puVar7 = puVar7 + _DAT_10014cf8;
      do {
        *unaff_EBX = 1;
        unaff_EBX = unaff_EBX + 1;
      } while (unaff_EBX != puVar7);
      puVar7 = puVar7 + -_DAT_10014cf8;
    }
    DAT_10014cf0 = (int)puVar7 << 4;
  }
  do {
    while( true ) {
      uVar4 = (*_DAT_10015110)();
      DAT_10014b68 = unaff_EBP;
      _DAT_10014b6c = unaff_ESI;
      uVar5 = (*(code *)(&PTR_FUN_10014d00)[uVar4 & 0xff])();
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar5 & 0xff) * 2));
      *unaff_EDI = uVar8;
      puVar12 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      unaff_EBP = DAT_10014b68;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      puStack_4 = (undefined1 *)0x1000f338;
      uVar13 = (*(code *)(&PTR_FUN_10014d00)[uVar4 >> 8 & 0xff])();
      uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar4 = (uint)uVar13;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      unaff_ESI = _DAT_10014b6c;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      uVar6 = CONCAT22((undefined2)DAT_10015170,
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x18) * 2));
      unaff_EBX = (undefined1 *)0x0;
      *puVar12 = uVar6;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      uVar8 = 0;
      *puVar12 = uVar6;
      uVar10 = _DAT_10014b50;
      puVar7 = (undefined1 *)CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
      *(undefined1 **)((int)puVar12 + (4 - _DAT_10014b50)) = puVar7;
      iVar2 = _DAT_10014b50 - uVar10;
      *(undefined1 **)((int)puVar12 + iVar2 + 4) = puVar7;
      unaff_EDI = (undefined4 *)((int)puVar12 + (iVar2 - _DAT_10014b5c));
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f41a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar13 = (*_DAT_10015120)();
        return uVar13;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar7 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar7 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar7 = 0;
        }
        return CONCAT44(puStack_4,puVar7);
      }
      do {
        puVar3 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar8 = extraout_ECX;
          uVar9 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = puVar7;
          if (uVar1 != 0xffff) {
            puVar12 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar11 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar10 = (uint)DAT_10014b90[5]; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            }
            for (uVar10 = (uint)puVar3[6]; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            (*DAT_10014b8c)(uVar9,uVar8,unaff_ESI,0x1000f4e3);
            puVar11 = puVar11 + -0x4000;
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar9,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar3[1];
        _DAT_10014b58 = (uint)puVar3[2];
        _DAT_10014b5c = (uint)puVar3[3];
        _DAT_10014b74 = (uint)puVar3[4];
        _DAT_10014b78 = (uint)puVar3[5];
        DAT_10014b60 = (uint)puVar3[8];
        unaff_EDI = *(undefined4 **)(puVar3 + 6);
        DAT_10014b90 = puVar3 + 9;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b58 = DAT_10014b64;
    _DAT_10014b54 = _DAT_10014b54 + -1;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar13 = (*_DAT_10015120)();
      return uVar13;
    }
  } while( true );
}


/* SMACKW32.DLL 1000f500 FUN_1000f500 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_1000f500(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *unaff_EDI;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar6 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar6) {
      puVar9 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar7 = (undefined1 *)(uVar6 + _DAT_10014cf8);
      do {
        *puVar9 = 1;
        puVar9 = puVar9 + 1;
      } while (puVar9 != puVar7);
      uVar6 = (int)puVar7 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar6 << 4;
  }
  do {
    while( true ) {
      uVar4 = (*_DAT_10015100)();
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *unaff_EDI = uVar8;
      puVar12 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar6 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar6;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      uVar4 = (*_DAT_10015100)();
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar6 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar6;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      uVar4 = (*_DAT_10015100)();
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      *puVar12 = uVar8;
      uVar6 = _DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar8;
      iVar2 = _DAT_10014b50 - uVar6;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50 + iVar2);
      puStack_4 = (undefined1 *)0x1000f68e;
      uVar13 = (*_DAT_10015100)();
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar5 = (uint)uVar13;
      uVar10 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 8 & 0xff) * 2),
                        *(undefined2 *)((int)&DAT_10015170 + (uVar5 & 0xff) * 2));
      *puVar12 = uVar10;
      puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b50);
      uVar4 = uVar5 >> 0x10 & 0xff;
      *puVar12 = uVar10;
      uVar6 = _DAT_10014b50;
      uVar10 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (int)(uVar5 >> 0x18) * 2),
                        *(undefined2 *)((int)&DAT_10015170 + uVar4 * 2));
      *(undefined4 *)((int)puVar12 + (4 - _DAT_10014b50)) = uVar10;
      iVar2 = _DAT_10014b50 - uVar6;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar10;
      unaff_EDI = (undefined4 *)((int)puVar12 + (iVar2 - _DAT_10014b5c));
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar13 = (*_DAT_10015120)();
        return uVar13;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar7 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar7 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar7 = 0;
        }
        return CONCAT44(puStack_4,puVar7);
      }
      do {
        puVar3 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar4 = extraout_ECX;
          uVar8 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)(uVar5 >> 0x18);
          if (uVar1 != 0xffff) {
            puVar12 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar11 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar6 = (uint)DAT_10014b90[5]; uVar6 != 0; uVar6 = uVar6 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            }
            for (uVar6 = (uint)puVar3[6]; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            (*DAT_10014b8c)(uVar8,uVar4);
            puVar11 = puVar11 + -0x4000;
            for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar6 != 0; uVar6 = uVar6 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar8,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar3[1];
        _DAT_10014b58 = (uint)puVar3[2];
        _DAT_10014b5c = (uint)puVar3[3];
        _DAT_10014b74 = (uint)puVar3[4];
        _DAT_10014b78 = (uint)puVar3[5];
        DAT_10014b60 = (uint)puVar3[8];
        unaff_EDI = *(undefined4 **)(puVar3 + 6);
        DAT_10014b90 = puVar3 + 9;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b58 = DAT_10014b64;
    _DAT_10014b54 = _DAT_10014b54 + -1;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar13 = (*_DAT_10015120)();
      return uVar13;
    }
  } while( true );
}


/* SMACKW32.DLL 1000f7f0 FUN_1000f7f0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_1000f7f0(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint in_EAX;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 uVar9;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *unaff_EDI;
  undefined8 uVar15;
  undefined1 *unaff_retaddr;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar5 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar5) {
      puVar11 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar6 = (undefined1 *)(uVar5 + _DAT_10014cf8);
      do {
        *puVar11 = 1;
        puVar11 = puVar11 + 1;
      } while (puVar11 != puVar6);
      uVar5 = (int)puVar6 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar5 << 4;
  }
  uVar1 = *(undefined2 *)((int)&DAT_10015170 + (in_EAX >> 8 & 0xff) * 2);
  puVar6 = (undefined1 *)CONCAT22(uVar1,uVar1);
  do {
    while( true ) {
      uVar5 = _DAT_10014b58;
      if (_DAT_10014b54 < _DAT_10014b58) {
        uVar5 = _DAT_10014b54;
      }
      iVar12 = _DAT_10014b50 + uVar5 * -8;
      iVar8 = uVar5 * 2;
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *unaff_EDI = puVar6;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar13 = (undefined4 *)((int)unaff_EDI + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar13 - _DAT_10014b74);
      uVar5 = uVar5 & 0x7fffffff;
      _DAT_10014b58 = _DAT_10014b58 - uVar5;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 - uVar5;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar15 = (*_DAT_10015120)();
        return uVar15;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar6 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar6 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar6 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar6);
      }
      uVar9 = 0;
      do {
        puVar3 = DAT_10014b90;
        uVar2 = *DAT_10014b90;
        if (uVar2 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar9 = extraout_ECX;
          uVar5 = extraout_EDX_00;
        }
        else if (uVar2 != 0xfffe) {
          if (uVar2 != 0xffff) {
            puVar13 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar14 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar10 = (uint)DAT_10014b90[5]; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar14 = *puVar13;
                puVar13 = puVar13 + 1;
                puVar14 = puVar14 + 1;
              }
              puVar14 = (undefined4 *)((int)puVar14 + _DAT_10014b70);
            }
            for (uVar10 = (uint)puVar3[6]; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar14 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar14 = puVar14 + 1;
            }
            (*DAT_10014b8c)(uVar5,uVar9);
            puVar14 = puVar14 + -0x4000;
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              *puVar14 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar14 = puVar14 + 1;
            }
            puVar14 = (undefined4 *)((int)puVar14 + _DAT_10014b70);
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar14 = *puVar13;
                puVar13 = puVar13 + 1;
                puVar14 = puVar14 + 1;
              }
              puVar14 = (undefined4 *)((int)puVar14 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar5,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar3[1];
        _DAT_10014b58 = (uint)puVar3[2];
        _DAT_10014b5c = (uint)puVar3[3];
        _DAT_10014b74 = (uint)puVar3[4];
        _DAT_10014b78 = (uint)puVar3[5];
        DAT_10014b60 = (uint)puVar3[8];
        unaff_EDI = *(undefined4 **)(puVar3 + 6);
        DAT_10014b90 = puVar3 + 9;
        puVar6 = unaff_retaddr;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b54 = _DAT_10014b54 - uVar5;
    _DAT_10014b58 = DAT_10014b64;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar15 = (*_DAT_10015120)();
      return uVar15;
    }
  } while( true );
}


/* SMACKW32.DLL 1000f9b0 FUN_1000f9b0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_1000f9b0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  undefined1 *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar8;
  undefined4 *unaff_EDI;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    puVar5 = (undefined1 *)(_DAT_10014cf4 + 0xf >> 4);
    unaff_EBX = (undefined1 *)(DAT_10014cf0 >> 4);
    if (unaff_EBX != puVar5) {
      unaff_EBX = unaff_EBX + _DAT_10014cf8;
      puVar5 = puVar5 + _DAT_10014cf8;
      do {
        *unaff_EBX = 1;
        unaff_EBX = unaff_EBX + 1;
      } while (unaff_EBX != puVar5);
      puVar5 = puVar5 + -_DAT_10014cf8;
    }
    DAT_10014cf0 = (int)puVar5 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*_DAT_10015110)();
      DAT_10014b68 = unaff_EBP;
      _DAT_10014b6c = unaff_ESI;
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                            *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      unaff_EDI[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                              *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      puVar9 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      uVar4 = (uint)unaff_EBX >> 0x18;
      *puVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 8 & 0xff) * 2),
                         *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX & 0xff) * 2));
      puVar9[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + uVar4 * 2),
                           *(undefined2 *)
                            ((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x10 & 0xff) * 2));
      unaff_EBP = DAT_10014b68;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      puStack_4 = (undefined1 *)0x1000fada;
      uVar10 = (*(code *)(&PTR_FUN_10014d00)[uVar3 >> 8 & 0xff])();
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar3 = (uint)uVar10;
      *puVar9 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                         *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
      puVar9[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
      unaff_ESI = _DAT_10014b6c;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      unaff_EBX = (undefined1 *)0x0;
      *puVar9 = CONCAT22((undefined2)DAT_10015170,*(undefined2 *)((int)&DAT_10015170 + uVar4 * 2));
      uVar6 = 0;
      puVar5 = (undefined1 *)CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
      puVar9[1] = puVar5;
      unaff_EDI = (undefined4 *)((int)puVar9 - _DAT_10014b5c);
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fb8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (*_DAT_10015120)();
        return uVar10;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar5 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar5 = 0;
        }
        return CONCAT44(puStack_4,puVar5);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar6 = extraout_ECX;
          uVar7 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = puVar5;
          if (uVar1 != 0xffff) {
            puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar8 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar4 = (uint)DAT_10014b90[5]; uVar4 != 0; uVar4 = uVar4 - 1) {
              uVar3 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar3 = DAT_10014b64 * 2;
              }
              for (; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar8 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar8 = puVar8 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            }
            for (uVar4 = (uint)puVar2[6]; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            (*DAT_10014b8c)(uVar7,uVar6,unaff_ESI,0x1000fc63);
            puVar8 = puVar8 + -0x4000;
            for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar4 != 0; uVar4 = uVar4 - 1) {
              uVar3 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar3 = DAT_10014b64 * 2;
              }
              for (; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar8 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar8 = puVar8 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar7,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar2[1];
        _DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b58 = DAT_10014b64;
    _DAT_10014b54 = _DAT_10014b54 + -1;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fbc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (*_DAT_10015120)();
      return uVar10;
    }
  } while( true );
}


/* SMACKW32.DLL 1000fc80 FUN_1000fc80 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_1000fc80(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_EDI;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar4 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar4) {
      puVar8 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar8 = 1;
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  do {
    while( true ) {
      uVar4 = (*_DAT_10015100)();
      *unaff_EDI = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                            *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      unaff_EDI[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                              *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      puVar10 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      uVar4 = (*_DAT_10015100)();
      *puVar10 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                          *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      puVar10[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                            *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      uVar4 = (*_DAT_10015100)();
      *puVar10 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                          *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      puVar10[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                            *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      puStack_4 = (undefined1 *)0x1000fdc9;
      uVar11 = (*_DAT_10015100)();
      uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar7 = (uint)uVar11;
      *puVar10 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar7 >> 8 & 0xff) * 2),
                          *(undefined2 *)((int)&DAT_10015170 + (uVar7 & 0xff) * 2));
      uVar4 = uVar7 >> 0x10 & 0xff;
      puVar10[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (int)(uVar7 >> 0x18) * 2),
                            *(undefined2 *)((int)&DAT_10015170 + uVar4 * 2));
      unaff_EDI = (undefined4 *)((int)puVar10 - _DAT_10014b5c);
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fe28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar11 = (*_DAT_10015120)();
        return uVar11;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar5 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar5 = 0;
        }
        return CONCAT44(puStack_4,puVar5);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar4 = extraout_ECX;
          uVar6 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)(uVar7 >> 0x18);
          if (uVar1 != 0xffff) {
            puVar10 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar9 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar3 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar3 = DAT_10014b64 * 2;
              }
              for (; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar9 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            (*DAT_10014b8c)(uVar6,uVar4);
            puVar9 = puVar9 + -0x4000;
            for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar4 != 0; uVar4 = uVar4 - 1) {
              uVar7 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar7 = DAT_10014b64 * 2;
              }
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar9 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar6,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar2[1];
        _DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b58 = DAT_10014b64;
    _DAT_10014b54 = _DAT_10014b54 + -1;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fe54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar11 = (*_DAT_10015120)();
      return uVar11;
    }
  } while( true );
}


/* SMACKW32.DLL 1000ff10 FUN_1000ff10 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_1000ff10(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint extraout_ECX;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined1 *unaff_retaddr;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar5 = _DAT_10014cf4 >> 4;
    if (DAT_10014cf0 >> 4 < uVar5) {
      puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar6 = (undefined1 *)(uVar5 + _DAT_10014cf8);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      } while (puVar3 != puVar6);
      uVar5 = (int)puVar6 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar5 << 4;
  }
  do {
    while( true ) {
      uVar5 = _DAT_10014b58;
      if (param_2 < _DAT_10014b58) {
        uVar5 = param_2;
      }
      _DAT_10014b58 = _DAT_10014b58 - uVar5;
      if (_DAT_10014b58 == 0) break;
      param_2 = param_2 - uVar5;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000ff6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (*_DAT_10015120)();
        return uVar10;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar3 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar3 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar3);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar5 = extraout_ECX;
          param_2 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar8 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar9 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar9 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
            }
            (*DAT_10014b8c)(param_2,uVar5);
            puVar9 = puVar9 + -0x4000;
            for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar5 != 0; uVar5 = uVar5 - 1) {
              uVar7 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar7 = DAT_10014b64 * 2;
              }
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar9 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar2[1];
        _DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    _DAT_10014b58 = DAT_10014b64;
    param_2 = param_2 - uVar5;
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000ff9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (*_DAT_10015120)();
      return uVar10;
    }
  } while( true );
}


/* SMACKW32.DLL 10010060 FUN_10010060 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_10010060(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint in_EAX;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 uVar9;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *unaff_EDI;
  undefined8 uVar15;
  undefined1 *unaff_retaddr;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar5 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar5) {
      puVar11 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar6 = (undefined1 *)(uVar5 + _DAT_10014cf8);
      do {
        *puVar11 = 1;
        puVar11 = puVar11 + 1;
      } while (puVar11 != puVar6);
      uVar5 = (int)puVar6 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar5 << 4;
  }
  uVar1 = *(undefined2 *)((int)&DAT_10015170 + (in_EAX >> 8 & 0xff) * 2);
  puVar6 = (undefined1 *)CONCAT22(uVar1,uVar1);
  do {
    while( true ) {
      uVar5 = _DAT_10014b58;
      if (_DAT_10014b54 < _DAT_10014b58) {
        uVar5 = _DAT_10014b54;
      }
      iVar12 = _DAT_10014b50 + uVar5 * -8;
      iVar8 = uVar5 * 2;
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *unaff_EDI = puVar6;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar13 = (undefined4 *)((int)unaff_EDI + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (iVar7 = iVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      puVar13 = (undefined4 *)((int)puVar13 + iVar12);
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar13 = puVar6;
        puVar13 = puVar13 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar13 - _DAT_10014b74);
      uVar5 = uVar5 & 0x7fffffff;
      _DAT_10014b58 = _DAT_10014b58 - uVar5;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 - uVar5;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001011b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar15 = (*_DAT_10015120)();
        return uVar15;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar6 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar6 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar6 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar6);
      }
      uVar9 = 0;
      do {
        puVar3 = DAT_10014b90;
        uVar2 = *DAT_10014b90;
        if (uVar2 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar9 = extraout_ECX;
          uVar5 = extraout_EDX_00;
        }
        else if (uVar2 != 0xfffe) {
          if (uVar2 != 0xffff) {
            puVar13 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar14 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar10 = (uint)DAT_10014b90[5]; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar14 = *puVar13;
                puVar13 = puVar13 + 1;
                puVar14 = puVar14 + 1;
              }
              puVar14 = (undefined4 *)((int)puVar14 + _DAT_10014b70);
            }
            for (uVar10 = (uint)puVar3[6]; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar14 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar14 = puVar14 + 1;
            }
            (*DAT_10014b8c)(uVar5,uVar9);
            puVar14 = puVar14 + -0x4000;
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              *puVar14 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar14 = puVar14 + 1;
            }
            puVar14 = (undefined4 *)((int)puVar14 + _DAT_10014b70);
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar14 = *puVar13;
                puVar13 = puVar13 + 1;
                puVar14 = puVar14 + 1;
              }
              puVar14 = (undefined4 *)((int)puVar14 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar5,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar3[1];
        _DAT_10014b58 = (uint)puVar3[2];
        _DAT_10014b5c = (uint)puVar3[3];
        _DAT_10014b74 = (uint)puVar3[4];
        _DAT_10014b78 = (uint)puVar3[5];
        DAT_10014b60 = (uint)puVar3[8];
        unaff_EDI = *(undefined4 **)(puVar3 + 6);
        DAT_10014b90 = puVar3 + 9;
        puVar6 = unaff_retaddr;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b54 = _DAT_10014b54 - uVar5;
    _DAT_10014b58 = DAT_10014b64;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar15 = (*_DAT_10015120)();
      return uVar15;
    }
  } while( true );
}


/* SMACKW32.DLL 10010210 FUN_10010210 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_10010210(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  byte extraout_CH;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *unaff_EBX;
  undefined4 *puVar8;
  undefined4 *unaff_EDI;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    puVar6 = (undefined1 *)(_DAT_10014cf4 + 0xf >> 4);
    unaff_EBX = (undefined1 *)(DAT_10014cf0 >> 4);
    if (unaff_EBX != puVar6) {
      unaff_EBX = unaff_EBX + _DAT_10014cf8;
      puVar6 = puVar6 + _DAT_10014cf8;
      do {
        *unaff_EBX = 1;
        unaff_EBX = unaff_EBX + 1;
      } while (unaff_EBX != puVar6);
      puVar6 = puVar6 + -_DAT_10014cf8;
    }
    DAT_10014cf0 = (int)puVar6 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*_DAT_10015110)();
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = uVar4;
      puVar9 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      *puVar9 = uVar4;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      *puVar9 = unaff_EBX;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      *puVar9 = unaff_EBX;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      puStack_4 = (undefined1 *)0x100102ac;
      uVar10 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      puVar6 = (undefined1 *)uVar10;
      *puVar9 = puVar6;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      *puVar9 = puVar6;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      *puVar9 = unaff_EBX;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      *puVar9 = unaff_EBX;
      unaff_EDI = (undefined4 *)((int)puVar9 - _DAT_10014b5c);
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100102dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (*_DAT_10015120)();
        return uVar10;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      uVar7 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar6 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar6 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar6 = 0;
        }
        return CONCAT44(puStack_4,puVar6);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar7 = extraout_ECX_00;
          uVar4 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = puVar6;
          if (uVar1 != 0xffff) {
            puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar8 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar3 = (uint)DAT_10014b90[5]; uVar3 != 0; uVar3 = uVar3 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar8 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar8 = puVar8 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            }
            for (uVar3 = (uint)puVar2[6]; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            (*DAT_10014b8c)(uVar4,uVar7);
            puVar8 = puVar8 + -0x4000;
            for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar3 != 0; uVar3 = uVar3 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar8 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar8 = puVar8 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar4,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar2[1];
        _DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b58 = DAT_10014b64;
    _DAT_10014b54 = _DAT_10014b54 + -1;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (*_DAT_10015120)();
      return uVar10;
    }
  } while( true );
}


/* SMACKW32.DLL 100103d0 FUN_100103d0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_100103d0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_EDI;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar5 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar5) {
      puVar8 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar6 = (undefined1 *)(uVar5 + _DAT_10014cf8);
      do {
        *puVar8 = 1;
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar6);
      uVar5 = (int)puVar6 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar5 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*_DAT_10015100)();
      *unaff_EDI = uVar3;
      puVar10 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      *puVar10 = uVar3;
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      uVar3 = (*_DAT_10015100)();
      *puVar10 = uVar3;
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      *puVar10 = uVar3;
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      uVar3 = (*_DAT_10015100)();
      *puVar10 = uVar3;
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      *puVar10 = uVar3;
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      puStack_4 = (undefined1 *)0x10010468;
      uVar11 = (*_DAT_10015100)();
      uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
      puVar6 = (undefined1 *)uVar11;
      *puVar10 = puVar6;
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      *puVar10 = puVar6;
      unaff_EDI = (undefined4 *)((int)puVar10 - _DAT_10014b5c);
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar11 = (*_DAT_10015120)();
        return uVar11;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      uVar7 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar6 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar6 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar6 = 0;
        }
        return CONCAT44(puStack_4,puVar6);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar7 = extraout_ECX_00;
          uVar3 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = puVar6;
          if (uVar1 != 0xffff) {
            puVar10 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar9 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar5 = (uint)DAT_10014b90[5]; uVar5 != 0; uVar5 = uVar5 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar9 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            for (uVar5 = (uint)puVar2[6]; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            (*DAT_10014b8c)(uVar3,uVar7);
            puVar9 = puVar9 + -0x4000;
            for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar5 != 0; uVar5 = uVar5 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar9 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar3,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar2[1];
        _DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b58 = DAT_10014b64;
    _DAT_10014b54 = _DAT_10014b54 + -1;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100104b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar11 = (*_DAT_10015120)();
      return uVar11;
    }
  } while( true );
}


/* SMACKW32.DLL 10010570 FUN_10010570 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_10010570(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  undefined4 uVar8;
  int extraout_EDX;
  uint extraout_EDX_00;
  undefined1 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *unaff_EDI;
  undefined8 uVar13;
  undefined1 *unaff_retaddr;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar5 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar5) {
      puVar9 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar6 = (undefined1 *)(uVar5 + _DAT_10014cf8);
      do {
        *puVar9 = 1;
        puVar9 = puVar9 + 1;
      } while (puVar9 != puVar6);
      uVar5 = (int)puVar6 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar5 << 4;
  }
  uVar3 = (undefined2)CONCAT31((int3)((uint)in_EAX >> 8),(char)((uint)in_EAX >> 8));
  puVar6 = (undefined1 *)CONCAT22(uVar3,uVar3);
  do {
    while( true ) {
      uVar5 = _DAT_10014b58;
      if (_DAT_10014b54 < _DAT_10014b58) {
        uVar5 = _DAT_10014b54;
      }
      iVar10 = _DAT_10014b50 + uVar5 * -4;
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *unaff_EDI = puVar6;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar11 = (undefined4 *)((int)unaff_EDI + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar11 - _DAT_10014b74);
      _DAT_10014b58 = _DAT_10014b58 - uVar5;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 - uVar5;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar13 = (*_DAT_10015120)();
        return uVar13;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar6 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar6 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar6 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar6);
      }
      uVar8 = 0;
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar8 = extraout_ECX;
          uVar5 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar11 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar12 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar12 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar12 = puVar12 + 1;
              }
              puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b70);
            }
            for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar12 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar12 = puVar12 + 1;
            }
            (*DAT_10014b8c)(uVar5,uVar8);
            puVar12 = puVar12 + -0x4000;
            for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar12 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar12 = puVar12 + 1;
            }
            puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b70);
            for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar12 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar12 = puVar12 + 1;
              }
              puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar5,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar2[1];
        _DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        puVar6 = unaff_retaddr;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b54 = _DAT_10014b54 - uVar5;
    _DAT_10014b58 = DAT_10014b64;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar13 = (*_DAT_10015120)();
      return uVar13;
    }
  } while( true );
}


/* SMACKW32.DLL 10010720 FUN_10010720 | reconstructed */

undefined4 __fastcall FUN_10010720(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}


/* SMACKW32.DLL 1001072c FUN_1001072c | reconstructed */

uint __fastcall FUN_1001072c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10010738 FUN_10010738 | reconstructed */

uint __fastcall FUN_10010738(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10010744 FUN_10010744 | reconstructed */

undefined4 __fastcall FUN_10010744(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT31((uint3)bVar1 | (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8)
                  ,bVar1);
}


/* SMACKW32.DLL 10010750 FUN_10010750 | reconstructed */

uint __fastcall FUN_10010750(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}


/* SMACKW32.DLL 10010760 FUN_10010760 | reconstructed */

uint __fastcall FUN_10010760(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}


/* SMACKW32.DLL 10010770 FUN_10010770 | reconstructed */

undefined4 __fastcall FUN_10010770(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  
  uVar2 = (ushort)((uint)param_2 >> 0x10);
  uVar1 = (undefined1)param_2;
  return CONCAT22(uVar2 >> 8 |
                  (ushort)((uint)(CONCAT22(uVar2,CONCAT11(uVar1,uVar1)) << 0x18) >> 0x10),
                  CONCAT11((char)((uint)param_2 >> 0x18),uVar1));
}


/* SMACKW32.DLL 10010780 FUN_10010780 | reconstructed */

undefined4 __fastcall FUN_10010780(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT22((ushort)bVar1 | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(bVar1,(char)((uint)param_2 >> 8)));
}


/* SMACKW32.DLL 10010790 FUN_10010790 | reconstructed */

undefined2 __fastcall FUN_10010790(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 1001079c FUN_1001079c | reconstructed */

undefined4 __fastcall FUN_1001079c(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((int3)(CONCAT22((short)((uint)param_2 >> 0x10),
                                  CONCAT11((char)param_2,(char)param_2)) >> 8),
                  (char)((uint)param_2 >> 0x18));
}


/* SMACKW32.DLL 100107a8 FUN_100107a8 | reconstructed */

undefined4 __fastcall FUN_100107a8(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 100107b4 FUN_100107b4 | reconstructed */

uint __fastcall FUN_100107b4(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 100107c0 FUN_100107c0 | reconstructed */

uint __fastcall FUN_100107c0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2)) >>
                 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 0x18)) << 0x18;
}


/* SMACKW32.DLL 100107d0 FUN_100107d0 | reconstructed */

uint __fastcall FUN_100107d0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 100107e0 FUN_100107e0 | reconstructed */

uint __fastcall FUN_100107e0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 100107f0 FUN_100107f0 | reconstructed */

undefined4 __fastcall FUN_100107f0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (byte)((uint)param_2 >> 8);
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT22((ushort)bVar1 | (ushort)(((uint)bVar2 << 0x18) >> 0x10),CONCAT11(bVar1,bVar2));
}


/* SMACKW32.DLL 10010800 FUN_10010800 | reconstructed */

undefined4 __fastcall FUN_10010800(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT31((int3)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(uVar1,uVar1)),uVar1);
}


/* SMACKW32.DLL 1001080c FUN_1001080c | reconstructed */

uint __fastcall FUN_1001080c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10010818 FUN_10010818 | reconstructed */

uint __fastcall FUN_10010818(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10010828 FUN_10010828 | reconstructed */

undefined4 __fastcall FUN_10010828(undefined4 param_1,undefined4 param_2)

{
  return CONCAT22((short)(CONCAT22((short)((uint)param_2 >> 0x10),
                                   CONCAT11((char)param_2,(char)param_2)) >> 8),
                  CONCAT11((char)((uint)param_2 >> 8),(char)((uint)param_2 >> 0x18)));
}


/* SMACKW32.DLL 10010834 FUN_10010834 | reconstructed */

uint __fastcall FUN_10010834(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}


/* SMACKW32.DLL 10010844 FUN_10010844 | reconstructed */

uint __fastcall FUN_10010844(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}


/* SMACKW32.DLL 10010854 FUN_10010854 | reconstructed */

undefined4 __fastcall FUN_10010854(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return CONCAT22(uVar1 >> 8 |
                  (ushort)((uint)(CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x18) >>
                          0x10),(short)param_2);
}


/* SMACKW32.DLL 10010864 FUN_10010864 | reconstructed */

uint __fastcall FUN_10010864(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}


/* SMACKW32.DLL 10010874 FUN_10010874 | reconstructed */

undefined2 __fastcall FUN_10010874(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 10010880 FUN_10010880 | reconstructed */

undefined4 __fastcall FUN_10010880(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}


/* SMACKW32.DLL 1001088c FUN_1001088c | reconstructed */

undefined4 __fastcall FUN_1001088c(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10010898 FUN_10010898 | reconstructed */

uint __fastcall FUN_10010898(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 100108a4 FUN_100108a4 | reconstructed */

uint __fastcall FUN_100108a4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 100108b4 FUN_100108b4 | reconstructed */

uint __fastcall FUN_100108b4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 100108c4 FUN_100108c4 | reconstructed */

uint __fastcall FUN_100108c4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 100108d4 FUN_100108d4 | reconstructed */

undefined4 __fastcall FUN_100108d4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 100108e4 FUN_100108e4 | reconstructed */

undefined4 __fastcall FUN_100108e4(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}


/* SMACKW32.DLL 100108f0 FUN_100108f0 | reconstructed */

uint __fastcall FUN_100108f0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10010900 FUN_10010900 | reconstructed */

uint __fastcall FUN_10010900(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 1001090c FUN_1001090c | reconstructed */

undefined4 __fastcall FUN_1001090c(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}


/* SMACKW32.DLL 10010918 FUN_10010918 | reconstructed */

uint __fastcall FUN_10010918(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}


/* SMACKW32.DLL 10010928 FUN_10010928 | reconstructed */

uint __fastcall FUN_10010928(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}


/* SMACKW32.DLL 10010938 FUN_10010938 | reconstructed */

undefined4 __fastcall FUN_10010938(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return CONCAT22(uVar1 >> 8 |
                  (ushort)((uint)(CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x18) >>
                          0x10),(short)param_2);
}


/* SMACKW32.DLL 10010948 FUN_10010948 | reconstructed */

uint __fastcall FUN_10010948(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}


/* SMACKW32.DLL 10010958 FUN_10010958 | reconstructed */

undefined2 __fastcall FUN_10010958(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 10010964 FUN_10010964 | reconstructed */

undefined4 __fastcall FUN_10010964(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}


/* SMACKW32.DLL 10010970 FUN_10010970 | reconstructed */

undefined4 __fastcall FUN_10010970(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 1001097c FUN_1001097c | reconstructed */

uint __fastcall FUN_1001097c(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 10010988 FUN_10010988 | reconstructed */

uint __fastcall FUN_10010988(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10010998 FUN_10010998 | reconstructed */

uint __fastcall FUN_10010998(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 100109a8 FUN_100109a8 | reconstructed */

uint __fastcall FUN_100109a8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 100109b8 FUN_100109b8 | reconstructed */

undefined4 __fastcall FUN_100109b8(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 100109c8 FUN_100109c8 | reconstructed */

undefined4 __fastcall FUN_100109c8(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 0x10);
  return CONCAT22(CONCAT11((char)param_2,(char)param_2),CONCAT11(uVar1,uVar1));
}


/* SMACKW32.DLL 100109d4 FUN_100109d4 | reconstructed */

uint __fastcall FUN_100109d4(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 100109e0 FUN_100109e0 | reconstructed */

uint __fastcall FUN_100109e0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 100109ec FUN_100109ec | reconstructed */

uint __fastcall FUN_100109ec(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}


/* SMACKW32.DLL 100109f8 FUN_100109f8 | reconstructed */

undefined4 __fastcall FUN_100109f8(undefined4 param_1,undefined3 param_2)

{
  return CONCAT31(param_2,(char)param_2);
}


/* SMACKW32.DLL 10010a08 FUN_10010a08 | reconstructed */

uint __fastcall FUN_10010a08(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}


/* SMACKW32.DLL 10010a18 FUN_10010a18 | reconstructed */

undefined4 __fastcall FUN_10010a18(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


/* SMACKW32.DLL 10010a28 FUN_10010a28 | reconstructed */

undefined1 __fastcall FUN_10010a28(undefined4 param_1,undefined4 param_2)

{
  return (char)((uint)param_2 >> 0x18);
}


/* SMACKW32.DLL 10010a38 FUN_10010a38 | reconstructed */

undefined2 __fastcall FUN_10010a38(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 10010a44 FUN_10010a44 | reconstructed */

undefined4 __fastcall FUN_10010a44(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}


/* SMACKW32.DLL 10010a50 FUN_10010a50 | reconstructed */

undefined4 __fastcall FUN_10010a50(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10010a5c FUN_10010a5c | reconstructed */

uint __fastcall FUN_10010a5c(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 10010a68 FUN_10010a68 | reconstructed */

uint __fastcall FUN_10010a68(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = (ushort)((uint)param_2 >> 0x10);
  uVar1 = CONCAT22(uVar2,CONCAT11((char)param_2,(char)((uint)param_2 >> 8)));
  return (uVar1 & 0xffffff) >> 8 | ((uint)(uVar2 >> 8) | uVar1 << 8) << 0x10;
}


/* SMACKW32.DLL 10010a78 FUN_10010a78 | reconstructed */

uint __fastcall FUN_10010a78(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10010a88 FUN_10010a88 | reconstructed */

uint __fastcall FUN_10010a88(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 10010a98 FUN_10010a98 | reconstructed */

undefined4 __fastcall FUN_10010a98(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8));
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(iVar1 << 0x18) >> 0x10),
                  (short)iVar1);
}


/* SMACKW32.DLL 10010aa8 FUN_10010aa8 | reconstructed */

undefined4 __fastcall FUN_10010aa8(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}


/* SMACKW32.DLL 10010ab8 FUN_10010ab8 | reconstructed */

uint __fastcall FUN_10010ab8(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10010ac8 FUN_10010ac8 | reconstructed */

uint __fastcall FUN_10010ac8(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10010ad8 FUN_10010ad8 | reconstructed */

undefined4 __fastcall FUN_10010ad8(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}


/* SMACKW32.DLL 10010ae8 FUN_10010ae8 | reconstructed */

uint __fastcall FUN_10010ae8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}


/* SMACKW32.DLL 10010af4 FUN_10010af4 | reconstructed */

uint __fastcall FUN_10010af4(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}


/* SMACKW32.DLL 10010b00 FUN_10010b00 | reconstructed */

undefined4 __fastcall FUN_10010b00(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


/* SMACKW32.DLL 10010b10 FUN_10010b10 | reconstructed */

undefined4 __fastcall FUN_10010b10(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}


/* SMACKW32.DLL 10010b1c FUN_10010b1c | reconstructed */

undefined2 __fastcall FUN_10010b1c(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 10010b28 FUN_10010b28 | reconstructed */

undefined4 __fastcall FUN_10010b28(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),
                  (char)((uint)param_2 >> 0x18));
}


/* SMACKW32.DLL 10010b34 FUN_10010b34 | reconstructed */

undefined4 __fastcall FUN_10010b34(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10010b40 FUN_10010b40 | reconstructed */

uint __fastcall FUN_10010b40(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 10010b4c FUN_10010b4c | reconstructed */

uint __fastcall FUN_10010b4c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10010b5c FUN_10010b5c | reconstructed */

uint __fastcall FUN_10010b5c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10010b6c FUN_10010b6c | reconstructed */

uint __fastcall FUN_10010b6c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 10010b7c FUN_10010b7c | reconstructed */

undefined4 __fastcall FUN_10010b7c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 10010b8c FUN_10010b8c | reconstructed */

undefined4 __fastcall FUN_10010b8c(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}


/* SMACKW32.DLL 10010b9c FUN_10010b9c | reconstructed */

uint __fastcall FUN_10010b9c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10010bac FUN_10010bac | reconstructed */

uint __fastcall FUN_10010bac(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10010bbc FUN_10010bbc | reconstructed */

uint __fastcall FUN_10010bbc(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10)
                   ,(short)param_2);
  return uVar1 >> 8 | uVar1 << 0x18;
}


/* SMACKW32.DLL 10010bcc FUN_10010bcc | reconstructed */

undefined4 __fastcall FUN_10010bcc(undefined4 param_1,undefined3 param_2)

{
  return CONCAT31(param_2,(char)param_2);
}


/* SMACKW32.DLL 10010bd8 FUN_10010bd8 | reconstructed */

uint __fastcall FUN_10010bd8(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}


/* SMACKW32.DLL 10010be0 FUN_10010be0 | reconstructed */

undefined4 __fastcall FUN_10010be0(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


/* SMACKW32.DLL 10010bec FUN_10010bec | reconstructed */

undefined4 __fastcall FUN_10010bec(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}


/* SMACKW32.DLL 10010bf8 FUN_10010bf8 | reconstructed */

undefined2 __fastcall FUN_10010bf8(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 10010c04 FUN_10010c04 | reconstructed */

undefined2 __fastcall FUN_10010c04(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}


/* SMACKW32.DLL 10010c10 FUN_10010c10 | reconstructed */

undefined4 __fastcall FUN_10010c10(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10010c18 FUN_10010c18 | reconstructed */

uint __fastcall FUN_10010c18(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 10010c24 FUN_10010c24 | reconstructed */

uint __fastcall FUN_10010c24(undefined4 param_1,uint param_2)

{
  return param_2 & 0xff | (uint)CONCAT12((char)(param_2 >> 0x18),(short)param_2) << 8;
}


/* SMACKW32.DLL 10010c34 FUN_10010c34 | reconstructed */

uint __fastcall FUN_10010c34(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10010c44 FUN_10010c44 | reconstructed */

uint __fastcall FUN_10010c44(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 10010c54 FUN_10010c54 | reconstructed */

undefined4 __fastcall FUN_10010c54(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 10010c64 FUN_10010c64 | reconstructed */

undefined4 __fastcall FUN_10010c64(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 0x10);
  return CONCAT22(CONCAT11((char)param_2,(char)param_2),CONCAT11(uVar1,uVar1));
}


/* SMACKW32.DLL 10010c74 FUN_10010c74 | reconstructed */

uint __fastcall FUN_10010c74(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10010c84 FUN_10010c84 | reconstructed */

uint __fastcall FUN_10010c84(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10010c94 FUN_10010c94 | reconstructed */

uint __fastcall FUN_10010c94(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10)
                   ,(short)param_2);
  return uVar1 >> 8 | uVar1 << 0x18;
}


/* SMACKW32.DLL 10010ca4 FUN_10010ca4 | reconstructed */

undefined4 __fastcall FUN_10010ca4(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}


/* SMACKW32.DLL 10010cb4 FUN_10010cb4 | reconstructed */

uint __fastcall FUN_10010cb4(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}


/* SMACKW32.DLL 10010cc0 FUN_10010cc0 | reconstructed */

undefined4 __fastcall FUN_10010cc0(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


/* SMACKW32.DLL 10010ccc FUN_10010ccc | reconstructed */

undefined4 __fastcall FUN_10010ccc(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}


/* SMACKW32.DLL 10010cdc FUN_10010cdc | reconstructed */

undefined2 __fastcall FUN_10010cdc(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 10010cec FUN_10010cec | reconstructed */

uint __fastcall FUN_10010cec(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xffff;
}


/* SMACKW32.DLL 10010cf8 FUN_10010cf8 | reconstructed */

undefined4 __fastcall FUN_10010cf8(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10010d04 FUN_10010d04 | reconstructed */

uint __fastcall FUN_10010d04(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 10010d14 FUN_10010d14 | reconstructed */

uint __fastcall FUN_10010d14(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,(short)param_2) << 8;
}


/* SMACKW32.DLL 10010d24 FUN_10010d24 | reconstructed */

uint __fastcall FUN_10010d24(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10010d34 FUN_10010d34 | reconstructed */

uint __fastcall FUN_10010d34(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 10010d44 FUN_10010d44 | reconstructed */

undefined4 __fastcall FUN_10010d44(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (byte)((uint)param_2 >> 8);
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT22((ushort)bVar1 | (ushort)(((uint)bVar2 << 0x18) >> 0x10),CONCAT11(bVar1,bVar2));
}


/* SMACKW32.DLL 10010d54 FUN_10010d54 | reconstructed */

undefined4 __fastcall FUN_10010d54(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 0x10);
  return CONCAT22(CONCAT11((char)param_2,(char)param_2),CONCAT11(uVar1,uVar1));
}


/* SMACKW32.DLL 10010d64 FUN_10010d64 | reconstructed */

uint __fastcall FUN_10010d64(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10010d74 FUN_10010d74 | reconstructed */

uint __fastcall FUN_10010d74(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10010d84 FUN_10010d84 | reconstructed */

uint __fastcall FUN_10010d84(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}


/* SMACKW32.DLL 10010d94 FUN_10010d94 | reconstructed */

undefined4 __fastcall FUN_10010d94(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)((uint)param_2 >> 0x10));
}


/* SMACKW32.DLL 10010da0 FUN_10010da0 | reconstructed */

uint __fastcall FUN_10010da0(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}


/* SMACKW32.DLL 10010dac FUN_10010dac | reconstructed */

undefined4 __fastcall FUN_10010dac(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


/* SMACKW32.DLL 10010dbc FUN_10010dbc | reconstructed */

uint __fastcall FUN_10010dbc(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}


/* SMACKW32.DLL 10010dc8 FUN_10010dc8 | reconstructed */

undefined1 __fastcall FUN_10010dc8(undefined4 param_1,undefined1 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10010dd4 FUN_10010dd4 | reconstructed */

undefined2 __fastcall FUN_10010dd4(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}


/* SMACKW32.DLL 10010de0 FUN_10010de0 | reconstructed */

undefined4 __fastcall FUN_10010de0(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10010dec FUN_10010dec | reconstructed */

uint __fastcall FUN_10010dec(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 10010df8 FUN_10010df8 | reconstructed */

undefined4 __fastcall FUN_10010df8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 8 |
                  (uint3)((uint)(CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 8),
                  (char)param_2);
}


/* SMACKW32.DLL 10010e08 FUN_10010e08 | reconstructed */

uint __fastcall FUN_10010e08(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10010e18 FUN_10010e18 | reconstructed */

uint __fastcall FUN_10010e18(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 10010e28 FUN_10010e28 | reconstructed */

undefined4 __fastcall FUN_10010e28(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 10010e38 FUN_10010e38 | reconstructed */

undefined4 __fastcall FUN_10010e38(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}


/* SMACKW32.DLL 10010e44 FUN_10010e44 | reconstructed */

uint __fastcall FUN_10010e44(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10010e50 FUN_10010e50 | reconstructed */

uint __fastcall FUN_10010e50(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10010e5c FUN_10010e5c | reconstructed */

undefined4 __fastcall FUN_10010e5c(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}


/* SMACKW32.DLL 10010e68 FUN_10010e68 | reconstructed */

uint __fastcall FUN_10010e68(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}


/* SMACKW32.DLL 10010e74 FUN_10010e74 | reconstructed */

uint __fastcall FUN_10010e74(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}


/* SMACKW32.DLL 10010e80 FUN_10010e80 | reconstructed */

undefined2 __fastcall FUN_10010e80(undefined4 param_1,undefined2 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10010e90 FUN_10010e90 | reconstructed */

undefined4 __fastcall FUN_10010e90(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}


/* SMACKW32.DLL 10010e9c FUN_10010e9c | reconstructed */

undefined2 __fastcall FUN_10010e9c(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 10010ea4 FUN_10010ea4 | reconstructed */

undefined2 __fastcall FUN_10010ea4(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}


/* SMACKW32.DLL 10010eb0 FUN_10010eb0 | reconstructed */

undefined4 __fastcall FUN_10010eb0(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10010eb8 FUN_10010eb8 | reconstructed */

uint __fastcall FUN_10010eb8(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 10010ec0 FUN_10010ec0 | reconstructed */

uint __fastcall FUN_10010ec0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10010ecc FUN_10010ecc | reconstructed */

uint __fastcall FUN_10010ecc(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10010ed8 FUN_10010ed8 | reconstructed */

uint __fastcall FUN_10010ed8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 10010ee4 FUN_10010ee4 | reconstructed */

undefined4 __fastcall FUN_10010ee4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 10010ef0 FUN_10010ef0 | reconstructed */

undefined4 __fastcall FUN_10010ef0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}


/* SMACKW32.DLL 10010efc FUN_10010efc | reconstructed */

uint __fastcall FUN_10010efc(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10010f0c FUN_10010f0c | reconstructed */

uint __fastcall FUN_10010f0c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10010f18 FUN_10010f18 | reconstructed */

uint __fastcall FUN_10010f18(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}


/* SMACKW32.DLL 10010f24 FUN_10010f24 | reconstructed */

undefined4 __fastcall FUN_10010f24(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}


/* SMACKW32.DLL 10010f34 FUN_10010f34 | reconstructed */

uint __fastcall FUN_10010f34(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}


/* SMACKW32.DLL 10010f40 FUN_10010f40 | reconstructed */

undefined4 __fastcall FUN_10010f40(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


/* SMACKW32.DLL 10010f4c FUN_10010f4c | reconstructed */

undefined1 __fastcall FUN_10010f4c(undefined4 param_1,undefined4 param_2)

{
  return (char)((uint)param_2 >> 0x18);
}


/* SMACKW32.DLL 10010f5c FUN_10010f5c | reconstructed */

undefined2 __fastcall FUN_10010f5c(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 10010f68 FUN_10010f68 | reconstructed */

undefined4 __fastcall FUN_10010f68(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}


/* SMACKW32.DLL 10010f74 FUN_10010f74 | reconstructed */

undefined4 __fastcall FUN_10010f74(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10010f80 FUN_10010f80 | reconstructed */

uint __fastcall FUN_10010f80(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 10010f8c FUN_10010f8c | reconstructed */

uint __fastcall FUN_10010f8c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)((uint)param_2 >> 8))
                  );
  return uVar1 >> 8 | uVar1 << 0x18;
}


/* SMACKW32.DLL 10010f98 FUN_10010f98 | reconstructed */

uint __fastcall FUN_10010f98(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10010fa8 FUN_10010fa8 | reconstructed */

uint __fastcall FUN_10010fa8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 10010fb4 FUN_10010fb4 | reconstructed */

undefined4 __fastcall FUN_10010fb4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 10010fc0 FUN_10010fc0 | reconstructed */

undefined4 __fastcall FUN_10010fc0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT31((int3)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(uVar1,uVar1)),uVar1);
}


/* SMACKW32.DLL 10010fcc FUN_10010fcc | reconstructed */

uint __fastcall FUN_10010fcc(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10010fd8 FUN_10010fd8 | reconstructed */

uint __fastcall FUN_10010fd8(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10010fe4 FUN_10010fe4 | reconstructed */

undefined4 __fastcall FUN_10010fe4(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}


/* SMACKW32.DLL 10010ff0 FUN_10010ff0 | reconstructed */

undefined4 __fastcall FUN_10010ff0(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}


/* SMACKW32.DLL 10010ffc FUN_10010ffc | reconstructed */

uint __fastcall FUN_10010ffc(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}


/* SMACKW32.DLL 10011004 FUN_10011004 | reconstructed */

undefined4 __fastcall FUN_10011004(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


/* SMACKW32.DLL 10011010 FUN_10011010 | reconstructed */

undefined4 __fastcall FUN_10011010(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}


/* SMACKW32.DLL 1001101c FUN_1001101c | reconstructed */

undefined2 __fastcall FUN_1001101c(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 10011024 FUN_10011024 | reconstructed */

undefined4 __fastcall FUN_10011024(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}


/* SMACKW32.DLL 10011030 FUN_10011030 | reconstructed */

undefined4 __fastcall FUN_10011030(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10011038 FUN_10011038 | reconstructed */

uint __fastcall FUN_10011038(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 10011040 FUN_10011040 | reconstructed */

undefined4 __fastcall FUN_10011040(undefined4 param_1,undefined4 param_2)

{
  return CONCAT22((short)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  CONCAT11((char)param_2,(char)((uint)param_2 >> 0x10)));
}


/* SMACKW32.DLL 1001104c FUN_1001104c | reconstructed */

uint __fastcall FUN_1001104c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10011058 FUN_10011058 | reconstructed */

uint __fastcall FUN_10011058(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 10011064 FUN_10011064 | reconstructed */

undefined4 __fastcall FUN_10011064(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 10011070 FUN_10011070 | reconstructed */

undefined4 __fastcall FUN_10011070(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}


/* SMACKW32.DLL 1001107c FUN_1001107c | reconstructed */

uint __fastcall FUN_1001107c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10011088 FUN_10011088 | reconstructed */

uint __fastcall FUN_10011088(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10011094 FUN_10011094 | reconstructed */

uint __fastcall FUN_10011094(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}


/* SMACKW32.DLL 100110a0 FUN_100110a0 | reconstructed */

undefined4 __fastcall FUN_100110a0(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}


/* SMACKW32.DLL 100110ac FUN_100110ac | reconstructed */

uint __fastcall FUN_100110ac(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}


/* SMACKW32.DLL 100110b8 FUN_100110b8 | reconstructed */

undefined2 __fastcall FUN_100110b8(undefined4 param_1,undefined2 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 100110c8 FUN_100110c8 | reconstructed */

uint __fastcall FUN_100110c8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}


/* SMACKW32.DLL 100110d4 FUN_100110d4 | reconstructed */

undefined2 __fastcall FUN_100110d4(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 100110dc FUN_100110dc | reconstructed */

undefined4 __fastcall FUN_100110dc(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}


/* SMACKW32.DLL 100110e8 FUN_100110e8 | reconstructed */

undefined4 __fastcall FUN_100110e8(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 100110f0 FUN_100110f0 | reconstructed */

uint __fastcall FUN_100110f0(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 100110f8 FUN_100110f8 | reconstructed */

undefined4 __fastcall FUN_100110f8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 8 |
                  (uint3)((uint)(CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 8),
                  (char)param_2);
}


/* SMACKW32.DLL 10011104 FUN_10011104 | reconstructed */

uint __fastcall FUN_10011104(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10011110 FUN_10011110 | reconstructed */

uint __fastcall FUN_10011110(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 1001111c FUN_1001111c | reconstructed */

undefined4 __fastcall FUN_1001111c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 10011128 FUN_10011128 | reconstructed */

undefined4 __fastcall FUN_10011128(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = CONCAT11((char)param_2,(char)param_2);
  return CONCAT22((short)(CONCAT22((short)((uint)param_2 >> 0x10),uVar1) >> 8),uVar1);
}


/* SMACKW32.DLL 10011138 FUN_10011138 | reconstructed */

uint __fastcall FUN_10011138(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10011148 FUN_10011148 | reconstructed */

uint __fastcall FUN_10011148(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10011158 FUN_10011158 | reconstructed */

uint __fastcall FUN_10011158(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return ((uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 0x10 |
         (uint)uVar1 << 0x10;
}


/* SMACKW32.DLL 10011168 FUN_10011168 | reconstructed */

undefined4 __fastcall FUN_10011168(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}


/* SMACKW32.DLL 10011178 FUN_10011178 | reconstructed */

uint __fastcall FUN_10011178(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}


/* SMACKW32.DLL 10011188 FUN_10011188 | reconstructed */

undefined4 __fastcall FUN_10011188(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


/* SMACKW32.DLL 10011198 FUN_10011198 | reconstructed */

undefined4 __fastcall FUN_10011198(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}


/* SMACKW32.DLL 100111a8 FUN_100111a8 | reconstructed */

undefined2 __fastcall FUN_100111a8(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 100111b4 FUN_100111b4 | reconstructed */

undefined2 __fastcall FUN_100111b4(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}


/* SMACKW32.DLL 100111c0 FUN_100111c0 | reconstructed */

undefined4 __fastcall FUN_100111c0(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 100111cc FUN_100111cc | reconstructed */

uint __fastcall FUN_100111cc(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 100111d8 FUN_100111d8 | reconstructed */

uint __fastcall FUN_100111d8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)((uint)param_2 >> 8))
                  );
  return uVar1 >> 8 | uVar1 << 0x18;
}


/* SMACKW32.DLL 100111e4 FUN_100111e4 | reconstructed */

uint __fastcall FUN_100111e4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 100111f0 FUN_100111f0 | reconstructed */

uint __fastcall FUN_100111f0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 100111fc FUN_100111fc | reconstructed */

undefined4 __fastcall FUN_100111fc(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 10011208 FUN_10011208 | reconstructed */

undefined4 __fastcall FUN_10011208(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}


/* SMACKW32.DLL 10011218 FUN_10011218 | reconstructed */

uint __fastcall FUN_10011218(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 10011228 FUN_10011228 | reconstructed */

uint __fastcall FUN_10011228(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10011238 FUN_10011238 | reconstructed */

uint __fastcall FUN_10011238(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}


/* SMACKW32.DLL 10011248 FUN_10011248 | reconstructed */

uint __fastcall FUN_10011248(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}


/* SMACKW32.DLL 10011258 FUN_10011258 | reconstructed */

uint __fastcall FUN_10011258(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}


/* SMACKW32.DLL 10011268 FUN_10011268 | reconstructed */

undefined4 __fastcall FUN_10011268(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((int3)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  (char)param_2);
}


/* SMACKW32.DLL 10011278 FUN_10011278 | reconstructed */

uint __fastcall FUN_10011278(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}


/* SMACKW32.DLL 10011288 FUN_10011288 | reconstructed */

undefined2 __fastcall FUN_10011288(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 10011294 FUN_10011294 | reconstructed */

undefined2 __fastcall FUN_10011294(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}


/* SMACKW32.DLL 100112a0 FUN_100112a0 | reconstructed */

undefined4 __fastcall FUN_100112a0(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 100112ac FUN_100112ac | reconstructed */

uint __fastcall FUN_100112ac(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 100112b8 FUN_100112b8 | reconstructed */

undefined4 __fastcall FUN_100112b8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 8 |
                  (uint3)((uint)(CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 8),
                  (char)param_2);
}


/* SMACKW32.DLL 100112c4 FUN_100112c4 | reconstructed */

uint __fastcall FUN_100112c4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 100112d0 FUN_100112d0 | reconstructed */

uint __fastcall FUN_100112d0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 100112e0 FUN_100112e0 | reconstructed */

undefined4 __fastcall FUN_100112e0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 100112ec FUN_100112ec | reconstructed */

undefined4 __fastcall FUN_100112ec(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}


/* SMACKW32.DLL 100112fc FUN_100112fc | reconstructed */

uint __fastcall FUN_100112fc(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 1001130c FUN_1001130c | reconstructed */

uint __fastcall FUN_1001130c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 1001131c FUN_1001131c | reconstructed */

uint __fastcall FUN_1001131c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}


/* SMACKW32.DLL 1001132c FUN_1001132c | reconstructed */

uint __fastcall FUN_1001132c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}


/* SMACKW32.DLL 1001133c FUN_1001133c | reconstructed */

uint __fastcall FUN_1001133c(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}


/* SMACKW32.DLL 1001134c FUN_1001134c | reconstructed */

undefined4 __fastcall FUN_1001134c(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((int3)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  (char)param_2);
}


/* SMACKW32.DLL 1001135c FUN_1001135c | reconstructed */

uint __fastcall FUN_1001135c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}


/* SMACKW32.DLL 1001136c FUN_1001136c | reconstructed */

undefined2 __fastcall FUN_1001136c(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 10011378 FUN_10011378 | reconstructed */

undefined2 __fastcall FUN_10011378(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}


/* SMACKW32.DLL 10011384 FUN_10011384 | reconstructed */

undefined4 __fastcall FUN_10011384(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10011390 FUN_10011390 | reconstructed */

uint __fastcall FUN_10011390(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 1001139c FUN_1001139c | reconstructed */

undefined4 __fastcall FUN_1001139c(undefined4 param_1,undefined4 param_2)

{
  return CONCAT22((short)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  CONCAT11((char)param_2,(char)((uint)param_2 >> 0x10)));
}


/* SMACKW32.DLL 100113a8 FUN_100113a8 | reconstructed */

uint __fastcall FUN_100113a8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 100113b8 FUN_100113b8 | reconstructed */

uint __fastcall FUN_100113b8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 100113c4 FUN_100113c4 | reconstructed */

undefined4 __fastcall FUN_100113c4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  undefined1 uVar2;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  uVar2 = (undefined1)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 0x10 | (uint3)((uint)(CONCAT31(uVar1,uVar2) << 0x10) >> 8),uVar2);
}


/* SMACKW32.DLL 100113d0 FUN_100113d0 | reconstructed */

undefined4 __fastcall FUN_100113d0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 0x10);
  return CONCAT22(CONCAT11((char)param_2,(char)param_2),CONCAT11(uVar1,uVar1));
}


/* SMACKW32.DLL 100113e0 FUN_100113e0 | reconstructed */

uint __fastcall FUN_100113e0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}


/* SMACKW32.DLL 100113f0 FUN_100113f0 | reconstructed */

uint __fastcall FUN_100113f0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


/* SMACKW32.DLL 10011400 FUN_10011400 | reconstructed */

uint __fastcall FUN_10011400(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,(short)((uint)param_2 >> 8)) << 8;
}


/* SMACKW32.DLL 10011410 FUN_10011410 | reconstructed */

undefined4 __fastcall FUN_10011410(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)((uint)param_2 >> 0x10));
}


/* SMACKW32.DLL 10011420 FUN_10011420 | reconstructed */

uint __fastcall FUN_10011420(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}


/* SMACKW32.DLL 10011430 FUN_10011430 | reconstructed */

undefined4 __fastcall FUN_10011430(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((int3)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  (char)((uint)param_2 >> 0x10));
}


/* SMACKW32.DLL 10011440 FUN_10011440 | reconstructed */

uint __fastcall FUN_10011440(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}


/* SMACKW32.DLL 10011450 FUN_10011450 | reconstructed */

undefined2 __fastcall FUN_10011450(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}


/* SMACKW32.DLL 1001145c FUN_1001145c | reconstructed */

uint __fastcall FUN_1001145c(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xffff;
}


/* SMACKW32.DLL 10011468 FUN_10011468 | reconstructed */

undefined4 __fastcall FUN_10011468(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* SMACKW32.DLL 10011474 FUN_10011474 | reconstructed */

uint __fastcall FUN_10011474(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 & 0xff;
}


/* SMACKW32.DLL 10011480 FUN_10011480 | reconstructed */

undefined4 __fastcall FUN_10011480(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 8 |
                  (uint3)((uint)(CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 8),
                  (char)((uint)param_2 >> 0x10));
}


/* SMACKW32.DLL 1001148c FUN_1001148c | reconstructed */

uint __fastcall FUN_1001148c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


/* SMACKW32.DLL 10011498 FUN_10011498 | reconstructed */

uint __fastcall FUN_10011498(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}


/* SMACKW32.DLL 100114a4 FUN_100114a4 | reconstructed */

undefined4 __fastcall FUN_100114a4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


/* SMACKW32.DLL 100114b0 FUN_100114b0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_100114b0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  byte extraout_CH;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *unaff_EBX;
  undefined4 *puVar8;
  undefined4 *unaff_EDI;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    puVar6 = (undefined1 *)(_DAT_10014cf4 + 0xf >> 4);
    unaff_EBX = (undefined1 *)(DAT_10014cf0 >> 4);
    if (unaff_EBX != puVar6) {
      unaff_EBX = unaff_EBX + _DAT_10014cf8;
      puVar6 = puVar6 + _DAT_10014cf8;
      do {
        *unaff_EBX = 1;
        unaff_EBX = unaff_EBX + 1;
      } while (unaff_EBX != puVar6);
      puVar6 = puVar6 + -_DAT_10014cf8;
    }
    DAT_10014cf0 = (int)puVar6 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*_DAT_10015110)();
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = uVar4;
      puVar9 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      *puVar9 = unaff_EBX;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      puStack_4 = (undefined1 *)0x1001153c;
      uVar10 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      *puVar9 = (undefined1 *)uVar10;
      puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b50);
      *puVar9 = unaff_EBX;
      unaff_EDI = (undefined4 *)((int)puVar9 - _DAT_10014b5c);
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (*_DAT_10015120)();
        return uVar10;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      uVar7 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar6 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar6 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar6 = 0;
        }
        return CONCAT44(puStack_4,puVar6);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar7 = extraout_ECX_00;
          uVar4 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)uVar10;
          if (uVar1 != 0xffff) {
            puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar8 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar3 = (uint)DAT_10014b90[5]; uVar3 != 0; uVar3 = uVar3 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar8 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar8 = puVar8 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            }
            for (uVar3 = (uint)puVar2[6]; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            (*DAT_10014b8c)(uVar4,uVar7);
            puVar8 = puVar8 + -0x4000;
            for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar8 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
            }
            puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar3 != 0; uVar3 = uVar3 - 1) {
              uVar5 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar5 = DAT_10014b64 * 2;
              }
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar8 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar8 = puVar8 + 1;
              }
              puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar4,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar2[1];
        _DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b58 = DAT_10014b64;
    _DAT_10014b54 = _DAT_10014b54 + -1;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (*_DAT_10015120)();
      return uVar10;
    }
  } while( true );
}


/* SMACKW32.DLL 10011650 FUN_10011650 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_10011650(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_EDI;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined1 *puStack_4;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar5 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar5) {
      puVar8 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar6 = (undefined1 *)(uVar5 + _DAT_10014cf8);
      do {
        *puVar8 = 1;
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar6);
      uVar5 = (int)puVar6 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar5 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*_DAT_10015100)();
      *unaff_EDI = uVar3;
      puVar10 = (undefined4 *)((int)unaff_EDI + _DAT_10014b50);
      uVar3 = (*_DAT_10015100)();
      *puVar10 = uVar3;
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      uVar3 = (*_DAT_10015100)();
      *puVar10 = uVar3;
      puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b50);
      puStack_4 = (undefined1 *)0x100116d0;
      uVar11 = (*_DAT_10015100)();
      uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
      *puVar10 = (undefined1 *)uVar11;
      unaff_EDI = (undefined4 *)((int)puVar10 - _DAT_10014b5c);
      _DAT_10014b58 = _DAT_10014b58 - 1;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 + -1;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar11 = (*_DAT_10015120)();
        return uVar11;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      uVar7 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar6 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar6 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar6 = 0;
        }
        return CONCAT44(puStack_4,puVar6);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar7 = extraout_ECX_00;
          uVar3 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)uVar11;
          if (uVar1 != 0xffff) {
            puVar10 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar9 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar5 = (uint)DAT_10014b90[5]; uVar5 != 0; uVar5 = uVar5 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar9 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            for (uVar5 = (uint)puVar2[6]; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            (*DAT_10014b8c)(uVar3,uVar7);
            puVar9 = puVar9 + -0x4000;
            for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar5 != 0; uVar5 = uVar5 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar9 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar3,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar2[1];
        _DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b58 = DAT_10014b64;
    _DAT_10014b54 = _DAT_10014b54 + -1;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar11 = (*_DAT_10015120)();
      return uVar11;
    }
  } while( true );
}


/* SMACKW32.DLL 100117d0 FUN_100117d0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_100117d0(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint extraout_ECX;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined1 *unaff_retaddr;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar5 = _DAT_10014cf4 >> 4;
    if (DAT_10014cf0 >> 4 < uVar5) {
      puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar6 = (undefined1 *)(uVar5 + _DAT_10014cf8);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      } while (puVar3 != puVar6);
      uVar5 = (int)puVar6 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar5 << 4;
  }
  do {
    while( true ) {
      uVar5 = _DAT_10014b58;
      if (param_2 < _DAT_10014b58) {
        uVar5 = param_2;
      }
      _DAT_10014b58 = _DAT_10014b58 - uVar5;
      if (_DAT_10014b58 == 0) break;
      param_2 = param_2 - uVar5;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (*_DAT_10015120)();
        return uVar10;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar3 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar3 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar3);
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar5 = extraout_ECX;
          param_2 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar8 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar9 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar9 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
            }
            (*DAT_10014b8c)(param_2,uVar5);
            puVar9 = puVar9 + -0x4000;
            for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
            }
            puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar5 != 0; uVar5 = uVar5 - 1) {
              uVar7 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar7 = DAT_10014b64 * 2;
              }
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar9 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar9 = puVar9 + 1;
              }
              puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar2[1];
        _DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    _DAT_10014b58 = DAT_10014b64;
    param_2 = param_2 - uVar5;
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (*_DAT_10015120)();
      return uVar10;
    }
  } while( true );
}


/* SMACKW32.DLL 10011920 FUN_10011920 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_10011920(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  undefined4 uVar8;
  int extraout_EDX;
  uint extraout_EDX_00;
  undefined1 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *unaff_EDI;
  undefined8 uVar13;
  undefined1 *unaff_retaddr;
  
  _DAT_10014cf4 = _DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= _DAT_10014cf4) {
    uVar5 = _DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar5) {
      puVar9 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar6 = (undefined1 *)(uVar5 + _DAT_10014cf8);
      do {
        *puVar9 = 1;
        puVar9 = puVar9 + 1;
      } while (puVar9 != puVar6);
      uVar5 = (int)puVar6 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar5 << 4;
  }
  uVar3 = (undefined2)CONCAT31((int3)((uint)in_EAX >> 8),(char)((uint)in_EAX >> 8));
  puVar6 = (undefined1 *)CONCAT22(uVar3,uVar3);
  do {
    while( true ) {
      uVar5 = _DAT_10014b58;
      if (_DAT_10014b54 < _DAT_10014b58) {
        uVar5 = _DAT_10014b54;
      }
      iVar10 = _DAT_10014b50 + uVar5 * -4;
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *unaff_EDI = puVar6;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar11 = (undefined4 *)((int)unaff_EDI + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      puVar11 = (undefined4 *)((int)puVar11 + iVar10);
      for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar11 - _DAT_10014b74);
      _DAT_10014b58 = _DAT_10014b58 - uVar5;
      if (_DAT_10014b58 == 0) break;
      _DAT_10014b54 = _DAT_10014b54 - uVar5;
      if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar13 = (*_DAT_10015120)();
        return uVar13;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
LAB_10011ef0:
        puVar6 = unaff_retaddr;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar6 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar6 = 0;
        }
        return CONCAT44(unaff_retaddr,puVar6);
      }
      uVar8 = 0;
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar8 = extraout_ECX;
          uVar5 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar11 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar12 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar12 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar12 = puVar12 + 1;
              }
              puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b70);
            }
            for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar12 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar12 = puVar12 + 1;
            }
            (*DAT_10014b8c)(uVar5,uVar8);
            puVar12 = puVar12 + -0x4000;
            for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar12 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar12 = puVar12 + 1;
            }
            puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b70);
            for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar12 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar12 = puVar12 + 1;
              }
              puVar12 = (undefined4 *)((int)puVar12 + _DAT_10014b70);
            }
            _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar5,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto LAB_10011ef0;
        }
        _DAT_10014b50 = (uint)puVar2[1];
        _DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        puVar6 = unaff_retaddr;
        DAT_10014b64 = _DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    _DAT_10014b54 = _DAT_10014b54 - uVar5;
    _DAT_10014b58 = DAT_10014b64;
    if (_DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar13 = (*_DAT_10015120)();
      return uVar13;
    }
  } while( true );
}


/* SMACKW32.DLL 10011ab0 FUN_10011ab0 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x1000e8ef) */
/* WARNING: Removing unreachable block (ram,0x1000e923) */
/* WARNING: Removing unreachable block (ram,0x1000ed4f) */
/* WARNING: Removing unreachable block (ram,0x1000ed97) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall
FUN_10011ab0(undefined4 param_1,undefined4 param_2,ulonglong *param_3,int param_4,byte *param_5)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  uint *puVar5;
  ushort *puVar6;
  char cVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  undefined4 extraout_ECX;
  undefined4 uVar13;
  short sVar14;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar15;
  undefined4 *puVar16;
  uint *puVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  byte *in_stack_ffffffe4;
  
  _DAT_10014b94 = param_4;
  puVar16 = (undefined4 *)(param_4 + 0xd014);
  DAT_10014bd0 = CONCAT22(DAT_10014bd0._2_2_,(short)*(undefined4 *)(param_4 + 0xd010));
  puVar19 = &DAT_10014b00;
  iVar12 = 4;
  do {
    uVar8 = *puVar16;
    *puVar19 = uVar8;
    puVar3 = (undefined4 *)puVar16[1];
    puVar19[1] = puVar3;
    *puVar3 = uVar8;
    puVar3 = (undefined4 *)puVar16[2];
    puVar19[2] = puVar3;
    *puVar3 = uVar8;
    puVar3 = (undefined4 *)puVar16[3];
    puVar16 = puVar16 + 4;
    puVar19[3] = puVar3;
    puVar19 = puVar19 + 4;
    *puVar3 = uVar8;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  DAT_10014af0 = param_4 + 0x10;
  DAT_10014af4 = param_4 + 0x4010;
  DAT_10014af8 = param_4 + 0x8010;
  DAT_10014afc = param_4 + 0xc010;
  _DAT_10014b9c = *param_5 & 1 ^ 1;
  if ((param_5[2] & 0x80) == 0) {
    DAT_10014ba0 = 0;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_100114b0;
        _DAT_10014b44 = FUN_10011650;
        _DAT_10014b48 = FUN_100117d0;
        _DAT_10014b4c = FUN_10011920;
      }
      else {
        _DAT_10014b40 = (code *)0x10011500;
        _DAT_10014b44 = (code *)0x100116a0;
        _DAT_10014b48 = (code *)0x10011814;
        _DAT_10014b4c = (code *)0x10011970;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_10010210;
        _DAT_10014b44 = FUN_100103d0;
        _DAT_10014b48 = FUN_100117d0;
        _DAT_10014b4c = FUN_10010570;
      }
      else {
        _DAT_10014b40 = (code *)0x10010260;
        _DAT_10014b44 = (code *)0x10010420;
        _DAT_10014b48 = (code *)0x10011814;
        _DAT_10014b4c = (code *)0x100105c0;
      }
      _DAT_10014b98 = 1;
    }
  }
  else {
    DAT_10014ba0 = 1;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_1000f9b0;
        _DAT_10014b44 = FUN_1000fc80;
        _DAT_10014b48 = FUN_1000ff10;
        _DAT_10014b4c = FUN_10010060;
      }
      else {
        _DAT_10014b40 = (code *)0x1000fa00;
        _DAT_10014b44 = (code *)0x1000fcd0;
        _DAT_10014b48 = (code *)0x1000ff54;
        _DAT_10014b4c = (code *)0x100100b0;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_1000f1e0;
        _DAT_10014b44 = FUN_1000f500;
        _DAT_10014b48 = FUN_1000ff10;
        _DAT_10014b4c = FUN_1000f7f0;
      }
      else {
        _DAT_10014b40 = (code *)0x1000f230;
        _DAT_10014b44 = (code *)0x1000f550;
        _DAT_10014b48 = (code *)0x1000ff54;
        _DAT_10014b4c = (code *)0x1000f840;
      }
      _DAT_10014b98 = 1;
    }
  }
  if (_DAT_10014b9c == 0) {
    _DAT_10014b58 = *(uint *)(param_5 + 8);
    DAT_10014b60 = *(uint *)(param_5 + 0xc);
    _DAT_10014b5c = *(uint *)(param_5 + 0x10);
    _DAT_10014b74 = *(uint *)(param_5 + 0x14);
    _DAT_10014b50 = *(uint *)(param_5 + 0x18);
    _DAT_10014b78 = *(uint *)(param_5 + 0x1c);
    DAT_10014b64 = _DAT_10014b58;
    param_5[0x20] = 0;
    param_5[0x21] = 0;
    param_5[0x22] = 0;
    param_5[0x23] = 0;
    param_5[0x2c] = 0;
    param_5[0x2d] = 0;
    param_5[0x2e] = 0;
    param_5[0x2f] = 0;
    param_5[0x30] = 0;
    param_5[0x31] = 0;
    param_5[0x32] = 0;
    param_5[0x33] = 0;
    _DAT_10014cf8 = param_5 + 0x38;
    _DAT_10014cf4 = 0;
    DAT_10014cf0 = 0;
  }
  else {
    DAT_10014b8c = *(code **)(param_5 + 4);
    _DAT_10014b70 = (byte *)(uint)*(ushort *)(param_5 + 8);
    DAT_10014b90 = (ushort *)(param_5 + 10);
    if (_DAT_10014b9c == 0) {
LAB_10011ef0:
      pbVar18 = in_stack_ffffffe4;
      if ((_DAT_10014b9c & 1) == 0) {
        pbVar18 = _DAT_10014cf8 + (DAT_10014cf0 >> 4);
        *pbVar18 = 0;
      }
      return CONCAT44(in_stack_ffffffe4,pbVar18);
    }
    uVar13 = 0;
    in_stack_ffffffe4 = _DAT_10014b70;
    do {
      puVar6 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)(in_stack_ffffffe4,param_2);
        uVar13 = extraout_ECX;
        uVar8 = extraout_EDX_00;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar16 = *(undefined4 **)(DAT_10014b90 + 1);
          pbVar18 = *(byte **)(DAT_10014b90 + 3);
          for (uVar15 = (uint)DAT_10014b90[5]; uVar15 != 0; uVar15 = uVar15 - 1) {
            uVar10 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar10 = DAT_10014b64 * 2;
            }
            for (; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pbVar18 = *puVar16;
              puVar16 = puVar16 + 1;
              pbVar18 = pbVar18 + 4;
            }
            pbVar18 = pbVar18 + (int)_DAT_10014b70;
          }
          for (uVar15 = (uint)puVar6[6]; uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pbVar18 = *puVar16;
            puVar16 = puVar16 + 1;
            pbVar18 = pbVar18 + 4;
          }
          (*DAT_10014b8c)(uVar8,uVar13,param_3,0x10011df3);
          pbVar18 = pbVar18 + 0xffff0000;
          for (uVar15 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar15 != 0; uVar15 = uVar15 - 1) {
            *(undefined4 *)pbVar18 = *puVar16;
            puVar16 = puVar16 + 1;
            pbVar18 = pbVar18 + 4;
          }
          pbVar18 = pbVar18 + (int)_DAT_10014b70;
          for (uVar15 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar15 != 0; uVar15 = uVar15 - 1) {
            uVar10 = DAT_10014b64;
            if (DAT_10014ba0 != 0) {
              uVar10 = DAT_10014b64 * 2;
            }
            for (; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pbVar18 = *puVar16;
              puVar16 = puVar16 + 1;
              pbVar18 = pbVar18 + 4;
            }
            pbVar18 = pbVar18 + (int)_DAT_10014b70;
          }
          _DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
          DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
          _DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
          _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
          _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
          _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
          DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
          DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
          return CONCAT44(uVar8,(uint)*(ushort *)(extraout_EDX + 0x1e));
        }
        goto LAB_10011ef0;
      }
      _DAT_10014b50 = (uint)puVar6[1];
      _DAT_10014b58 = (uint)puVar6[2];
      _DAT_10014b5c = (uint)puVar6[3];
      _DAT_10014b74 = (uint)puVar6[4];
      _DAT_10014b78 = (uint)puVar6[5];
      DAT_10014b60 = (uint)puVar6[8];
      DAT_10014b90 = puVar6 + 9;
      DAT_10014b64 = _DAT_10014b58;
    } while (DAT_10014b60 == 0);
  }
  if ((DAT_10015370 < 2) && ((DAT_10015370 == 1 || (uVar15 = FUN_10012aae(), uVar15 < 2)))) {
    puVar5 = DAT_10014b38;
    puVar17 = (uint *)((int)param_3 + 4);
    _DAT_10015100 = FUN_1000e9e0;
    _DAT_10015110 = FUN_1000eb90;
    _DAT_10015120 = FUN_1000e8e0;
    uVar15 = *(uint *)(DAT_10014afc + ((uint)*param_3 & 0x3ff) * 4);
    bVar9 = (byte)uVar15;
    uVar10 = (uint)*param_3 >> (bVar9 & 0x1f);
    uVar8 = CONCAT31(0x1000e8,'!' - bVar9);
    puVar11 = (uint *)((uVar15 >> 8) + _DAT_10014b94);
    uVar15 = *puVar11;
    sVar14 = (short)uVar15;
    while (DAT_10014bc0 = (char)uVar8, (short)DAT_10014bd0 == sVar14) {
      cVar7 = DAT_10014bc0 + -1;
      if (cVar7 == '\0') {
        uVar10 = *puVar17;
        puVar17 = puVar17 + 1;
        cVar7 = ' ';
      }
      uVar8 = CONCAT31((int3)((uint)uVar8 >> 8),cVar7);
      uVar15 = uVar15 >> 0xd & 0xffff8;
      if ((uVar10 & 1) == 0) {
        uVar15 = 4;
      }
      puVar11 = (uint *)((int)puVar11 + uVar15);
      uVar15 = *puVar11;
      uVar10 = uVar10 >> 1;
      sVar14 = (short)uVar15;
    }
    uVar10 = CONCAT22((short)((uint)uVar8 >> 0x10),(short)(uVar15 >> 0x10));
    if (*DAT_10014b34 != uVar15) {
      uVar2 = *DAT_10014b34;
      DAT_10014b68 = uVar10;
      *DAT_10014b34 = uVar15;
      puVar11 = DAT_10014b3c;
      uVar15 = *puVar5;
      *puVar5 = uVar2;
      uVar10 = DAT_10014b68;
      *puVar11 = uVar15;
    }
    _DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar10 & 0xfc));
                    /* WARNING: Jumptable at 0x1000e9cd did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    uVar20 = (**(code **)(&DAT_10014b40 + (uVar10 & 3) * 4))();
    return uVar20;
  }
  puVar17 = DAT_10014b38;
  _DAT_10015100 = FUN_1000ee40;
  _DAT_10015110 = FUN_1000f010;
  _DAT_10015120 = FUN_1000ed40;
  uVar15 = *(uint *)(DAT_10014afc + ((uint)*param_3 & 0x3ff) * 4);
  DAT_10014bc0 = 'A' - (char)uVar15;
  puVar11 = (uint *)((uVar15 >> 8) + _DAT_10014b94);
  uVar10 = *puVar11;
  sVar14 = (short)uVar10;
  uVar4 = *param_3 >> (ulonglong)(uVar15 & 0xff);
  while ((short)DAT_10014bd0 == sVar14) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar15 = uVar10 >> 0xd & 0xffff8;
    if ((uVar4 & 1) == 0) {
      uVar15 = 4;
    }
    puVar11 = (uint *)((int)puVar11 + uVar15);
    uVar10 = *puVar11;
    uVar4 = uVar4 >> 1;
    sVar14 = (short)uVar10;
  }
  uVar15 = uVar10 >> 0x10;
  uVar10 = uVar10 & 0xffff | uVar15 << 0x10;
  if (*DAT_10014b34 != uVar10) {
    uVar2 = *DAT_10014b34;
    *DAT_10014b34 = uVar10;
    puVar11 = DAT_10014b3c;
    uVar10 = *puVar17;
    *puVar17 = uVar2;
    *puVar11 = uVar10;
  }
  _DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar15 & 0xfc));
                    /* WARNING: Jumptable at 0x1000ee39 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  uVar20 = (**(code **)(&DAT_10014b40 + (uVar15 & 3) * 4))();
  return uVar20;
}


/* SMACKW32.DLL 10011f30 FUN_10011f30 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x10011f94) */
/* WARNING: Removing unreachable block (ram,0x10011fb1) */
/* WARNING: Removing unreachable block (ram,0x1001226f) */
/* WARNING: Removing unreachable block (ram,0x100120c3) */
/* WARNING: Removing unreachable block (ram,0x1001228c) */
/* WARNING: Removing unreachable block (ram,0x10011fce) */
/* WARNING: Removing unreachable block (ram,0x10012435) */

void __cdecl
FUN_10011f30(uint *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined2 uVar9;
  ushort uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  
  DAT_10015150 = param_2;
  DAT_10015154 = param_3;
  DAT_10015158 = param_4;
  DAT_1001515c = param_5;
  DAT_10015160 = param_6;
  uVar12 = *param_1;
  puVar13 = param_1 + 1;
  DAT_10014bc0 = 0x20;
  if ((uVar12 & 1) != 0) {
    if ((uVar12 >> 1 & 1) == 0) {
      if ((uVar12 >> 2 & 1) == 0) {
        DAT_10014bc0 = 0x1d;
        DAT_10014b7c = param_3;
        FUN_1000e000();
        bVar2 = DAT_10014bc0;
        if (DAT_10015150 != 0) {
          DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
          if (DAT_1001515c < DAT_10014cfc) {
            DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
          }
          bVar8 = (byte)(uVar12 >> 4);
          puVar14 = DAT_10015160;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar12 = *puVar13;
            bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
            puVar13 = param_1 + 2;
            uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar12 = uVar12 >> 0xc;
          }
          while( true ) {
            *(byte *)puVar14 = bVar8;
            puVar14 = (uint *)((int)puVar14 + 1);
            if (DAT_10014cfc == puVar14) break;
            if (DAT_1001515c == puVar14) {
              puVar14 = DAT_10015158;
            }
            uVar5 = *DAT_10014b7c;
            puVar11 = DAT_10014b7c;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar5 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar5);
              uVar12 = uVar12 >> 1;
              uVar5 = *puVar11;
            }
            bVar8 = bVar8 + (char)uVar5;
          }
        }
      }
      else {
        DAT_10014bc0 = '\x1d';
        uVar12 = uVar12 >> 4;
        DAT_10014b7c = param_3;
        FUN_1000e000();
        DAT_10014bc0 = DAT_10014bc0 - 1;
        if (DAT_10014bc0 == 0) {
          uVar12 = *puVar13;
          puVar13 = param_1 + 2;
          DAT_10014bc0 = 0x20;
        }
        DAT_10014b80 = DAT_10015154 + 0x200;
        FUN_1000e000();
        bVar2 = DAT_10014bc0;
        if (DAT_10015150 != 0) {
          DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
          if (DAT_1001515c < DAT_10014cfc) {
            DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
          }
          bVar8 = (byte)(uVar12 >> 1);
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar12 = *puVar13;
            bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
            puVar13 = puVar13 + 1;
            uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar12 = uVar12 >> 9;
          }
          bVar3 = DAT_10014bc0;
          bVar2 = (byte)uVar12;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar12 = *puVar13;
            bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
            puVar13 = puVar13 + 1;
            uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar12 = uVar12 >> 8;
          }
          uVar9 = CONCAT11(bVar8,bVar2);
          puVar14 = DAT_10015160;
          while( true ) {
            *(undefined2 *)puVar14 = uVar9;
            puVar14 = (uint *)((int)puVar14 + 2);
            if (DAT_10014cfc == puVar14) break;
            if (DAT_1001515c == puVar14) {
              puVar14 = DAT_10015158;
            }
            uVar5 = *DAT_10014b7c;
            puVar11 = DAT_10014b7c;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar5 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar5);
              uVar12 = uVar12 >> 1;
              uVar5 = *puVar11;
            }
            uVar6 = *DAT_10014b80;
            puVar11 = DAT_10014b80;
            while ((uVar6 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar6 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar6);
              uVar12 = uVar12 >> 1;
              uVar6 = *puVar11;
            }
            uVar9 = CONCAT11((char)((ushort)uVar9 >> 8) + CARRY1((byte)uVar9,(byte)uVar5) +
                             (char)uVar6,(byte)uVar9 + (byte)uVar5);
          }
        }
      }
    }
    else if ((uVar12 >> 2 & 1) == 0) {
      DAT_10014bc0 = '\x1d';
      uVar12 = uVar12 >> 4;
      DAT_10014b7c = param_3;
      FUN_1000e000();
      DAT_10014bc0 = DAT_10014bc0 - 1;
      if (DAT_10014bc0 == 0) {
        uVar12 = *puVar13;
        puVar13 = param_1 + 2;
        DAT_10014bc0 = 0x20;
      }
      DAT_10014b80 = DAT_10015154 + 0x200;
      FUN_1000e000();
      bVar2 = DAT_10014bc0;
      if (DAT_10015150 != 0) {
        DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
        if (DAT_1001515c < DAT_10014cfc) {
          DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
        }
        bVar8 = (byte)(uVar12 >> 1);
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 9;
        }
        bVar3 = DAT_10014bc0;
        bVar2 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        uVar9 = CONCAT11(bVar8,bVar2);
        puVar14 = DAT_10015160;
        while( true ) {
          *(undefined2 *)puVar14 = uVar9;
          puVar14 = (uint *)((int)puVar14 + 2);
          if (DAT_10014cfc == puVar14) break;
          if (DAT_1001515c == puVar14) {
            puVar14 = DAT_10015158;
          }
          uVar5 = *DAT_10014b7c;
          puVar11 = DAT_10014b7c;
          while ((uVar5 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar5 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar5);
            uVar12 = uVar12 >> 1;
            uVar5 = *puVar11;
          }
          uVar6 = *DAT_10014b80;
          puVar11 = DAT_10014b80;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          uVar9 = CONCAT11((char)((ushort)uVar9 >> 8) + (char)uVar6,(char)uVar9 + (char)uVar5);
        }
      }
    }
    else {
      DAT_10014bc0 = '\x1d';
      uVar12 = uVar12 >> 4;
      DAT_10014b7c = param_3;
      FUN_1000e0a0();
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar12 = *puVar13;
        puVar13 = param_1 + 2;
        DAT_10014bc0 = ' ';
      }
      uVar12 = uVar12 >> 1;
      DAT_10014b80 = DAT_10015154 + 0x200;
      FUN_1000e0a0();
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar12 = *puVar13;
        puVar13 = puVar13 + 1;
        DAT_10014bc0 = ' ';
      }
      uVar12 = uVar12 >> 1;
      DAT_10014b84 = DAT_10015154 + 0x400;
      FUN_1000e0a0();
      DAT_10014bc0 = DAT_10014bc0 - 1;
      if (DAT_10014bc0 == 0) {
        uVar12 = *puVar13;
        puVar13 = puVar13 + 1;
        DAT_10014bc0 = 0x20;
      }
      DAT_10014b88 = DAT_10015154 + 0x600;
      FUN_1000e0a0();
      bVar2 = DAT_10014bc0;
      if (DAT_10015150 != 0) {
        DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
        if (DAT_1001515c < DAT_10014cfc) {
          DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
        }
        bVar8 = (byte)(uVar12 >> 1);
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 9;
        }
        bVar3 = DAT_10014bc0;
        bVar2 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        bVar4 = DAT_10014bc0;
        bVar3 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar3 = bVar3 | (byte)(uVar12 << (bVar4 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar4 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        bVar1 = DAT_10014bc0;
        bVar4 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar4 = bVar4 | (byte)(uVar12 << (bVar1 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(bVar8,bVar2),bVar3),bVar4);
        puVar14 = DAT_10015160;
        while( true ) {
          *puVar14 = uVar5;
          puVar14 = puVar14 + 1;
          if (DAT_10014cfc == puVar14) break;
          if (DAT_1001515c == puVar14) {
            puVar14 = DAT_10015158;
          }
          uVar6 = *DAT_10014b7c;
          puVar11 = DAT_10014b7c;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          uVar7 = *DAT_10014b80;
          puVar11 = DAT_10014b80;
          while ((uVar7 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar7 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar7);
            uVar12 = uVar12 >> 1;
            uVar7 = *puVar11;
          }
          uVar10 = CONCAT11((char)(uVar5 >> 8) + CARRY1((byte)uVar5,(byte)uVar6) + (char)uVar7,
                            (byte)uVar5 + (byte)uVar6);
          uVar6 = *DAT_10014b84;
          puVar11 = DAT_10014b84;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          bVar2 = (byte)(uVar5 >> 0x10);
          uVar7 = *DAT_10014b88;
          puVar11 = DAT_10014b88;
          while ((uVar7 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar7 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar7);
            uVar12 = uVar12 >> 1;
            uVar7 = *puVar11;
          }
          uVar5 = (uint)uVar10 |
                  CONCAT22(uVar10,CONCAT11((char)(uVar5 >> 0x18) + CARRY1(bVar2,(byte)uVar6) +
                                           (char)uVar7,bVar2 + (byte)uVar6)) << 0x10;
        }
      }
    }
  }
  return;
}


/* SMACKW32.DLL 10012740 FUN_10012740 | reconstructed */

undefined8 __fastcall FUN_10012740(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  return CONCAT44(param_2,((uint)(param_3 * param_4) >> 8) + 0x20);
}


/* SMACKW32.DLL 10012760 FUN_10012760 | reconstructed */

undefined8 __fastcall FUN_10012760(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  
  if (*(char *)(param_3 + 0x20) == '\0') {
    psVar5 = *(short **)(param_3 + 0x34);
    if (*(char *)(param_3 + 0x21) == '\0') {
      if (*(char *)(param_3 + 0x22) == '\0') {
        psVar5 = (short *)(param_3 + 0x38);
        *(undefined1 *)(param_3 + 0x22) = 1;
      }
      uVar4 = *(uint *)(param_3 + 0x2c);
      uVar3 = *(uint *)(param_3 + 0x30);
      if (uVar3 < *(uint *)(param_3 + 0x28)) {
        if ((char)*psVar5 == '\0') {
          while ((char)*psVar5 == '\0') {
            psVar5 = (short *)((int)psVar5 + 1);
            for (uVar4 = uVar4 + 0x40; *(uint *)(param_3 + 0x24) <= uVar4;
                uVar4 = uVar4 - *(int *)(param_3 + 0x24)) {
              uVar3 = uVar3 + 4;
              if (*(uint *)(param_3 + 0x28) <= uVar3) goto LAB_10012862;
            }
          }
          *(uint *)(param_3 + 0x30) = uVar3;
        }
        *param_4 = uVar4;
        param_4[1] = uVar3;
        param_4[3] = 4;
        param_4[2] = 0;
LAB_100127de:
        do {
          psVar6 = psVar5;
          uVar4 = uVar4 + 0x40;
          if (*(uint *)(param_3 + 0x24) <= uVar4) {
            iVar1 = uVar4 - *(int *)(param_3 + 0x24);
            *(int *)(param_3 + 0x2c) = iVar1;
            if (iVar1 != 0) {
              *(undefined1 *)(param_3 + 0x21) = 1;
            }
            param_4[2] = param_4[2] - (iVar1 + -0x40);
            *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 4;
            goto LAB_10012813;
          }
          psVar5 = (short *)((int)psVar6 + 1);
          param_4[2] = param_4[2] + 0x40;
        } while (*(char *)psVar5 != '\0');
        *(uint *)(param_3 + 0x2c) = uVar4;
LAB_10012813:
        uVar2 = 1;
        *(char **)(param_3 + 0x34) = (char *)((int)psVar6 + 1);
        goto LAB_1001286a;
      }
    }
    else if (*(uint *)(param_3 + 0x30) < *(uint *)(param_3 + 0x28)) {
      param_4[1] = *(uint *)(param_3 + 0x30);
      *param_4 = 0;
      uVar4 = *(uint *)(param_3 + 0x2c);
      if (uVar4 < *(uint *)(param_3 + 0x24)) {
        *(undefined1 *)(param_3 + 0x21) = 0;
        param_4[2] = uVar4;
        if (*psVar5 != 0) goto LAB_100127de;
      }
      else {
        uVar3 = *(uint *)(param_3 + 0x24);
        param_4[2] = uVar3;
        *(uint *)(param_3 + 0x2c) = uVar4 - uVar3;
        *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 4;
      }
      param_4[3] = 4;
      uVar2 = 1;
      goto LAB_1001286a;
    }
LAB_10012862:
    *(char *)(param_3 + 0x20) = '\x01';
  }
  uVar2 = 0;
LAB_1001286a:
  return CONCAT44(param_2,uVar2);
}


/* SMACKW32.DLL 10012880 FUN_10012880 | reconstructed */

void __cdecl FUN_10012880(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  uint uVar4;
  
  DAT_10014bd0._0_2_ = (short)param_1[0x3404];
  uVar3 = CONCAT11(*param_2,*param_2);
  *(undefined2 *)((int)param_1 + 0xd026) = uVar3;
  *(undefined2 *)((int)param_1 + 0xd036) = uVar3;
  puVar2 = (uint *)((int)param_1 + *param_1 + 0xd068);
  for (uVar4 = (uint)param_1[1] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      *(ushort *)((int)puVar2 + 2) = CONCAT11(param_2[uVar1 >> 8 & 0xff],param_2[uVar1 & 0xff]);
    }
    puVar2 = puVar2 + 1;
  }
  puVar2 = (uint *)((int)param_1 + *param_1 + param_1[1] + 0xd068);
  for (uVar4 = (uint)param_1[2] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      *(ushort *)((int)puVar2 + 2) = CONCAT11(param_2[uVar1 >> 8 & 0xff],param_2[uVar1 & 0xff]);
    }
    puVar2 = puVar2 + 1;
  }
  puVar2 = (uint *)((int)param_1 + *param_1 + param_1[1] + param_1[2] + 0xd068);
  for (uVar4 = (uint)param_1[3] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if (((short)DAT_10014bd0 != (short)uVar1) && ((uVar1 & 3) == 3)) {
      *(undefined1 *)((int)puVar2 + 3) = param_2[uVar1 >> 8 & 0xff];
    }
    puVar2 = puVar2 + 1;
  }
  return;
}


/* SMACKW32.DLL 10012960 FUN_10012960 | reconstructed */

void __cdecl FUN_10012960(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  
  DAT_10014bd0._0_2_ = (short)param_1[0x3404];
  uVar2 = CONCAT11(*param_2,*param_2);
  *(undefined2 *)((int)param_1 + 0xd026) = uVar2;
  *(undefined2 *)((int)param_1 + 0xd036) = uVar2;
  puVar4 = (uint *)((int)param_1 + *param_1 + 0xd068);
  for (uVar3 = (uint)param_1[1] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      param_2[uVar1 & 0xff] = 1;
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  puVar4 = (uint *)((int)param_1 + *param_1 + param_1[1] + 0xd068);
  for (uVar3 = (uint)param_1[2] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      param_2[uVar1 & 0xff] = 1;
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  puVar4 = (uint *)((int)param_1 + *param_1 + param_1[1] + param_1[2] + 0xd068);
  for (uVar3 = (uint)param_1[3] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if (((short)DAT_10014bd0 != (short)uVar1) && ((uVar1 & 3) == 3)) {
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  return;
}


/* SMACKW32.DLL 10012a37 FUN_10012a37 | reconstructed */

void __cdecl FUN_10012a37(undefined2 *param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = 0x100;
  do {
    uVar1 = *param_2;
    uVar2 = (ushort)(uVar1 >> 0x10);
    param_2 = (uint *)((int)param_2 + 3);
    *param_1 = (short)(CONCAT22((ushort)(byte)((((uVar1 >> 8 & 0xff) >> 3) << 0x1b) >> 0x1b) |
                                (ushort)(((uint)CONCAT21(uVar2,(byte)uVar1 >> 3) << 0x15) >> 0x10),
                                (uVar2 >> 3) << 0xb) >> 0xb);
    param_1 = param_1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


/* SMACKW32.DLL 10012a75 FUN_10012a75 | reconstructed */

void __cdecl FUN_10012a75(undefined2 *param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = 0x100;
  do {
    uVar1 = *param_2;
    uVar2 = (ushort)(uVar1 >> 0x10);
    param_2 = (uint *)((int)param_2 + 3);
    *param_1 = (short)(CONCAT22((ushort)(byte)((((uVar1 >> 8 & 0xff) >> 2) << 0x1a) >> 0x1a) |
                                (ushort)(((uint)CONCAT21(uVar2,(byte)uVar1 >> 3) << 0x16) >> 0x10),
                                (uVar2 >> 2) << 10) >> 0xb);
    param_1 = param_1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


/* SMACKW32.DLL 10012aae FUN_10012aae | reconstructed */

/* WARNING: Removing unreachable block (ram,0x10012afd) */

void FUN_10012aae(void)

{
  uint uVar1;
  int iVar2;
  byte in_ID;
  
  if (((DAT_10015374 & 2) == 0) &&
     (DAT_10015374 = DAT_10015374 | 2, uVar1 = (uint)((in_ID & 1) != 0),
     (uint)(uVar1 != 1) * 0x200000 != uVar1 * 0x200000)) {
    iVar2 = cpuid_Version_info(1);
    DAT_10015374 = DAT_10015374 | *(uint *)(iVar2 + 8) >> 0x17 & 1;
  }
  DAT_10015370 = 1;
  if (DAT_10015374 == 3) {
    DAT_10015370 = 2;
  }
  return;
}


/* SMACKW32.DLL 10012b27 FUN_10012b27 | reconstructed */

bool __cdecl FUN_10012b27(uint param_1)

{
  int iVar1;
  
  if (param_1 < 2) {
    if (param_1 == 1) {
      DAT_10015374 = DAT_10015374 & 0xfffffffb;
    }
    else {
      DAT_10015374 = DAT_10015374 | 4;
    }
  }
  iVar1 = FUN_10012aae();
  return iVar1 == 2;
}


