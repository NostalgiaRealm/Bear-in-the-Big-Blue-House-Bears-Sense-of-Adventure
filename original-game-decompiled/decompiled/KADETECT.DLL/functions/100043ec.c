/* KADETECT.DLL 100043ec FUN_100043ec | reconstructed */

undefined4 FUN_100043ec(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  FUN_10006291();
  DAT_1000a120 = TlsAlloc();
  if (DAT_1000a120 != 0xffffffff) {
    lpTlsValue = (DWORD *)FUN_100066c3(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_1000a120,lpTlsValue);
      if (BVar1 != 0) {
        FUN_1000445e((int)lpTlsValue);
        DVar2 = GetCurrentThreadId();
        lpTlsValue[1] = 0xffffffff;
        *lpTlsValue = DVar2;
        return 1;
      }
    }
  }
  return 0;
}

