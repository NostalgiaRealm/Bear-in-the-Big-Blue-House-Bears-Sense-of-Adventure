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

