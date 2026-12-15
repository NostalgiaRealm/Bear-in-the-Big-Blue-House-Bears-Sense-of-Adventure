/* BEAR.EXE 0049e9f0 FUN_0049e9f0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0049e9f0(byte *param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  HANDLE hFindFile;
  LPSTR lpRootPathName;
  UINT UVar4;
  BOOL BVar5;
  DWORD DVar6;
  int iVar7;
  LPSTR pCVar8;
  _SYSTEMTIME local_260;
  int local_250;
  _FILETIME local_24c;
  _WIN32_FIND_DATAA local_244;
  char local_104 [260];
  
  pcVar2 = FUN_004a4ec0(param_1,&DAT_004bd5e4);
  if (pcVar2 != (char *)0x0) {
    _DAT_004d2f1c = 2;
    DAT_004d2f20 = 2;
    return 0xffffffff;
  }
  if (param_1[1] == 0x3a) {
    if ((*param_1 != 0) && (param_1[2] == 0)) {
      _DAT_004d2f1c = 2;
      DAT_004d2f20 = 2;
      return 0xffffffff;
    }
    uVar3 = FUN_004a4e30((int)(char)*param_1);
    local_250 = uVar3 - 0x60;
  }
  else {
    local_250 = FUN_004a4de0();
  }
  hFindFile = FindFirstFileA((LPCSTR)param_1,&local_244);
  if (hFindFile != (HANDLE)0xffffffff) {
    BVar5 = FileTimeToLocalFileTime(&local_244.ftLastWriteTime,&local_24c);
    if ((BVar5 == 0) || (BVar5 = FileTimeToSystemTime(&local_24c,&local_260), BVar5 == 0)) {
LAB_0049ed36:
      DVar6 = GetLastError();
      FUN_004a3540(DVar6);
      FindClose(hFindFile);
      return 0xffffffff;
    }
    iVar7 = FUN_004a4cf0((uint)local_260.wYear,(uint)local_260.wMonth,(uint)local_260.wDay,
                         (uint)local_260.wHour,(uint)local_260.wMinute,(uint)local_260.wSecond,-1);
    param_2[7] = iVar7;
    if ((local_244.ftLastAccessTime.dwLowDateTime != 0) ||
       (local_244.ftLastAccessTime.dwHighDateTime != 0)) {
      BVar5 = FileTimeToLocalFileTime(&local_244.ftLastAccessTime,&local_24c);
      if ((BVar5 == 0) || (BVar5 = FileTimeToSystemTime(&local_24c,&local_260), BVar5 == 0))
      goto LAB_0049ed36;
      iVar7 = FUN_004a4cf0((uint)local_260.wYear,(uint)local_260.wMonth,(uint)local_260.wDay,
                           (uint)local_260.wHour,(uint)local_260.wMinute,(uint)local_260.wSecond,-1)
      ;
    }
    param_2[6] = iVar7;
    if ((local_244.ftCreationTime.dwLowDateTime == 0) &&
       (local_244.ftCreationTime.dwHighDateTime == 0)) {
      param_2[8] = param_2[7];
    }
    else {
      BVar5 = FileTimeToLocalFileTime(&local_244.ftCreationTime,&local_24c);
      if ((BVar5 == 0) || (BVar5 = FileTimeToSystemTime(&local_24c,&local_260), BVar5 == 0))
      goto LAB_0049ed36;
      iVar7 = FUN_004a4cf0((uint)local_260.wYear,(uint)local_260.wMonth,(uint)local_260.wDay,
                           (uint)local_260.wHour,(uint)local_260.wMinute,(uint)local_260.wSecond,-1)
      ;
      param_2[8] = iVar7;
    }
    FindClose(hFindFile);
LAB_0049ecf4:
    uVar3 = FUN_0049e920((byte)local_244.dwFileAttributes,param_1);
    *(short *)((int)param_2 + 6) = (short)uVar3;
    *(undefined2 *)(param_2 + 2) = 1;
    *param_2 = local_250 + -1;
    param_2[4] = local_250 + -1;
    param_2[5] = local_244.nFileSizeLow;
    *(undefined2 *)(param_2 + 1) = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    *(undefined2 *)((int)param_2 + 10) = 0;
    return 0;
  }
  pcVar2 = FUN_004a4ec0(param_1,&DAT_004bd5e0);
  if ((pcVar2 != (char *)0x0) &&
     (lpRootPathName = FUN_0049f4c0(local_104,(LPCSTR)param_1,(LPSTR)0x104),
     lpRootPathName != (LPSTR)0x0)) {
    iVar7 = -1;
    pCVar8 = lpRootPathName;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pCVar8;
      pCVar8 = pCVar8 + 1;
    } while (cVar1 != '\0');
    if ((iVar7 != -5) && (iVar7 = FUN_0049ed60(lpRootPathName), iVar7 == 0)) {
      _DAT_004d2f1c = 2;
      DAT_004d2f20 = 2;
      return 0xffffffff;
    }
    UVar4 = GetDriveTypeA(lpRootPathName);
    if (1 < UVar4) {
      local_244.dwFileAttributes = 0x10;
      local_244.nFileSizeHigh = 0;
      local_244.nFileSizeLow = 0;
      local_244.cFileName[0] = '\0';
      iVar7 = FUN_004a4cf0(0x7bc,1,1,0,0,0,-1);
      param_2[7] = iVar7;
      param_2[6] = iVar7;
      param_2[8] = iVar7;
      goto LAB_0049ecf4;
    }
  }
  _DAT_004d2f1c = 2;
  DAT_004d2f20 = 2;
  return 0xffffffff;
}

