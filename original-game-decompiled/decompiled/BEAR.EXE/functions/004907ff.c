/* BEAR.EXE 004907ff FUN_004907ff | reconstructed */

undefined4 FUN_004907ff(uint *param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char local_160;
  undefined4 local_15f;
  tagOFNA local_5c;
  
  if ((((DAT_004d1fc0 == 0) || (DAT_004d1fb4 == (HWND)0x0)) || (DAT_004d23e0 == 0)) ||
     (DAT_004cb2b8 != 8)) {
LAB_004909ba:
    uVar3 = 0;
  }
  else {
    FUN_00490fe0(1,1);
    local_5c.FlagsEx =
         (DWORD)FUN_00473000((int)DAT_004cb2c0 * DAT_004cb2c4,(uint *)"sdraw.cpp",0x17a,0);
    if (DAT_004d1fc4 != (int *)0x0) {
      (**(code **)(*DAT_004d1fc4 + 0x10))(DAT_004d1fc4,0,0,0x100,&DAT_004d1fc8);
    }
    iVar1 = FUN_00490c99(0,(undefined4 *)0x0,(int *)&local_5c.dwReserved,&local_5c.pvReserved,0);
    if (iVar1 != 0) {
      FUN_0048f1bd(local_5c.FlagsEx,local_5c.dwReserved,DAT_004cb2c0,DAT_004cb2c4,(int)DAT_004cb2c0,
                   (int)local_5c.pvReserved,0,0xcc0020);
      FUN_00491057(0,local_5c.dwReserved);
    }
    local_160 = DAT_004cf734;
    puVar4 = &local_15f;
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = 0;
    *(undefined1 *)((int)puVar4 + 2) = 0;
    if ((param_1 == (uint *)0x0) || ((char)*param_1 == '\0')) {
      FUN_004968e6(&local_5c,0x4c);
      local_5c.lStructSize = 0x4c;
      local_5c.hwndOwner = DAT_004d1fb4;
      local_5c.hInstance = GetModuleHandleA((LPCSTR)0x0);
      local_5c.lpstrFile = &local_160;
      local_5c.lpstrFilter = "PC Paintbrush (*.pcx)";
      local_5c.nFilterIndex = 1;
      local_5c.nMaxFile = 0x104;
      local_5c.lpstrTitle = "Save Screen Capture";
      local_5c.Flags = 0x80e;
      local_5c.lpstrDefExt = ".pcx";
      DAT_004d1fb0 = 1;
      BVar2 = GetSaveFileNameA(&local_5c);
      DAT_004d1fb0 = 0;
      if (BVar2 == 0) {
        FUN_004738ac((void *)local_5c.FlagsEx,(uint *)"sdraw.cpp",0x1a7);
        goto LAB_004909ba;
      }
    }
    else {
      FUN_004949dd((int)&local_160,param_1,0x104);
    }
    uVar3 = 1;
    FUN_00498821(&local_160,0x4d1fc8,(byte *)local_5c.FlagsEx,(ushort *)DAT_004cb2c0,DAT_004cb2c4,
                 DAT_004cb2b8);
    FUN_004738ac((void *)local_5c.FlagsEx,(uint *)"sdraw.cpp",0x1b4);
  }
  return uVar3;
}

