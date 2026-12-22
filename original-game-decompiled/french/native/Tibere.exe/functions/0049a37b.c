/* Tibere.exe 0049a37b FUN_0049a37b | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0049a37b(byte *param_1,int *param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint *_Str;
  size_t sVar3;
  int iVar4;
  UINT UVar5;
  BOOL BVar6;
  DWORD DVar7;
  uint local_268 [65];
  _WIN32_FIND_DATAA local_164;
  int local_24;
  _FILETIME local_20;
  HANDLE local_18;
  _SYSTEMTIME local_14;
  
  pbVar1 = FUN_0049f69f(param_1,&DAT_004b75b8);
  if (pbVar1 != (byte *)0x0) {
    _DAT_004cdf88 = 2;
    DAT_004cdf8c = 2;
    return 0xffffffff;
  }
  if (param_1[1] == 0x3a) {
    if ((*param_1 != 0) && (param_1[2] == 0)) {
      _DAT_004cdf88 = 2;
      DAT_004cdf8c = 2;
      return 0xffffffff;
    }
    uVar2 = FUN_0049f624((int)(char)*param_1);
    local_24 = uVar2 - 0x60;
  }
  else {
    local_24 = FUN_0049f5e1();
  }
  local_18 = FindFirstFileA((LPCSTR)param_1,&local_164);
  if (local_18 == (HANDLE)0xffffffff) {
    pbVar1 = FUN_0049f69f(param_1,&DAT_004b75b4);
    if ((((pbVar1 == (byte *)0x0) ||
         (_Str = FUN_0049aae0(local_268,(LPCSTR)param_1,0x104), _Str == (uint *)0x0)) ||
        ((sVar3 = _strlen((char *)_Str), sVar3 != 3 &&
         (iVar4 = FUN_0049a62e((char *)_Str), iVar4 == 0)))) ||
       (UVar5 = GetDriveTypeA((LPCSTR)_Str), UVar5 < 2)) {
      _DAT_004cdf88 = 2;
      DAT_004cdf8c = 2;
      return 0xffffffff;
    }
    local_164.dwFileAttributes = 0x10;
    local_164.nFileSizeHigh = 0;
    local_164.nFileSizeLow = 0;
    local_164.cFileName[0] = '\0';
    iVar4 = FUN_0049f51f(0x7bc,1,1,0,0,0,-1);
    param_2[7] = iVar4;
    param_2[6] = iVar4;
    param_2[8] = iVar4;
  }
  else {
    BVar6 = FileTimeToLocalFileTime(&local_164.ftLastWriteTime,&local_20);
    if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_20,&local_14), BVar6 == 0)) {
LAB_0049a611:
      DVar7 = GetLastError();
      FUN_0049e041(DVar7);
      FindClose(local_18);
      return 0xffffffff;
    }
    iVar4 = FUN_0049f51f((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                         (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,-1);
    param_2[7] = iVar4;
    if ((local_164.ftLastAccessTime.dwLowDateTime != 0) ||
       (local_164.ftLastAccessTime.dwHighDateTime != 0)) {
      BVar6 = FileTimeToLocalFileTime(&local_164.ftLastAccessTime,&local_20);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_20,&local_14), BVar6 == 0))
      goto LAB_0049a611;
      iVar4 = FUN_0049f51f((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                           (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,-1);
    }
    param_2[6] = iVar4;
    if ((local_164.ftCreationTime.dwLowDateTime == 0) &&
       (local_164.ftCreationTime.dwHighDateTime == 0)) {
      iVar4 = param_2[7];
    }
    else {
      BVar6 = FileTimeToLocalFileTime(&local_164.ftCreationTime,&local_20);
      if ((BVar6 == 0) || (BVar6 = FileTimeToSystemTime(&local_20,&local_14), BVar6 == 0))
      goto LAB_0049a611;
      iVar4 = FUN_0049f51f((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                           (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,-1);
    }
    param_2[8] = iVar4;
    FindClose(local_18);
  }
  uVar2 = FUN_0049a2c3((byte)local_164.dwFileAttributes,param_1);
  *(short *)((int)param_2 + 6) = (short)uVar2;
  param_2[5] = local_164.nFileSizeLow;
  *param_2 = local_24 + -1;
  param_2[4] = local_24 + -1;
  *(undefined2 *)(param_2 + 2) = 1;
  *(undefined2 *)(param_2 + 1) = 0;
  *(undefined2 *)(param_2 + 3) = 0;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return 0;
}

