/* AUTORUN.EXE 0040e504 FUN_0040e504 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040e504(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_004153c0 <= param_1) {
    DAT_00414054 = 0;
    _DAT_00414050 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_004152c0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00414050 = 9;
    DAT_00414054 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0040db68(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0040db68(2);
      iVar2 = FUN_0040db68(1);
      if (iVar2 == iVar1) goto LAB_0040e57d;
    }
    hObject = (HANDLE)FUN_0040db68(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0040e57f;
    }
  }
LAB_0040e57d:
  DVar4 = 0;
LAB_0040e57f:
  FUN_0040daee(param_1);
  *(undefined1 *)((&DAT_004152c0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_0040d97b(DVar4);
  return 0xffffffff;
}

