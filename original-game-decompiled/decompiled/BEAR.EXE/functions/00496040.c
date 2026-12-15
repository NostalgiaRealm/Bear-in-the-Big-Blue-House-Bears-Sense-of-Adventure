/* BEAR.EXE 00496040 FUN_00496040 | reconstructed */

bool FUN_00496040(void)

{
  BOOL BVar1;
  uint uVar2;
  tagMSG tStack_1c;
  
  OutputDebugStringA(s_Entered_PrintIdle_004cb430);
  do {
    if (DAT_004d2ce0 == 0) {
      BVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,0);
      if (BVar1 == 0) goto LAB_00496086;
    }
    else {
LAB_00496086:
      uVar2 = FUN_0049b5c0();
      if (uVar2 != 0) {
LAB_004960b2:
        OutputDebugStringA(s_Exited_PrintIdle_004cb41c);
        return DAT_004d2ce0 == 0;
      }
    }
    BVar1 = GetMessageA(&tStack_1c,(HWND)0x0,0,0);
    if (BVar1 == 0) goto LAB_004960b2;
    TranslateMessage(&tStack_1c);
    DispatchMessageA(&tStack_1c);
  } while( true );
}

