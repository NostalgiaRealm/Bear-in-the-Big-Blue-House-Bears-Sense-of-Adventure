/* SMACKW32.DLL 100058c0 _SmackFrameRate@4 | reconstructed */

void _SmackFrameRate_4(int param_1)

{
                    /* 0x58c0  34  _SmackFrameRate@4 */
  if (0 < param_1) {
    DAT_100142a4 = (int)(-100000 / (longlong)param_1);
    return;
  }
  DAT_100142a4 = param_1;
  return;
}

