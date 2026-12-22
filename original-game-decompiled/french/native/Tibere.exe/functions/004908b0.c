/* Tibere.exe 004908b0 FUN_004908b0 | reconstructed */

void __fastcall FUN_004908b0(int param_1)

{
  HDC hdc;
  uint uVar1;
  uint DestHeight;
  int iVar2;
  undefined4 *puVar3;
  uint SrcHeight;
  longlong lVar4;
  int ySrc;
  void *lpBits;
  BITMAPINFO *lpbmi;
  UINT iUsage;
  DWORD rop;
  void *local_44c;
  uint local_448;
  int local_444;
  uint local_440;
  DOCINFOA local_43c;
  BITMAPINFO local_428 [24];
  
  puVar3 = &DAT_004cdce4;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)(param_1 + 0x1f89) = 1;
  *(undefined1 *)(param_1 + 0x1f88) = 1;
  FUN_0046be30((void *)param_1);
  hdc = FUN_004904d0();
  if (hdc != (HDC)0x0) {
    DAT_004cdd34 = 0;
    SetAbortProc(hdc,FUN_00490810);
    local_43c.cbSize = 0x14;
    local_43c.lpszDocName = FUN_00401630();
    local_43c.lpszOutput = (LPCSTR)0x0;
    local_43c.lpszDatatype = (LPCSTR)0x0;
    local_43c.fwType = 0;
    local_44c = (void *)0x0;
    FUN_00490630((undefined4 *)local_428,(uint *)&local_44c,'\x01');
    *(undefined1 *)(param_1 + 0x1f89) = 0;
    SetMapMode(hdc,1);
    GetDeviceCaps(hdc,8);
    local_444 = GetDeviceCaps(hdc,10);
    local_440 = local_428[0].bmiHeader.biHeight;
    local_448 = local_428[0].bmiHeader.biWidth;
    iVar2 = StartDocA(hdc,&local_43c);
    if ((0 < iVar2) && (iVar2 = StartPage(hdc), 0 < iVar2)) {
      uVar1 = GetDeviceCaps(hdc,0x26);
      if (((uVar1 & 0x2000) != 0) && (local_44c != (void *)0x0)) {
        rop = 0xcc0020;
        lpbmi = local_428;
        iUsage = 0;
        SrcHeight = local_428[0].bmiHeader.biHeight & 0xffff;
        uVar1 = local_448 & 0xffff;
        ySrc = 0;
        iVar2 = 0;
        lpBits = local_44c;
        lVar4 = __ftol();
        DestHeight = (uint)lVar4 & 0xffff;
        lVar4 = __ftol();
        StretchDIBits(hdc,0,0,(uint)lVar4 & 0xffff,DestHeight,iVar2,ySrc,uVar1,SrcHeight,lpBits,
                      lpbmi,iUsage,rop);
      }
      iVar2 = EndPage(hdc);
      if (0 < iVar2) {
        EndDoc(hdc);
      }
    }
    DeleteDC(hdc);
    if (local_44c != (void *)0x0) {
      FUN_00470210(local_44c,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    }
  }
  *(undefined1 *)(param_1 + 0x1f89) = 0;
  *(undefined1 *)(param_1 + 0x1f88) = 0;
  return;
}

