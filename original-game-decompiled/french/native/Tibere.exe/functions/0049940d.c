/* Tibere.exe 0049940d entry | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  uint *puVar3;
  HMODULE pHVar4;
  WPARAM WVar5;
  undefined4 uVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004b7588;
  pcStack_10 = FUN_0049bab4;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_004cdfa0 = DVar1 >> 8 & 0xff;
  _DAT_004cdf9c = DVar1 & 0xff;
  _DAT_004cdf98 = _DAT_004cdf9c * 0x100 + _DAT_004cdfa0;
  _DAT_004cdf94 = DVar1 >> 0x10;
  iVar2 = FUN_0049d315(0);
  if (iVar2 == 0) {
    FUN_00499528((undefined *)0x1c);
  }
  local_8 = 0;
  FUN_0049cff5();
  DAT_004cf604 = GetCommandLineA();
  DAT_004cdf70 = FUN_0049cec3();
  FUN_0049cc76();
  FUN_0049cbbd();
  FUN_0049b99e();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  puVar3 = (uint *)FUN_0049cb65();
  uVar6 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  WVar5 = FUN_00496c70(pHVar4,uVar6,puVar3);
  FUN_0049b9cb(WVar5);
  FUN_0049c9e1(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}

