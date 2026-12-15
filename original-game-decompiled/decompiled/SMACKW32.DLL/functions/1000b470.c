/* SMACKW32.DLL 1000b470 _SmackBlitMerge@52 | reconstructed */

void _SmackBlitMerge_52(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                       int param_7,int param_8,int param_9,uint param_10,int param_11,char param_12,
                       int param_13)

{
  int iVar1;
  
                    /* 0xb470  6  _SmackBlitMerge@52 */
  if (((param_10 != 0) && (param_11 != 0)) && (*(int *)(param_1 + 0x14) == 0)) {
    iVar1 = param_9 * param_7 + param_8;
    FUN_1000a740((ulonglong *)(param_5 * param_3 + param_4 + param_2),param_3 - param_10,
                 (ulonglong *)(param_6 + iVar1),param_7 - param_10,param_10,param_11,param_12,
                 (ulonglong *)(param_13 + iVar1));
  }
  return;
}

