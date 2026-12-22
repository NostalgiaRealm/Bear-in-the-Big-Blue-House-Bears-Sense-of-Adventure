/* Tibere.exe 00490810 FUN_00490810 | reconstructed */

bool FUN_00490810(void)

{
  BOOL BVar1;
  uint uVar2;
  tagMSG tStack_1c;
  
  OutputDebugStringA(s_Entered_PrintIdle_004c6490);
  do {
    if (DAT_004cdd34 == 0) {
      BVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,0);
      if (BVar1 == 0) goto LAB_00490856;
    }
    else {
LAB_00490856:
      uVar2 = FUN_00496a40();
      if (uVar2 != 0) {
LAB_00490882:
        OutputDebugStringA(s_Exited_PrintIdle_004c647c);
        return DAT_004cdd34 == 0;
      }
    }
    BVar1 = GetMessageA(&tStack_1c,(HWND)0x0,0,0);
    if (BVar1 == 0) goto LAB_00490882;
    TranslateMessage(&tStack_1c);
    DispatchMessageA(&tStack_1c);
  } while( true );
}

