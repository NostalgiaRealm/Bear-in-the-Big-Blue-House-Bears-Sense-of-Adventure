/* AUTORUN.EXE 00401c60 FUN_00401c60 | reconstructed */

void FUN_00401c60(HWND param_1)

{
  HDC hdc;
  HBITMAP dwNewLong;
  tagRECT local_10;
  
  GetClientRect(param_1,&local_10);
  hdc = GetDC(param_1);
  dwNewLong = CreateCompatibleBitmap
                        (hdc,local_10.right - local_10.left,local_10.bottom - local_10.top);
  SetWindowLongA(param_1,-0x15,(LONG)dwNewLong);
  ReleaseDC(param_1,hdc);
  return;
}

