/* SMACKW32.DLL 10001160 FUN_10001160 | reconstructed */

LRESULT FUN_10001160(HWND param_1,UINT param_2,uint param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if ((param_2 == 0x112) && ((param_3 & 0xfff0) == 0xf120)) {
    SetFocus(*(HWND *)(DAT_10015f8c + 0x470));
    return 0;
  }
  LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10015f8c + 0x468),param_1,param_2,param_3,param_4);
  return LVar1;
}

