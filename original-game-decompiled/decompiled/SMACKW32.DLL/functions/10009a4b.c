/* SMACKW32.DLL 10009a4b FUN_10009a4b | reconstructed */

uint FUN_10009a4b(void)

{
  undefined4 in_EAX;
  uint uVar1;
  uint extraout_EAX;
  HMODULE pHVar2;
  DWORD DVar3;
  HWND hWnd;
  HMODULE pHVar4;
  DWORD unaff_EDI;
  HWND pHVar5;
  bool in_ZF;
  
  if (in_ZF) {
    uVar1 = (*DAT_10015e5c)(0,&DAT_100148c4,0);
    if (uVar1 != 0) {
      if (DAT_100142b8 == '\x01') {
        __itoa(uVar1,&stack0xfffffff8,10);
        OutputDebugStringA(s_Unable_to_create_DirectSound_obj_10014ab8);
        OutputDebugStringA(&stack0xfffffff8);
        OutputDebugStringA(&DAT_10014ae8);
        uVar1 = extraout_EAX;
      }
      return uVar1 & 0xffffff00;
    }
    pHVar5 = DAT_100148c0;
    if (DAT_100148c0 == (HWND)0x0) {
      pHVar5 = (HWND)0x0;
      pHVar2 = GetModuleHandleA((LPCSTR)0x0);
      DVar3 = GetCurrentProcessId();
      for (hWnd = GetTopWindow((HWND)0x0); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
        GetWindowThreadProcessId(hWnd,(LPDWORD)&stack0xfffffff4);
        if (DVar3 == unaff_EDI) {
          pHVar4 = (HMODULE)GetWindowLongA(hWnd,-6);
          if ((pHVar4 == pHVar2) && (uVar1 = GetWindowLongA(hWnd,-0x10), (uVar1 & 0x40000000) == 0))
          {
            pHVar5 = hWnd;
          }
          if (pHVar5 == (HWND)0x0) {
            pHVar5 = hWnd;
          }
        }
      }
      if (pHVar5 == (HWND)0x0) {
        pHVar5 = GetActiveWindow();
      }
    }
    DAT_100148c8 = 1;
    in_EAX = _SmackSoundSetDirectSoundHWND_4((int)pHVar5);
    DAT_100148cc = 1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

