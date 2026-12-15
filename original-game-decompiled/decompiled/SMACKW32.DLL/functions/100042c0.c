/* SMACKW32.DLL 100042c0 _SmackCheckCursor@20 | reconstructed */

int _SmackCheckCursor_20(HWND param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  tagPOINT local_10;
  tagPOINT local_8;
  
                    /* 0x42c0  28  _SmackCheckCursor@20 */
  iVar2 = 0;
  if (DAT_10014088 == 0) {
    DAT_10014088 = GetSystemMetrics(0xd);
    DAT_10015ddc = GetSystemMetrics(0xe);
  }
  local_10.x = param_2;
  local_10.y = param_3;
  if (param_1 != (HWND)0x0) {
    ClientToScreen(param_1,&local_10);
  }
  GetCursorPos(&local_8);
  if ((((local_10.x < local_8.x + DAT_10014088) && (local_8.x < param_4 + local_10.x)) &&
      (local_10.y < local_8.y + DAT_10015ddc)) && (local_8.y < param_5 + local_10.y)) {
    do {
      iVar2 = iVar2 + 1;
      iVar1 = ShowCursor(0);
    } while (-1 < iVar1);
  }
  return iVar2;
}

