/* SMACKW32.DLL 10003f20 FUN_10003f20 | reconstructed */

LRESULT FUN_10003f20(HWND param_1,UINT param_2,uint param_3,LPARAM param_4)

{
  LRESULT LVar1;
  tagPAINTSTRUCT tStack_40;
  
  if (param_2 == 2) {
    return 0;
  }
  if (param_2 != 0xf) {
    if (param_2 != 0x14) {
      LVar1 = DefWindowProcA(param_1,param_2,param_3 & 0xffff,param_4);
      return LVar1;
    }
    return 1;
  }
  BeginPaint(param_1,&tStack_40);
  EndPaint(param_1,&tStack_40);
  return 0;
}

