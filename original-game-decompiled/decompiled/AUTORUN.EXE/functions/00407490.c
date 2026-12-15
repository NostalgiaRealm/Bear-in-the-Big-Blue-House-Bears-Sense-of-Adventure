/* AUTORUN.EXE 00407490 FUN_00407490 | reconstructed */

void __thiscall FUN_00407490(void *this,HWND param_1)

{
  HDC hdc;
  HBITMAP dwNewLong;
  
  GetClientRect(param_1,(LPRECT)((int)this + 4));
  hdc = GetDC(param_1);
  if (*(HGDIOBJ *)((int)this + 0x2c) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)((int)this + 0x2c));
  }
  dwNewLong = CreateCompatibleBitmap
                        (hdc,*(int *)((int)this + 0xc) - ((LPRECT)((int)this + 4))->left,
                         *(int *)((int)this + 0x10) - *(int *)((int)this + 8));
  *(HBITMAP *)((int)this + 0x2c) = dwNewLong;
  SetWindowLongA(param_1,-0x15,(LONG)dwNewLong);
  ReleaseDC(param_1,hdc);
  return;
}

