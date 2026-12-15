/* SMACKW32.DLL 1000b930 _SmackBufferToBufferMerge@40 | reconstructed */

void _SmackBufferToBufferMerge_40
               (int *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
               uint param_7,int param_8,char param_9,int *param_10)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
                    /* 0xb930  26  _SmackBufferToBufferMerge@40 */
  if ((param_1 != (int *)0x0) && (param_4 != (int *)0x0)) {
    iVar2 = *param_4;
    if ((*param_10 == iVar2) && (iVar3 = param_4[6], param_10[6] == iVar3)) {
      if (*param_1 == 0) {
        if (iVar2 == 0) {
          iVar2 = iVar3 - param_7;
        }
        else {
          param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - 1);
          iVar2 = -(iVar3 + param_7);
        }
      }
      else {
        sVar1 = (short)param_8;
        param_3 = (uint)(ushort)(((short)param_1[5] - (short)param_3) - sVar1);
        if (iVar2 == 0) {
          iVar2 = -(iVar3 + param_7);
          param_6 = (uint)(ushort)(((short)param_6 + sVar1) - 1);
        }
        else {
          param_6 = (uint)(ushort)(((short)param_4[5] - sVar1) - (short)param_6);
          iVar2 = iVar3 - param_7;
        }
      }
      iVar3 = param_5 + param_6 * iVar3;
      FUN_1000a740((ulonglong *)(param_3 * param_1[6] + param_1[0x112] + param_2),
                   param_1[6] - param_7,(ulonglong *)(param_4[0x112] + iVar3),iVar2,param_7,param_8,
                   param_9,(ulonglong *)(param_10[0x112] + iVar3));
    }
  }
  return;
}

