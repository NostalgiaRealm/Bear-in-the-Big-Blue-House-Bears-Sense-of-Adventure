/* BEAR.EXE 0049314d FUN_0049314d | reconstructed */

UINT FUN_0049314d(byte *param_1,int *param_2)

{
  uint uVar1;
  ushort *puVar2;
  LPSIZE ptVar3;
  byte bVar4;
  HWND pHVar5;
  HDC pHVar6;
  int iVar7;
  HGDIOBJ pvVar8;
  tagSIZE *psizl;
  BITMAPINFO local_4b4 [24];
  tagTEXTMETRICA local_8c;
  RECT local_54;
  HDC local_44;
  HGDIOBJ local_40;
  int local_3c;
  LPSIZE local_38;
  LPSIZE local_34;
  HBITMAP local_30;
  HDC local_2c;
  ushort *local_28;
  UINT local_24;
  tagSIZE local_20;
  int local_18;
  UINT local_14;
  ushort *local_10;
  LPSIZE local_c;
  ushort *local_8;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if (param_2 == (int *)0x0 || param_1 == (byte *)0x0) {
    FUN_00496897(0x57);
    local_24 = 0;
  }
  else {
    local_30 = (HBITMAP)0x0;
    local_34 = (LPSIZE)0x0;
    local_40 = (HGDIOBJ)0x0;
    local_10 = (ushort *)0x0;
    local_24 = 0;
    local_28 = (ushort *)0x0;
    pHVar5 = GetDesktopWindow();
    local_2c = GetDC(pHVar5);
    pHVar6 = CreateCompatibleDC(local_2c);
    local_44 = pHVar6;
    if ((local_2c != (HDC)0x0) && (pHVar6 != (HDC)0x0)) {
      local_40 = SelectObject(pHVar6,param_1);
      FUN_004968e6(&local_8c,0x38);
      GetTextMetricsA(pHVar6,&local_8c);
      if ((local_8c.tmPitchAndFamily & 4) != 0) {
        psizl = &local_20;
        local_20.cx = 0;
        local_20.cy = 0;
        iVar7 = FUN_00494b8f((uint *)"W_y,|\'");
        GetTextExtentPoint32A(pHVar6,"W_y,|\'",iVar7,psizl);
        local_20.cx = 0;
        local_34 = (LPSIZE)FUN_00473000(0x800,(uint *)"sgdi.cpp",0x237,0);
        local_8 = (ushort *)0x0;
        local_c = local_34;
        do {
          param_1._0_2_ = (ushort)(byte)local_8;
          GetTextExtentPoint32A(pHVar6,(LPCSTR)&param_1,1,local_c);
          uVar1 = local_c->cx + 1;
          if (local_20.cx <= (int)uVar1) {
            local_20.cx = uVar1;
          }
          iVar7 = local_c->cy + 1;
          if (local_20.cy <= iVar7) {
            local_20.cy = iVar7;
          }
          local_8 = (ushort *)((int)local_8 + 1);
          local_c = local_c + 1;
        } while ((int)local_8 < 0x100);
        if ((local_20.cx != 0) && (local_20.cy != 0)) {
          if ((local_20.cx & 3U) != 0) {
            local_20.cx = local_20.cx + (4 - (local_20.cx & 3U));
          }
          local_18 = local_20.cx << 4;
          local_14 = local_20.cy << 4;
          FUN_004968e6(local_4b4,0x428);
          local_4b4[0].bmiHeader.biWidth = local_18;
          local_4b4[0].bmiHeader.biHeight = local_14;
          local_4b4[0].bmiHeader.biSize = 0x28;
          local_4b4[0].bmiHeader.biPlanes = 1;
          local_4b4[0].bmiHeader.biBitCount = 1;
          local_4b4[0].bmiHeader.biCompression = 0;
          local_30 = CreateDIBitmap(pHVar6,&local_4b4[0].bmiHeader,0,(void *)0x0,local_4b4,0);
          if (local_30 != (HBITMAP)0x0) {
            local_38 = SelectObject(pHVar6,local_30);
            pvVar8 = GetStockObject(0);
            param_1 = SelectObject(pHVar6,pvVar8);
            pvVar8 = GetStockObject(6);
            local_10 = SelectObject(pHVar6,pvVar8);
            Rectangle(pHVar6,0,0,local_18,local_14);
            SelectObject(pHVar6,param_1);
            SelectObject(pHVar6,local_10);
            SetTextAlign(pHVar6,0);
            SetTextColor(pHVar6,0);
            SetBkColor(pHVar6,0xffffff);
            SetBkMode(pHVar6,2);
            local_c = (LPSIZE)CONCAT22(local_c._2_2_,DAT_004bc590);
            local_8 = (ushort *)0x0;
            do {
              local_3c = 0;
              local_10 = (ushort *)((int)local_8 + 1);
              param_1 = (byte *)CONCAT31(param_1._1_3_,(char)local_8 << 4);
              do {
                pHVar6 = local_44;
                local_54.top = (int)local_8 * local_20.cy;
                local_54.bottom = local_20.cy * (int)local_10;
                local_c = (LPSIZE)CONCAT31(local_c._1_3_,(char)local_3c + (char)param_1);
                local_54.left = local_3c * local_20.cx;
                local_3c = local_3c + 1;
                local_54.right = local_20.cx * local_3c;
                ExtTextOutA(local_44,local_54.left + 1,local_54.top + 1,2,&local_54,(LPCSTR)&local_c
                            ,1,(INT *)0x0);
              } while (local_3c < 0x10);
              local_8 = local_10;
            } while ((int)local_10 < 0x10);
            SelectObject(pHVar6,local_38);
            param_1 = (byte *)(local_18 * local_14);
            local_10 = FUN_00473000((int)param_1 / 8,(uint *)"sgdi.cpp",0x27f,0);
            iVar7 = GetDIBits(pHVar6,local_30,0,local_14,local_10,local_4b4,0);
            if (iVar7 != 0) {
              local_28 = FUN_00473000((uint)param_1,(uint *)"sgdi.cpp",0x284,0);
              param_1 = (byte *)((int)((local_14 - 1) * local_18) / 8 + (int)local_10);
              local_8 = local_28;
              if (0 < (int)local_14) {
                local_38 = (LPSIZE)(local_18 / 8);
                local_24 = local_14;
                do {
                  ptVar3 = local_38;
                  if (0 < (int)local_38) {
                    do {
                      local_c = ptVar3;
                      iVar7 = 0x80;
                      do {
                        bVar4 = (byte)iVar7;
                        puVar2 = (ushort *)((int)local_8 + 1);
                        iVar7 = iVar7 >> 1;
                        *(char *)local_8 = -((*param_1 & bVar4) != 0);
                        local_8 = puVar2;
                      } while (iVar7 != 0);
                      param_1 = param_1 + 1;
                      local_c = (LPSIZE)((int)&local_c[-1].cy + 3);
                      ptVar3 = local_c;
                    } while (local_c != (LPSIZE)0x0);
                  }
                  param_1 = param_1 + local_18 / -4;
                  local_24 = local_24 - 1;
                } while (local_24 != 0);
              }
              local_24 = FUN_00492ab5((undefined4 *)local_28,local_18,local_14,8,local_20.cx,
                                      local_20.cy,&local_34->cx,param_2);
            }
          }
        }
      }
    }
    if (local_28 != (ushort *)0x0) {
      FUN_004738ac(local_28,(uint *)"sgdi.cpp",0x29f);
    }
    if (local_10 != (ushort *)0x0) {
      FUN_004738ac(local_10,(uint *)"sgdi.cpp",0x2a1);
    }
    if (local_34 != (LPSIZE)0x0) {
      FUN_004738ac(local_34,(uint *)"sgdi.cpp",0x2a3);
    }
    if ((pHVar6 != (HDC)0x0) && (local_40 != (HGDIOBJ)0x0)) {
      SelectObject(pHVar6,local_40);
    }
    if (local_30 != (HBITMAP)0x0) {
      DeleteObject(local_30);
    }
    if (pHVar6 != (HDC)0x0) {
      DeleteDC(pHVar6);
    }
    if (local_2c != (HDC)0x0) {
      pHVar6 = local_2c;
      pHVar5 = GetDesktopWindow();
      ReleaseDC(pHVar5,pHVar6);
    }
  }
  return local_24;
}

