/* KAMENU.EXE 0040472e entry | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  HMODULE pHVar3;
  UINT UVar4;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0040b180;
  pcStack_10 = FUN_00406af0;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0040d9d4 = DVar1 >> 8 & 0xff;
  _DAT_0040d9d0 = DVar1 & 0xff;
  _DAT_0040d9cc = _DAT_0040d9d0 * 0x100 + _DAT_0040d9d4;
  _DAT_0040d9c8 = DVar1 >> 0x10;
  iVar2 = FUN_00406aa9(0);
  if (iVar2 == 0) {
    FUN_00404849(0x1c);
  }
  local_8 = 0;
  FUN_004068fe();
  DAT_0040ef64 = GetCommandLineA();
  DAT_0040da10 = FUN_004067cc();
  FUN_0040657f();
  FUN_004064c6();
  FUN_00404416();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  FUN_0040646e();
  pHVar3 = GetModuleHandleA((LPCSTR)0x0);
  UVar4 = FUN_00403150((byte)pHVar3);
  FUN_00404443(UVar4);
  FUN_004062ea(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}

