/* Tibere.exe 0048b5a4 FUN_0048b5a4 | reconstructed */

undefined4 FUN_0048b5a4(uint *param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char local_160;
  undefined4 local_15f;
  tagOFNA local_5c;
  
  if ((((DAT_004cd020 == 0) || (DAT_004cd014 == (HWND)0x0)) || (DAT_004cd440 == 0)) ||
     (DAT_004c62f8 != 8)) {
LAB_0048b75f:
    uVar3 = 0;
  }
  else {
    FUN_0048bd85(1,1);
    local_5c.FlagsEx =
         (DWORD)FUN_0046f980((int)DAT_004c6304 * (int)DAT_004c6300,(uint *)"sdraw.cpp",0x17a,0);
    if (DAT_004cd024 != (int *)0x0) {
      (**(code **)(*DAT_004cd024 + 0x10))(DAT_004cd024,0,0,0x100,&DAT_004cd028);
    }
    iVar1 = FUN_0048ba40(0,(undefined4 *)0x0,(int *)&local_5c.dwReserved,&local_5c.pvReserved,0);
    if (iVar1 != 0) {
      FUN_00489ff6(local_5c.FlagsEx,local_5c.dwReserved,DAT_004c6300,(int)DAT_004c6304,
                   (int)DAT_004c6300,(int)local_5c.pvReserved,0,0xcc0020);
      FUN_0048bdfc(0,local_5c.dwReserved);
    }
    local_160 = DAT_004ca7c4;
    puVar4 = &local_15f;
    for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = 0;
    *(undefined1 *)((int)puVar4 + 2) = 0;
    if ((param_1 == (uint *)0x0) || ((char)*param_1 == '\0')) {
      FUN_0049145f(&local_5c,0x4c);
      local_5c.lStructSize = 0x4c;
      local_5c.hwndOwner = DAT_004cd014;
      local_5c.hInstance = GetModuleHandleA((LPCSTR)0x0);
      local_5c.lpstrFile = &local_160;
      local_5c.lpstrFilter = "PC Paintbrush (*.pcx)";
      local_5c.nFilterIndex = 1;
      local_5c.nMaxFile = 0x104;
      local_5c.lpstrTitle = "Save Screen Capture";
      local_5c.Flags = 0x80e;
      local_5c.lpstrDefExt = ".pcx";
      DAT_004cd010 = 1;
      BVar2 = GetSaveFileNameA(&local_5c);
      DAT_004cd010 = 0;
      if (BVar2 == 0) {
        FUN_00470210((void *)local_5c.FlagsEx,(uint *)"sdraw.cpp",0x1a7);
        goto LAB_0048b75f;
      }
    }
    else {
      FUN_0048f28d((int)&local_160,param_1,0x104);
    }
    uVar3 = 1;
    FUN_00493d2b(&local_160,0x4cd028,(byte *)local_5c.FlagsEx,(DWORD)DAT_004c6300,DAT_004c6304,
                 DAT_004c62f8);
    FUN_00470210((void *)local_5c.FlagsEx,(uint *)"sdraw.cpp",0x1b4);
  }
  return uVar3;
}

