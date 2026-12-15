/* BEAR.EXE 00495ce0 FUN_00495ce0 | reconstructed */

HDC FUN_00495ce0(void)

{
  LPCSTR pwszDevice;
  LPCSTR pwszDriver;
  LPCSTR pszPort;
  BOOL BVar1;
  HDC pHVar2;
  DWORD local_94;
  DWORD local_90;
  LPCSTR local_8c [15];
  byte local_50 [80];
  
  pHVar2 = (HDC)0x0;
  GetProfileStringA(s_windows_004cb408,s_device_004cb410,&DAT_004cb418,(LPSTR)local_50,0x50);
  pwszDevice = (LPCSTR)FUN_0049fde0(local_50,&DAT_004cb404);
  if (pwszDevice != (LPCSTR)0x0) {
    pwszDriver = (LPCSTR)FUN_0049fde0((byte *)0x0,&DAT_004cb404);
    if (pwszDriver != (LPCSTR)0x0) {
      pszPort = (LPCSTR)FUN_0049fde0((byte *)0x0,&DAT_004cb404);
      if (pszPort != (LPCSTR)0x0) {
        pHVar2 = CreateDCA(pwszDriver,pwszDevice,pszPort,(DEVMODEA *)0x0);
      }
    }
  }
  if (pHVar2 == (HDC)0x0) {
    BVar1 = EnumPrintersA(1,(LPSTR)0x0,5,(LPBYTE)local_8c,0x3c,&local_94,&local_90);
    if (BVar1 != 0) {
      pHVar2 = CreateDCA((LPCSTR)0x0,local_8c[0],(LPCSTR)0x0,(DEVMODEA *)0x0);
    }
    if (pHVar2 == (HDC)0x0) {
      BVar1 = EnumPrintersA(2,(LPSTR)0x0,5,(LPBYTE)local_8c,0x3c,&local_94,&local_90);
      if (BVar1 != 0) {
        pHVar2 = CreateDCA((LPCSTR)0x0,local_8c[0],(LPCSTR)0x0,(DEVMODEA *)0x0);
      }
      if (pHVar2 == (HDC)0x0) {
        BVar1 = EnumPrintersA(0x10,(LPSTR)0x0,5,(LPBYTE)local_8c,0x3c,&local_94,&local_90);
        if (BVar1 != 0) {
          pHVar2 = CreateDCA((LPCSTR)0x0,local_8c[0],(LPCSTR)0x0,(DEVMODEA *)0x0);
        }
        if (pHVar2 == (HDC)0x0) {
          BVar1 = EnumPrintersA(4,(LPSTR)0x0,5,(LPBYTE)local_8c,0x3c,&local_94,&local_90);
          if (BVar1 != 0) {
            pHVar2 = CreateDCA((LPCSTR)0x0,local_8c[0],(LPCSTR)0x0,(DEVMODEA *)0x0);
          }
        }
      }
    }
  }
  return pHVar2;
}

