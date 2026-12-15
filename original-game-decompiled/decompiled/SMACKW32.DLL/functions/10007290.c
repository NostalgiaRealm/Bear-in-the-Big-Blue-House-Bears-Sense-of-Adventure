/* SMACKW32.DLL 10007290 _SmackGoto@8 | reconstructed */

void _SmackGoto_8(int param_1,int param_2)

{
                    /* 0x7290  36  _SmackGoto@8 */
  if ((param_1 != 0) && (*(int *)(param_1 + 0x3a8) == 0)) {
    if (param_2 != 0) {
      param_2 = param_2 + -1;
    }
    if (*(int *)(param_1 + 0x374) != param_2) {
      *(int *)(param_1 + 0x374) = param_2;
      FUN_10005440(param_1);
      FUN_100050f0(param_1);
    }
  }
  return;
}

