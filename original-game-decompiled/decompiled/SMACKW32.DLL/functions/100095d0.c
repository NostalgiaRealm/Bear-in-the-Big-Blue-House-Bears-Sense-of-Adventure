/* SMACKW32.DLL 100095d0 _SmackSoundUseDirectSound@4 | reconstructed */

bool _SmackSoundUseDirectSound_4(undefined4 param_1)

{
  UINT uMode;
  
                    /* 0x95d0  48  _SmackSoundUseDirectSound@4 */
  DAT_100148c4 = param_1;
  DAT_100148c8 = 0;
  if (DAT_100142a8 != (code *)0x0) {
    return DAT_100142a8 == FUN_10009760;
  }
  uMode = SetErrorMode(0x8000);
  DAT_100148b8 = LoadLibraryA(s_DSOUND_DLL_10014a38);
  SetErrorMode(uMode);
  if ((HMODULE)0x1f < DAT_100148b8) {
    DAT_10015e5c = GetProcAddress(DAT_100148b8,s_DirectSoundCreate_10014a44);
    DAT_10015f88 = FUN_10008f60;
    DAT_100142a8 = FUN_10009760;
    DAT_10015f84 = FUN_10009cf0;
    DAT_10015f7c = FUN_100096b0;
    DAT_10015f80 = FUN_10009b50;
    DAT_100142ac = FUN_10009bc0;
    DAT_100142b0 = FUN_10009ca0;
    DAT_100142b4 = FUN_10009d90;
    return true;
  }
  DAT_100148c4 = 0;
  return false;
}

