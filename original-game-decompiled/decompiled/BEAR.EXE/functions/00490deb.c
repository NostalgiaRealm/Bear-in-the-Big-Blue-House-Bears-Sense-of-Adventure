/* BEAR.EXE 00490deb FUN_00490deb | reconstructed */

int FUN_00490deb(LPCSTR param_1,LPCSTR param_2,UINT param_3)

{
  HMODULE pHVar1;
  HRSRC hResInfo;
  DWORD DVar2;
  short *psVar3;
  HWND hWnd;
  int iVar4;
  char *lpName;
  LPCSTR lpType;
  HRSRC hResInfo_00;
  undefined1 local_808 [1024];
  undefined1 local_408 [1024];
  HGLOBAL local_8;
  
  FUN_00490fe0(1,1);
  if (DAT_004d1fc4 != (int *)0x0) {
    (**(code **)(*DAT_004d1fc4 + 0x10))(DAT_004d1fc4,0,0,0x100,local_808);
    lpType = "#256";
    lpName = "SYSTEMPALETTE";
    pHVar1 = (HMODULE)FUN_004990d8();
    hResInfo = FindResourceA(pHVar1,lpName,lpType);
    hResInfo_00 = hResInfo;
    pHVar1 = (HMODULE)FUN_004990d8();
    local_8 = LoadResource(pHVar1,hResInfo_00);
    pHVar1 = (HMODULE)FUN_004990d8();
    DVar2 = SizeofResource(pHVar1,hResInfo);
    psVar3 = LockResource(local_8);
    if ((DVar2 != 0) && (psVar3 != (short *)0x0)) {
      FUN_00498170(2,psVar3,DVar2,(int)local_408,(byte *)0x0,0,(int *)0x0,(int *)0x0,(uint *)0x0);
      (**(code **)(*DAT_004d1fc4 + 0x18))(DAT_004d1fc4,0,0,0x100,local_408);
    }
    FreeResource(local_8);
  }
  DAT_004d1fb0 = 1;
  hWnd = GetActiveWindow();
  iVar4 = MessageBoxA(hWnd,param_1,param_2,param_3);
  DAT_004d1fb0 = 0;
  if (DAT_004d1fc4 != (int *)0x0) {
    (**(code **)(*DAT_004d1fc4 + 0x18))(DAT_004d1fc4,0,0,0x100,local_808);
  }
  return iVar4;
}

