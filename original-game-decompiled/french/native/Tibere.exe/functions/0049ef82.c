/* Tibere.exe 0049ef82 FUN_0049ef82 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0049ef82(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_004ce5e0 <= param_1) {
    DAT_004cdf8c = 0;
    _DAT_004cdf88 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_004ce4e0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_004cdf88 = 9;
    DAT_004cdf8c = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_004a2f4b(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_004a2f4b(2);
      iVar2 = FUN_004a2f4b(1);
      if (iVar2 == iVar1) goto LAB_0049effb;
    }
    hObject = (HANDLE)FUN_004a2f4b(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0049effd;
    }
  }
LAB_0049effb:
  DVar4 = 0;
LAB_0049effd:
  FUN_004a2ed1(param_1);
  *(undefined1 *)((&DAT_004ce4e0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_0049e041(DVar4);
  return 0xffffffff;
}

