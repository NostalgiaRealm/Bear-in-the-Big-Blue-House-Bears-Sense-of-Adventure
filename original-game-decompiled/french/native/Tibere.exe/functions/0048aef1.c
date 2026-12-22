/* Tibere.exe 0048aef1 FUN_0048aef1 | reconstructed */

undefined4
FUN_0048aef1(HINSTANCE param_1,char *param_2,LPCSTR param_3,WNDPROC param_4,int param_5,int param_6,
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
  undefined4 local_280;
  byte local_279;
  byte local_1d4;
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
  
  if (((param_5 < 1) - 1 &
      -(uint)(((*param_2 != '\0' && param_1 != (HINSTANCE)0x0) && param_2 != (char *)0x0) &&
             param_3 != (LPCSTR)0x0) & (3 < param_5) - 1) == 0) {
    FUN_00491410(0x57);
    return 0;
  }
  DAT_004cd004 = 1;
  DAT_004cd010 = 0;
  if (DAT_004cd00c == (HCURSOR)0x0) {
    iVar2 = GetSystemMetrics(0xd);
    local_14 = iVar2;
    local_c = GetSystemMetrics(0xe);
    uVar5 = ((iVar2 + 0x1f) / 0x20) * local_c * 4;
    local_8 = FUN_0046f980(uVar5,(uint *)"sdraw.cpp",0x8e,0);
    local_10 = FUN_0046f980(uVar5,(uint *)"sdraw.cpp",0x8f,8);
    FUN_00491446(local_8,uVar5,0xff);
    DAT_004cd00c = CreateCursor(param_1,0,0,local_14,local_c,local_8,local_10);
    FUN_00470210(local_8,(uint *)"sdraw.cpp",0x98);
    FUN_00470210(local_10,(uint *)"sdraw.cpp",0x99);
  }
  lpClassName = param_2;
  FUN_0049145f(&local_3c,0x28);
  local_3c.lpfnWndProc = param_4;
  if (param_4 == (WNDPROC)0x0) {
    local_3c.lpfnWndProc = (WNDPROC)FUN_0048ad71(0);
  }
  local_3c.hInstance = param_1;
  local_3c.hIcon = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_3c.hCursor = DAT_004cd00c;
  local_3c.hbrBackground = GetStockObject(4);
  local_3c.lpszClassName = lpClassName;
  RegisterClassA(&local_3c);
  bVar1 = FUN_0048b468();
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
  DAT_004cd014 = CreateWindowExA((DWORD)param_4,lpClassName,param_3,0x90000000,0,0,(int)param_2,
                                 iVar2,(HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
  if (DAT_004cd014 == (HWND)0x0) {
    return 0;
  }
  FUN_0048ae98(DAT_004cd014);
  FUN_0048ae7f((uint)DAT_004cd014,2,0x48b548);
  FUN_0048ae7f((uint)DAT_004cd014,0x311,0x48b558);
  FUN_0048ae7f((uint)DAT_004cd014,0x30f,0x48b585);
  FUN_0048ae66((uint)DAT_004cd014,0x2c,0x48b59a);
  FUN_0048add6((uint)DAT_004cd014);
  if ((DAT_004cd01c != (HMODULE)0x0) ||
     (DAT_004cd01c = LoadLibraryA("ddraw.dll"), DAT_004cd01c != (HMODULE)0x0)) {
    pFVar3 = GetProcAddress(DAT_004cd01c,"DirectDrawCreate");
    if (pFVar3 != (FARPROC)0x0) {
      (*pFVar3)(0,&DAT_004cd020,0);
    }
    if (DAT_004cd020 == (int *)0x0) goto LAB_0048b1a0;
    bVar1 = FUN_0048b468();
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      (**(code **)(*DAT_004cd020 + 0x50))(DAT_004cd020,DAT_004cd014,0x11);
      (**(code **)(*DAT_004cd020 + 0x54))(DAT_004cd020,param_6,param_7,param_8);
    }
    else {
      (**(code **)(*DAT_004cd020 + 0x50))(DAT_004cd020,DAT_004cd014,8);
    }
    DAT_004c62f8 = param_8;
    DAT_004c6300 = param_6;
    DAT_004c6304 = param_7;
  }
  if (DAT_004cd020 != (int *)0x0) {
    DAT_004cd000 = 0;
    FUN_0049145f(&local_280,0x16c);
    local_280 = 0x16c;
    iVar2 = (**(code **)(*DAT_004cd020 + 0x2c))(DAT_004cd020,&local_280,0);
    if (((iVar2 == 0) && ((local_279 & 0x80) != 0)) && ((local_1d4 & 0x80) != 0)) {
      DAT_004cd000 = 1;
    }
    FUN_0049145f(&local_a8,0x6c);
    local_a8 = 0x6c;
    local_a4 = 1;
    local_40 = 0x200;
    if (param_5 == 2) {
      local_a4 = 0x21;
      local_94 = 1;
      local_40 = 0x218;
    }
    iVar2 = (**(code **)(*DAT_004cd020 + 0x18))(DAT_004cd020,&local_a8,&DAT_004cd440,0);
    if (iVar2 != 0) {
      return 0;
    }
    if (param_5 == 2) {
      FUN_0049145f(&param_1,4);
      param_1 = (HINSTANCE)0x4;
      if (DAT_004cd440 == (int *)0x0) {
        return 0;
      }
      (**(code **)(*DAT_004cd440 + 0x30))(DAT_004cd440,&param_1,&DAT_004cd444);
    }
    if (param_5 == 3) {
      FUN_0049145f(&local_a8,0x6c);
      local_a0 = param_7;
      local_9c = param_6;
      local_a8 = 0x6c;
      local_a4 = 7;
      local_40 = 0x840;
      (**(code **)(*DAT_004cd020 + 0x18))(DAT_004cd020,&local_a8,&DAT_004cd448,0);
    }
    if (DAT_004cd440 == (int *)0x0) {
      return 0;
    }
    iVar2 = DAT_004cd444;
    if (((param_5 == 2) || (iVar2 = DAT_004cd448, param_5 == 3)) && (iVar2 == 0)) {
      return 0;
    }
    FUN_0049145f(local_114,0x6c);
    local_114[0] = 0x6c;
    iVar2 = (**(code **)(*DAT_004cd440 + 100))(DAT_004cd440,0,local_114,1,0);
    if (local_f0 == 0) {
      if ((iVar2 != -0x7789fe3e) && (iVar2 != -0x7789fde4)) {
        FUN_0049145f(&local_a8,0x6c);
        local_a0 = param_7;
        local_9c = param_6;
        local_a8 = 0x6c;
        local_a4 = 7;
        local_40 = 0x840;
        (**(code **)(*DAT_004cd020 + 0x18))(DAT_004cd020,&local_a8,&DAT_004cd44c,0);
      }
    }
    else {
      (**(code **)(*DAT_004cd440 + 0x80))(DAT_004cd440,local_f0);
    }
    if (param_8 == 8) {
      hdc = GetDC((HWND)0x0);
      GetSystemPaletteEntries(hdc,0,0x100,(LPPALETTEENTRY)&DAT_004cd028);
      ReleaseDC((HWND)0x0,hdc);
      puVar4 = &DAT_004cd053;
      do {
        *puVar4 = 5;
        puVar4 = puVar4 + 4;
      } while ((int)puVar4 < 0x4cd403);
      (**(code **)(*DAT_004cd020 + 0x14))(DAT_004cd020,0x4c,&DAT_004cd028,&DAT_004cd024,0);
      if (DAT_004cd024 == 0) {
        FUN_0048b81a();
        return 0;
      }
      FUN_0048b49d();
    }
    iVar2 = 0;
    ppiVar6 = &DAT_004cd440;
    do {
      if ((*ppiVar6 != (int *)0x0) && (FUN_0048b768(iVar2), DAT_004cd024 != 0)) {
        (**(code **)(**ppiVar6 + 0x7c))(*ppiVar6,DAT_004cd024);
      }
      ppiVar6 = ppiVar6 + 1;
      iVar2 = iVar2 + 1;
    } while ((int)ppiVar6 < 0x4cd450);
    return 1;
  }
LAB_0048b1a0:
  MessageBoxA(DAT_004cd014,&DAT_004b606c,param_3,0x10010);
  return 0;
}

