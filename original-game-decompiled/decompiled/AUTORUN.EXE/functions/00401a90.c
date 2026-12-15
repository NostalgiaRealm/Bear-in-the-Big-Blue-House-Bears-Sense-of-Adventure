/* AUTORUN.EXE 00401a90 FUN_00401a90 | reconstructed */

void __thiscall FUN_00401a90(void *this,HWND param_1,undefined4 param_2,HWND param_3)

{
  int iVar1;
  HDC hdc;
  HPALETTE pHVar2;
  BOOL bForceBkgd;
  
  iVar1 = (**(code **)(*(int *)((int)this + 0x48) + 0x18))();
  if ((iVar1 != 0) && (param_3 != param_1)) {
    hdc = GetDC(param_1);
    bForceBkgd = 0;
    pHVar2 = (HPALETTE)(**(code **)(*(int *)((int)this + 0x48) + 0x18))();
    pHVar2 = SelectPalette(hdc,pHVar2,bForceBkgd);
    RealizePalette(hdc);
    SelectPalette(hdc,pHVar2,0);
    ReleaseDC(param_1,hdc);
    InvalidateRect(param_1,(RECT *)0x0,0);
  }
  return;
}

