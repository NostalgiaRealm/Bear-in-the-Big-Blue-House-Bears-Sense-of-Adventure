/* Tibere.exe 004904d0 FUN_004904d0 | reconstructed */

HDC FUN_004904d0(void)

{
  LPCSTR pwszDevice;
  LPCSTR pwszDriver;
  LPCSTR pszPort;
  HDC pHVar1;
  BOOL BVar2;
  DWORD local_94;
  DWORD local_90;
  LPCSTR local_8c [15];
  byte local_50 [80];
  
  GetProfileStringA(s_windows_004c6468,s_device_004c6470,&DAT_004c6478,(LPSTR)local_50,0x50);
  pwszDevice = (LPCSTR)FUN_0049b15c(local_50,&DAT_004c6464);
  if ((((pwszDevice != (LPCSTR)0x0) &&
       (pwszDriver = (LPCSTR)FUN_0049b15c((byte *)0x0,&DAT_004c6464), pwszDriver != (LPCSTR)0x0)) &&
      (pszPort = (LPCSTR)FUN_0049b15c((byte *)0x0,&DAT_004c6464), pszPort != (LPCSTR)0x0)) &&
     (pHVar1 = CreateDCA(pwszDriver,pwszDevice,pszPort,(DEVMODEA *)0x0), pHVar1 != (HDC)0x0)) {
    return pHVar1;
  }
  BVar2 = EnumPrintersA(1,(LPSTR)0x0,5,(LPBYTE)local_8c,0x3c,&local_94,&local_90);
  if ((BVar2 != 0) &&
     (pHVar1 = CreateDCA((LPCSTR)0x0,local_8c[0],(LPCSTR)0x0,(DEVMODEA *)0x0), pHVar1 != (HDC)0x0))
  {
    return pHVar1;
  }
  BVar2 = EnumPrintersA(2,(LPSTR)0x0,5,(LPBYTE)local_8c,0x3c,&local_94,&local_90);
  if ((BVar2 != 0) &&
     (pHVar1 = CreateDCA((LPCSTR)0x0,local_8c[0],(LPCSTR)0x0,(DEVMODEA *)0x0), pHVar1 != (HDC)0x0))
  {
    return pHVar1;
  }
  BVar2 = EnumPrintersA(0x10,(LPSTR)0x0,5,(LPBYTE)local_8c,0x3c,&local_94,&local_90);
  if ((BVar2 != 0) &&
     (pHVar1 = CreateDCA((LPCSTR)0x0,local_8c[0],(LPCSTR)0x0,(DEVMODEA *)0x0), pHVar1 != (HDC)0x0))
  {
    return pHVar1;
  }
  BVar2 = EnumPrintersA(4,(LPSTR)0x0,5,(LPBYTE)local_8c,0x3c,&local_94,&local_90);
  if (BVar2 == 0) {
    return (HDC)0x0;
  }
  pHVar1 = CreateDCA((LPCSTR)0x0,local_8c[0],(LPCSTR)0x0,(DEVMODEA *)0x0);
  return pHVar1;
}

