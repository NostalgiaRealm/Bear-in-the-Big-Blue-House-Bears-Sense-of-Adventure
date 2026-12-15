/* BEAR.EXE 00490151 FUN_00490151 | reconstructed */

undefined4
FUN_00490151(HINSTANCE param_1,char *param_2,LPCSTR param_3,WNDPROC param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  char *lpClassName;
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  FARPROC pFVar3;
  undefined3 extraout_var_00;
  HDC hdc;
  undefined1 *puVar4;
  uint uVar5;
  int **ppiVar6;
  undefined4 local_250;
  byte local_249;
  byte local_1a4;
  undefined4 local_114 [9];
  int local_f0;
  undefined4 local_a8;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_94;
  undefined4 local_40;
  WNDCLASSA local_3c;
  int local_14;
  ushort *local_10;
  int local_c;
  ushort *local_8;
  
  if (((3 < param_5) - 1 &
      -(uint)(((*param_2 != '\0' && param_1 != (HINSTANCE)0x0) && param_2 != (char *)0x0) &&
             param_3 != (LPCSTR)0x0) & (param_5 < 1) - 1) == 0) {
    FUN_00496897(0x57);
    return 0;
  }
  DAT_004d1fa4 = 1;
  DAT_004d1fb0 = 0;
  if (DAT_004d1fac == (HCURSOR)0x0) {
    iVar2 = GetSystemMetrics(0xd);
    local_14 = iVar2;
    local_c = GetSystemMetrics(0xe);
    uVar5 = ((iVar2 + 0x1f) / 0x20) * local_c * 4;
    local_8 = FUN_00473000(uVar5,(uint *)"sdraw.cpp",0x8e,0);
    local_10 = FUN_00473000(uVar5,(uint *)"sdraw.cpp",0x8f,8);
    FUN_004968cd(local_8,uVar5,0xff);
    DAT_004d1fac = CreateCursor(param_1,0,0,local_14,local_c,local_8,local_10);
    FUN_004738ac(local_8,(uint *)"sdraw.cpp",0x98);
    FUN_004738ac(local_10,(uint *)"sdraw.cpp",0x99);
  }
  lpClassName = param_2;
  FUN_004968e6(&local_3c,0x28);
  local_3c.lpfnWndProc = param_4;
  if (param_4 == (WNDPROC)0x0) {
    local_3c.lpfnWndProc = (WNDPROC)FUN_0048ffd1(0);
  }
  local_3c.hInstance = param_1;
  local_3c.hIcon = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_3c.hCursor = DAT_004d1fac;
  local_3c.hbrBackground = GetStockObject(4);
  local_3c.lpszClassName = lpClassName;
  RegisterClassA(&local_3c);
  bVar1 = FUN_004906c3();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    param_4 = (WNDPROC)0x8;
    param_2 = (char *)GetSystemMetrics(0);
    iVar2 = GetSystemMetrics(1);
  }
  else {
    param_4 = (WNDPROC)0x0;
    param_2 = (char *)param_6;
    iVar2 = param_7;
  }
  DAT_004d1fb4 = CreateWindowExA((DWORD)param_4,lpClassName,param_3,0x90000000,0,0,(int)param_2,
                                 iVar2,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
  if (DAT_004d1fb4 == (HWND)0x0) {
    return 0;
  }
  FUN_00490142(DAT_004d1fb4);
  FUN_00490129((uint)DAT_004d1fb4,2,0x4907a3);
  FUN_00490129((uint)DAT_004d1fb4,0x311,0x4907b3);
  FUN_00490129((uint)DAT_004d1fb4,0x30f,0x4907e0);
  FUN_00490110((uint)DAT_004d1fb4,0x2c,0x4907f5);
  FUN_00490036((uint)DAT_004d1fb4);
  if ((DAT_004d1fbc != (HMODULE)0x0) ||
     (DAT_004d1fbc = LoadLibraryA("ddraw.dll"), DAT_004d1fbc != (HMODULE)0x0)) {
    pFVar3 = GetProcAddress(DAT_004d1fbc,"DirectDrawCreate");
    if (pFVar3 != (FARPROC)0x0) {
      (*pFVar3)(0,&DAT_004d1fc0,0);
    }
    if (DAT_004d1fc0 == (int *)0x0) goto LAB_00490400;
    bVar1 = FUN_004906c3();
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      (**(code **)(*DAT_004d1fc0 + 0x50))(DAT_004d1fc0,DAT_004d1fb4,0x11);
      (**(code **)(*DAT_004d1fc0 + 0x54))(DAT_004d1fc0,param_6,param_7,param_8);
    }
    else {
      (**(code **)(*DAT_004d1fc0 + 0x50))(DAT_004d1fc0,DAT_004d1fb4,8);
    }
    DAT_004cb2b8 = param_8;
    DAT_004cb2c0 = param_6;
    DAT_004cb2c4 = param_7;
  }
  if (DAT_004d1fc0 != (int *)0x0) {
    DAT_004d1fa0 = 0;
    FUN_004968e6(&local_250,0x13c);
    local_250 = 0x13c;
    iVar2 = (**(code **)(*DAT_004d1fc0 + 0x2c))(DAT_004d1fc0,&local_250,0);
    if (((iVar2 == 0) && ((local_249 & 0x80) != 0)) && ((local_1a4 & 0x80) != 0)) {
      DAT_004d1fa0 = 1;
    }
    FUN_004968e6(&local_a8,0x6c);
    local_a8 = 0x6c;
    local_a4 = 1;
    local_40 = 0x200;
    if (param_5 == 2) {
      local_a4 = 0x21;
      local_94 = 1;
      local_40 = 0x218;
    }
    iVar2 = (**(code **)(*DAT_004d1fc0 + 0x18))(DAT_004d1fc0,&local_a8,&DAT_004d23e0,0);
    if (iVar2 != 0) {
      return 0;
    }
    if (param_5 == 2) {
      FUN_004968e6(&param_1,4);
      param_1 = (HINSTANCE)0x4;
      if (DAT_004d23e0 != (int *)0x0) {
        (**(code **)(*DAT_004d23e0 + 0x30))(DAT_004d23e0,&param_1,&DAT_004d23e4);
      }
    }
    if (param_5 == 3) {
      FUN_004968e6(&local_a8,0x6c);
      local_a0 = param_7;
      local_9c = param_6;
      local_a8 = 0x6c;
      local_a4 = 7;
      local_40 = 0x840;
      (**(code **)(*DAT_004d1fc0 + 0x18))(DAT_004d1fc0,&local_a8,&DAT_004d23e8,0);
    }
    if (DAT_004d23e0 == (int *)0x0) {
      return 0;
    }
    if ((param_5 == 2) && (DAT_004d23e4 == 0)) {
      return 0;
    }
    if ((param_5 == 3) && (DAT_004d23e8 == 0)) {
      return 0;
    }
    FUN_004968e6(local_114,0x6c);
    local_114[0] = 0x6c;
    iVar2 = (**(code **)(*DAT_004d23e0 + 100))(DAT_004d23e0,0,local_114,1,0);
    if (local_f0 == 0) {
      if ((iVar2 != -0x7789fe3e) && (iVar2 != -0x7789fde4)) {
        FUN_004968e6(&local_a8,0x6c);
        local_a0 = param_7;
        local_9c = param_6;
        local_a8 = 0x6c;
        local_a4 = 7;
        local_40 = 0x840;
        (**(code **)(*DAT_004d1fc0 + 0x18))(DAT_004d1fc0,&local_a8,&DAT_004d23ec,0);
      }
    }
    else {
      (**(code **)(*DAT_004d23e0 + 0x80))(DAT_004d23e0,local_f0);
    }
    if (param_8 == 8) {
      hdc = GetDC((HWND)0x0);
      GetSystemPaletteEntries(hdc,0,0x100,(LPPALETTEENTRY)&DAT_004d1fc8);
      ReleaseDC((HWND)0x0,hdc);
      puVar4 = &DAT_004d1ff3;
      do {
        *puVar4 = 5;
        puVar4 = puVar4 + 4;
      } while ((int)puVar4 < 0x4d23a3);
      (**(code **)(*DAT_004d1fc0 + 0x14))(DAT_004d1fc0,0x4c,&DAT_004d1fc8,&DAT_004d1fc4,0);
      if (DAT_004d1fc4 == 0) {
        FUN_00490a75();
        return 0;
      }
      FUN_004906f8();
    }
    iVar2 = 0;
    ppiVar6 = &DAT_004d23e0;
    do {
      if ((*ppiVar6 != (int *)0x0) && (FUN_004909c3(iVar2), DAT_004d1fc4 != 0)) {
        (**(code **)(**ppiVar6 + 0x7c))(*ppiVar6,DAT_004d1fc4);
      }
      ppiVar6 = ppiVar6 + 1;
      iVar2 = iVar2 + 1;
    } while ((int)ppiVar6 < 0x4d23f0);
    return 1;
  }
LAB_00490400:
  MessageBoxA(DAT_004d1fb4,
              "DirectDraw services are not available.  You must install Microsoft DirectX version 6.0 or higher.  If you have difficulty installing or using Microsoft DirectX on your computer, please contact Microsoft Product Support Services."
              ,param_3,0x10010);
  return 0;
}

