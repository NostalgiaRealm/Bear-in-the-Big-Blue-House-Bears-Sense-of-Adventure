/* AUTORUN.EXE 00403700 FUN_00403700 | reconstructed */

void __thiscall FUN_00403700(int param_1,HDC param_2,RECT *param_3)

{
  ushort uVar1;
  ushort uVar2;
  BOOL BVar3;
  BITMAPINFO *lpbmi;
  void *lpvBits;
  uint cLines;
  int iVar4;
  UINT StartScan;
  UINT ColorUse;
  tagRECT tStack_20;
  RECT RStack_10;
  
  uVar1 = FUN_00406850(param_1);
  RStack_10.top = (LONG)uVar1;
  uVar1 = FUN_00406850(param_1);
  uVar2 = FUN_00406870(param_1);
  RStack_10.bottom = (uint)uVar1 + (uint)uVar2;
  uVar1 = FUN_00406840(param_1);
  RStack_10.left = (LONG)uVar1;
  uVar1 = FUN_00406840(param_1);
  uVar2 = FUN_00406860(param_1);
  RStack_10.right = (uint)uVar1 + (uint)uVar2;
  BVar3 = IntersectRect(&tStack_20,&RStack_10,param_3);
  if (BVar3 != 0) {
    uVar1 = FUN_00406870(param_1);
    ColorUse = 0;
    iVar4 = (uint)uVar1 - tStack_20.bottom;
    lpbmi = (BITMAPINFO *)FUN_00403940(param_1);
    lpvBits = (void *)FUN_00403960(param_1);
    cLines = (uint)*(ushort *)(param_1 + 10);
    StartScan = 0;
    uVar1 = FUN_00406850(param_1);
    iVar4 = (uint)uVar1 + iVar4;
    uVar1 = FUN_00406840(param_1);
    SetDIBitsToDevice(param_2,tStack_20.left,tStack_20.top,tStack_20.right - tStack_20.left,
                      tStack_20.bottom - tStack_20.top,tStack_20.left - (uint)uVar1,iVar4,StartScan,
                      cLines,lpvBits,lpbmi,ColorUse);
  }
  return;
}

