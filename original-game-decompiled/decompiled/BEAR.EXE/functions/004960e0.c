/* BEAR.EXE 004960e0 FUN_004960e0 | reconstructed */

void __fastcall FUN_004960e0(int param_1)

{
  HDC hdc;
  uint DestHeight;
  int iVar1;
  uint SrcWidth;
  undefined4 *puVar2;
  uint SrcHeight;
  longlong lVar3;
  int ySrc;
  void *lpBits;
  BITMAPINFO *lpbmi;
  UINT iUsage;
  DWORD rop;
  void *local_450;
  uint local_44c;
  int local_448;
  uint local_444;
  uint local_440;
  DOCINFOA local_43c;
  BITMAPINFO local_428 [24];
  
  puVar2 = &DAT_004d2c90;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(param_1 + 0x1f89) = 1;
  *(undefined1 *)(param_1 + 0x1f88) = 1;
  local_448 = param_1;
  FUN_004706d0((void *)param_1);
  hdc = FUN_00495ce0();
  if (hdc != (HDC)0x0) {
    DAT_004d2ce0 = 0;
    SetAbortProc(hdc,FUN_00496040);
    local_43c.cbSize = 0x14;
    local_43c.lpszDocName = FUN_00401ab0();
    local_43c.lpszOutput = (LPCSTR)0x0;
    local_43c.lpszDatatype = (LPCSTR)0x0;
    local_43c.fwType = 0;
    local_450 = (void *)0x0;
    FUN_00495e30((_RTL_CRITICAL_SECTION *)local_428,(uint *)&local_450,'\x01');
    *(undefined1 *)(param_1 + 0x1f89) = 0;
    SetMapMode(hdc,1);
    GetDeviceCaps(hdc,8);
    local_44c = GetDeviceCaps(hdc,10);
    local_440 = local_428[0].bmiHeader.biHeight;
    local_444 = local_428[0].bmiHeader.biWidth;
    iVar1 = StartDocA(hdc,&local_43c);
    if ((0 < iVar1) && (iVar1 = StartPage(hdc), 0 < iVar1)) {
      local_44c = GetDeviceCaps(hdc,0x26);
      local_44c = local_44c & 0x2000;
      if ((local_44c != 0) && (local_450 != (void *)0x0)) {
        rop = 0xcc0020;
        lpbmi = local_428;
        iUsage = 0;
        SrcHeight = local_428[0].bmiHeader.biHeight & 0xffff;
        SrcWidth = local_428[0].bmiHeader.biWidth & 0xffff;
        ySrc = 0;
        iVar1 = 0;
        lpBits = local_450;
        lVar3 = __ftol();
        DestHeight = (uint)lVar3 & 0xffff;
        lVar3 = __ftol();
        StretchDIBits(hdc,0,0,(uint)lVar3 & 0xffff,DestHeight,iVar1,ySrc,SrcWidth,SrcHeight,lpBits,
                      lpbmi,iUsage,rop);
      }
      iVar1 = EndPage(hdc);
      if (0 < iVar1) {
        EndDoc(hdc);
      }
    }
    DeleteDC(hdc);
    param_1 = local_448;
    if (local_450 != (void *)0x0) {
      FUN_004738ac(local_450,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      param_1 = local_448;
    }
  }
  *(undefined1 *)(param_1 + 0x1f89) = 0;
  *(undefined1 *)(param_1 + 0x1f88) = 0;
  return;
}

