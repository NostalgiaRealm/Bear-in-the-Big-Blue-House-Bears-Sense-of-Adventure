/* Tibere.exe 0048de0b FUN_0048de0b | reconstructed */

UINT FUN_0048de0b(byte *param_1,int *param_2)

{
  uint uVar1;
  LPSIZE ptVar2;
  byte bVar3;
  HWND pHVar4;
  HDC pHVar5;
  int iVar6;
  HGDIOBJ pvVar7;
  tagSIZE *psizl;
  BITMAPINFO local_4ac [24];
  tagTEXTMETRICA local_84;
  RECT local_4c;
  LPSIZE local_3c;
  HGDIOBJ local_38;
  HGDIOBJ local_34;
  HDC local_30;
  HBITMAP local_2c;
  UINT local_28;
  LPSIZE local_24;
  HGDIOBJ local_20;
  tagSIZE local_1c;
  int local_14;
  UINT local_10;
  undefined4 local_c;
  LPSIZE local_8;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if (param_2 == (int *)0x0 || param_1 == (byte *)0x0) {
    FUN_00491410(0x57);
    return 0;
  }
  local_2c = (HBITMAP)0x0;
  local_38 = (HGDIOBJ)0x0;
  local_28 = 0;
  pHVar4 = GetDesktopWindow();
  local_30 = GetDC(pHVar4);
  pHVar5 = CreateCompatibleDC(local_30);
  if (local_30 != (HDC)0x0) {
    if (pHVar5 == (HDC)0x0) goto LAB_0048e205;
    local_38 = SelectObject(pHVar5,param_1);
    FUN_0049145f(&local_84,0x38);
    GetTextMetricsA(pHVar5,&local_84);
    if ((local_84.tmPitchAndFamily & 4) != 0) {
      psizl = &local_1c;
      local_1c.cx = 0;
      local_1c.cy = 0;
      iVar6 = FUN_0048f43e((uint *)"W_y,|\'");
      GetTextExtentPoint32A(pHVar5,"W_y,|\'",iVar6,psizl);
      local_1c.cx = 0;
      local_3c = (LPSIZE)FUN_0046f980(0x800,(uint *)"sgdi.cpp",0x237,0);
      local_8 = (LPSIZE)0x0;
      local_c = local_3c;
      do {
        param_1._0_3_ = CONCAT12(local_8._0_1_,param_1._0_2_);
        param_1 = (byte *)(uint)(uint3)param_1;
        GetTextExtentPoint32A(pHVar5,(LPCSTR)((int)&param_1 + 2),1,local_c);
        uVar1 = local_c->cx + 1;
        if (local_1c.cx <= (int)uVar1) {
          local_1c.cx = uVar1;
        }
        iVar6 = local_c->cy + 1;
        if (local_1c.cy <= iVar6) {
          local_1c.cy = iVar6;
        }
        local_8 = (LPSIZE)((int)&local_8->cx + 1);
        local_c = local_c + 1;
      } while ((int)local_8 < 0x100);
      if ((local_1c.cx != 0) && (local_1c.cy != 0)) {
        if ((local_1c.cx & 3U) != 0) {
          local_1c.cx = local_1c.cx + (4 - (local_1c.cx & 3U));
        }
        local_14 = local_1c.cx << 4;
        local_10 = local_1c.cy << 4;
        FUN_0049145f(local_4ac,0x428);
        local_4ac[0].bmiHeader.biWidth = local_14;
        local_4ac[0].bmiHeader.biHeight = local_10;
        local_4ac[0].bmiHeader.biSize = 0x28;
        local_4ac[0].bmiHeader.biPlanes = 1;
        local_4ac[0].bmiHeader.biBitCount = 1;
        local_4ac[0].bmiHeader.biCompression = 0;
        local_2c = CreateDIBitmap(pHVar5,&local_4ac[0].bmiHeader,0,(void *)0x0,local_4ac,0);
        if (local_2c != (HBITMAP)0x0) {
          local_34 = SelectObject(pHVar5,local_2c);
          pvVar7 = GetStockObject(0);
          param_1 = SelectObject(pHVar5,pvVar7);
          pvVar7 = GetStockObject(6);
          local_20 = SelectObject(pHVar5,pvVar7);
          Rectangle(pHVar5,0,0,local_14,local_10);
          SelectObject(pHVar5,param_1);
          SelectObject(pHVar5,local_20);
          SetTextAlign(pHVar5,0);
          SetTextColor(pHVar5,0);
          SetBkColor(pHVar5,0xffffff);
          SetBkMode(pHVar5,2);
          local_8 = (LPSIZE)0x0;
          local_c = (LPSIZE)CONCAT22(DAT_004b6584,(undefined2)local_c);
          do {
            local_20 = (HGDIOBJ)0x0;
            param_1 = (byte *)CONCAT13((char)local_8 << 4,(uint3)param_1);
            local_24 = (LPSIZE)((int)&local_8->cx + 1);
            do {
              local_4c.top = (int)local_8 * local_1c.cy;
              local_c._0_3_ = CONCAT12(param_1._3_1_ + (char)local_20,(undefined2)local_c);
              local_4c.left = (int)local_20 * local_1c.cx;
              local_20 = (HGDIOBJ)((int)local_20 + 1);
              local_4c.right = (int)local_20 * local_1c.cx;
              local_4c.bottom = (int)local_24 * local_1c.cy;
              ExtTextOutA(pHVar5,local_4c.left + 1,local_4c.top + 1,2,&local_4c,
                          (LPCSTR)((int)&local_c + 2),1,(INT *)0x0);
            } while ((int)local_20 < 0x10);
            local_8 = local_24;
          } while ((int)local_24 < 0x10);
          SelectObject(pHVar5,local_34);
          param_1 = (byte *)(local_10 * local_14);
          local_24 = (LPSIZE)FUN_0046f980((int)param_1 / 8,(uint *)"sgdi.cpp",0x27f,0);
          iVar6 = GetDIBits(pHVar5,local_2c,0,local_10,local_24,local_4ac,0);
          if (iVar6 != 0) {
            local_8 = (LPSIZE)FUN_0046f980((uint)param_1,(uint *)"sgdi.cpp",0x284,0);
            param_1 = (byte *)((int)((local_10 - 1) * local_14) / 8 + (int)local_24);
            local_c = local_8;
            if (0 < (int)local_10) {
              local_34 = (HGDIOBJ)(local_14 / 8);
              local_28 = local_10;
              do {
                pvVar7 = local_34;
                if (0 < (int)local_34) {
                  do {
                    local_20 = pvVar7;
                    iVar6 = 0x80;
                    do {
                      bVar3 = (byte)iVar6;
                      ptVar2 = (LPSIZE)((int)&local_c->cx + 1);
                      iVar6 = iVar6 >> 1;
                      *(char *)&local_c->cx = -((*param_1 & bVar3) != 0);
                      local_c = ptVar2;
                    } while (iVar6 != 0);
                    param_1 = param_1 + 1;
                    local_20 = (HGDIOBJ)((int)local_20 + -1);
                    pvVar7 = local_20;
                  } while (local_20 != (HGDIOBJ)0x0);
                }
                param_1 = param_1 + local_14 / -4;
                local_28 = local_28 - 1;
              } while (local_28 != 0);
            }
            local_28 = FUN_0048d7dd((undefined4 *)local_8,local_14,local_10,8,local_1c.cx,
                                    local_1c.cy,&local_3c->cx,param_2);
            if (local_8 != (LPSIZE)0x0) {
              FUN_00470210(local_8,(uint *)"sgdi.cpp",0x29f);
            }
          }
          if (local_24 != (LPSIZE)0x0) {
            FUN_00470210(local_24,(uint *)"sgdi.cpp",0x2a1);
          }
        }
      }
      if (local_3c != (LPSIZE)0x0) {
        FUN_00470210(local_3c,(uint *)"sgdi.cpp",0x2a3);
      }
    }
  }
  if ((pHVar5 != (HDC)0x0) && (local_38 != (HGDIOBJ)0x0)) {
    SelectObject(pHVar5,local_38);
  }
  if (local_2c != (HBITMAP)0x0) {
    DeleteObject(local_2c);
  }
  if (pHVar5 != (HDC)0x0) {
    DeleteDC(pHVar5);
  }
LAB_0048e205:
  if (local_30 != (HDC)0x0) {
    pHVar5 = local_30;
    pHVar4 = GetDesktopWindow();
    ReleaseDC(pHVar4,pHVar5);
  }
  return local_28;
}

