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

