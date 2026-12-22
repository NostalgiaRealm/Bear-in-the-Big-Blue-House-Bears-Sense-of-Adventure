/* Tibere.exe 0048b987 FUN_0048b987 | reconstructed */

undefined4 FUN_0048b987(int *param_1,int *param_2,int *param_3)

{
  HWND pHVar1;
  HDC hdc;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 != (int *)0x0) {
    iVar2 = DAT_004c6300;
    if (DAT_004cd020 == 0) {
      iVar2 = GetSystemMetrics(0);
    }
    *param_1 = iVar2;
  }
  if (param_2 != (int *)0x0) {
    iVar2 = DAT_004c6304;
    if (DAT_004cd020 == 0) {
      iVar2 = GetSystemMetrics(1);
    }
    *param_2 = iVar2;
  }
  if (param_3 != (int *)0x0) {
    if (DAT_004cd020 == 0) {
      pHVar1 = GetDesktopWindow();
      hdc = GetDC(pHVar1);
      iVar2 = GetDeviceCaps(hdc,0xe);
      iVar3 = GetDeviceCaps(hdc,0xc);
      *param_3 = iVar2 * iVar3;
      pHVar1 = GetDesktopWindow();
      ReleaseDC(pHVar1,hdc);
    }
    else {
      *param_3 = DAT_004c62f8;
    }
  }
  if (((param_1 == (int *)0x0) && (param_2 == (int *)0x0)) && (param_3 == (int *)0x0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

