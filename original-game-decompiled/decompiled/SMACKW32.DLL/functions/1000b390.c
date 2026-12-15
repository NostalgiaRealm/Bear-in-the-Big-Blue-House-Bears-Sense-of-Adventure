/* SMACKW32.DLL 1000b390 _SmackBlitTrans@48 | reconstructed */

void _SmackBlitTrans_48(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                       int param_7,int param_8,int param_9,uint param_10,int param_11,char param_12)

{
                    /* 0xb390  11  _SmackBlitTrans@48 */
  if (((param_10 != 0) && (param_11 != 0)) && (*(int *)(param_1 + 0x14) == 0)) {
    FUN_1000a69a((ulonglong *)(param_5 * param_3 + param_4 + param_2),param_3 - param_10,
                 (ulonglong *)(param_7 * param_9 + param_8 + param_6),param_7 - param_10,param_10,
                 param_11,param_12);
  }
  return;
}

