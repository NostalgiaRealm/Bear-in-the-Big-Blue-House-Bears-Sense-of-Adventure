/* KAMENU.EXE 0040a85c FUN_0040a85c | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040a85c(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0040ef60 <= param_1) {
    _DAT_0040d9c0 = 0;
    _DAT_0040d9bc = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0040ee60)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0040d9bc = 9;
    _DAT_0040d9c0 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0040a590(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0040a590(2);
      iVar2 = FUN_0040a590(1);
      if (iVar2 == iVar1) goto LAB_0040a8d5;
    }
    hObject = (HANDLE)FUN_0040a590(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0040a8d7;
    }
  }
LAB_0040a8d5:
  DVar4 = 0;
LAB_0040a8d7:
  FUN_0040a516(param_1);
  *(undefined1 *)((&DAT_0040ee60)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_0040a4af(DVar4);
  return 0xffffffff;
}

