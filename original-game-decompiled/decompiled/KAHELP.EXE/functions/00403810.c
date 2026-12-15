/* KAHELP.EXE 00403810 entry | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  UINT UVar4;
  byte *pbVar5;
  undefined4 *unaff_FS_OFFSET;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar6;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00407018;
  pcStack_10 = FUN_00405708;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  DVar2 = GetVersion();
  _DAT_0040ad7c = DVar2 >> 8 & 0xff;
  _DAT_0040ad78 = DVar2 & 0xff;
  _DAT_0040ad74 = _DAT_0040ad78 * 0x100 + _DAT_0040ad7c;
  _DAT_0040ad70 = DVar2 >> 0x10;
  iVar3 = FUN_004056c0();
  if (iVar3 == 0) {
    __amsg_exit(0x1c);
  }
  local_8 = 0;
  FUN_004054c0();
  FUN_004054b0();
  DAT_0040b184 = (byte *)GetCommandLineA();
  DAT_0040adb0 = FUN_00405080();
  if ((DAT_0040adb0 == (LPSTR)0x0) || (DAT_0040b184 == (byte *)0x0)) {
    FUN_00403510(0xffffffff);
  }
  FUN_00404dd0();
  FUN_00404ce0();
  FUN_004034e0();
  pbVar5 = DAT_0040b184;
  if (*DAT_0040b184 == 0x22) {
    while( true ) {
      pbVar6 = pbVar5;
      pbVar5 = pbVar6 + 1;
      bVar1 = *pbVar5;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_00404c80((uint)bVar1);
      if (iVar3 != 0) {
        pbVar5 = pbVar6 + 2;
      }
    }
    if (*pbVar5 == 0x22) {
      pbVar5 = pbVar6 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar5; pbVar5 = pbVar5 + 1) {
    }
  }
  for (; (*pbVar5 != 0 && (*pbVar5 < 0x21)); pbVar5 = pbVar5 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  GetModuleHandleA((LPCSTR)0x0);
  UVar4 = FUN_00402710();
  FUN_00403510(UVar4);
  *unaff_FS_OFFSET = local_14;
  return;
}

