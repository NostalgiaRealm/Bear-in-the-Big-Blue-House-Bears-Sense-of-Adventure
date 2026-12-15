/* BEAR.EXE 004a4680 FUN_004a4680 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004a4680(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_004d3480 <= param_1) {
    _DAT_004d2f1c = 9;
    DAT_004d2f20 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_004d3380)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_004d2f1c = 9;
    DAT_004d2f20 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_004a8610(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_004a8610(2);
      iVar2 = FUN_004a8610(1);
      if (iVar2 == iVar1) goto LAB_004a4707;
    }
    hObject = (HANDLE)FUN_004a8610(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_004a4709;
    }
  }
LAB_004a4707:
  DVar4 = 0;
LAB_004a4709:
  FUN_004a8570(param_1);
  *(undefined1 *)((&DAT_004d3380)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_004a3540(DVar4);
  return 0xffffffff;
}

