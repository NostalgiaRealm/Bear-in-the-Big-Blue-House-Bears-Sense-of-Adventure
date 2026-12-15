/* KADETECT.DLL 10004471 FUN_10004471 | reconstructed */

DWORD * FUN_10004471(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_1000a120);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)FUN_100066c3(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_1000a120,lpTlsValue);
      if (BVar1 != 0) {
        FUN_1000445e((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        lpTlsValue[1] = 0xffffffff;
        *lpTlsValue = DVar2;
        goto LAB_100044cc;
      }
    }
    __amsg_exit(0x10);
  }
LAB_100044cc:
  SetLastError(dwErrCode);
  return lpTlsValue;
}

