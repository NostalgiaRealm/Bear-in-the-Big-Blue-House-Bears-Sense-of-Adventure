/* SMACKW32.DLL 10008850 _SmackSoundUseWin@0 | reconstructed */

uint _SmackSoundUseWin_0(void)

{
                    /* 0x8850  50  _SmackSoundUseWin@0 */
  if (DAT_100142a8 == (code *)0x0) {
    DAT_10015f88 = FUN_10008bc0;
    DAT_100142a8 = FUN_100088b0;
    DAT_10015f84 = FUN_10008d40;
    DAT_10015f7c = FUN_10008b60;
    DAT_10015f80 = FUN_10008d10;
    DAT_100142ac = FUN_10008db0;
    DAT_100142b0 = FUN_10008dc0;
    DAT_100142b4 = FUN_10008dd0;
    return 0x10008d01;
  }
  return (uint)DAT_100142a8 & 0xffffff00;
}

