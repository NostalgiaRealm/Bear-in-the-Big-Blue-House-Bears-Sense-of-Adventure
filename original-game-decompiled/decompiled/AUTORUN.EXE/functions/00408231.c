/* AUTORUN.EXE 00408231 entry | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004102e8;
  pcStack_10 = FUN_0040aa58;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00414068 = DVar1 >> 8 & 0xff;
  _DAT_00414064 = DVar1 & 0xff;
  _DAT_00414060 = _DAT_00414064 * 0x100 + _DAT_00414068;
  _DAT_0041405c = DVar1 >> 0x10;
  iVar2 = FUN_0040aa11(0);
  if (iVar2 == 0) {
    FUN_0040834c(0x1c);
  }
  local_8 = 0;
  FUN_0040a866();
  DAT_004155e8 = GetCommandLineA();
  DAT_0041409c = FUN_0040a734();
  FUN_0040a4e7();
  FUN_0040a42e();
  FUN_00407e30();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_0040a3d6();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  iVar2 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_00402c00(pHVar5,iVar2,pbVar3,uVar4);
  FUN_00407e5d(UVar6);
  FUN_0040a252(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}

