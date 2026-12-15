/* SMACKW32.DLL 100081c0 _SmackSoundUseDW@12 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint _SmackSoundUseDW_12(int param_1,uint param_2,int param_3)

{
  DWORD DVar1;
  char *lpLibFileName;
  
                    /* 0x81c0  47  _SmackSoundUseDW@12 */
  if (DAT_100142a8 != (code *)0x0) {
    return (uint)DAT_100142a8 & 0xffffff00;
  }
  DVar1 = GetVersion();
  if (((DVar1 & 0x80000000) == 0) || (3 < (byte)DVar1)) {
    lpLibFileName = s_DWSW32_DLL_100147b8;
  }
  else {
    lpLibFileName = s_DWSW32S_DLL_100147ac;
  }
  DAT_10014794 = LoadLibraryA(lpLibFileName);
  if (DAT_10014794 < (HMODULE)0x20) {
    DAT_10014794 = (HMODULE)0x0;
    return 0;
  }
  DAT_10015e3c = GetProcAddress(DAT_10014794,s_dws_ErrNo_100147c4);
  DAT_10015e34 = GetProcAddress(DAT_10014794,s_dws_DGetInfo_100147d0);
  DAT_10015e54 = GetProcAddress(DAT_10014794,s_dws_DPlay_100147e0);
  DAT_10015e40 = GetProcAddress(DAT_10014794,s_dws_DDiscard_100147ec);
  DAT_10015e58 = GetProcAddress(DAT_10014794,s_dws_DPause_100147fc);
  DAT_10015e50 = GetProcAddress(DAT_10014794,s_dws_DUnPause_10014808);
  DAT_10015e48 = GetProcAddress(DAT_10014794,s_dws_XDig_10014818);
  DAT_10015e4c = GetProcAddress(DAT_10014794,s_dws_DetectHardWare_10014824);
  DAT_10015e30 = GetProcAddress(DAT_10014794,s_dws_Init_10014838);
  DAT_10015e38 = GetProcAddress(DAT_10014794,s_dws_Kill_10014844);
  DAT_10015e44 = GetProcAddress(DAT_10014794,s_dws_DClear_10014850);
  if ((((((DAT_10015e3c != (FARPROC)0x0) && (DAT_10015e34 != (FARPROC)0x0)) &&
        (DAT_10015e54 != (FARPROC)0x0)) &&
       ((DAT_10015e40 != (FARPROC)0x0 && (DAT_10015e58 != (FARPROC)0x0)))) &&
      ((DAT_10015e50 != (FARPROC)0x0 &&
       ((DAT_10015e48 != (FARPROC)0x0 && (DAT_10015e4c != (FARPROC)0x0)))))) &&
     ((DAT_10015e30 != (FARPROC)0x0 &&
      ((DAT_10015e38 != (FARPROC)0x0 && (DAT_10015e44 != (FARPROC)0x0)))))) {
    DAT_10014798 = param_1;
    _DAT_1001479c = param_2;
    _DAT_100147a0 = param_3;
    DAT_10015f88 = FUN_100085d0;
    DAT_100142a8 = FUN_100083e0;
    DAT_10015f84 = FUN_100084e0;
    DAT_10015f7c = FUN_10008560;
    DAT_10015f80 = FUN_10008790;
    DAT_100147a4 = (param_2 >> 3) * param_3 * param_1;
    DAT_100142b4 = FUN_100087c0;
    return 0x10008701;
  }
  return 0;
}

