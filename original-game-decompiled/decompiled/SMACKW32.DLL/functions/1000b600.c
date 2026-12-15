/* SMACKW32.DLL 1000b600 _SmackBufferToBuffer@32 | reconstructed */

void _SmackBufferToBuffer_32
               (int *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
               uint param_7,int param_8)

{
  int iVar1;
  short sVar2;
  
                    /* 0xb600  24  _SmackBufferToBuffer@32 */
  if ((param_1 != (int *)0x0) && (param_4 != (int *)0x0)) {
    if (*param_1 == 0) {
      if (*param_4 == 0) {
        iVar1 = param_4[6] - param_7;
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - 1);
        iVar1 = -(param_4[6] + param_7);
      }
    }
    else {
      sVar2 = (short)param_8;
      param_3 = (uint)(ushort)(((short)param_1[5] - sVar2) - (short)param_3);
      if (*param_4 == 0) {
        param_6 = (uint)(ushort)(((short)param_6 + sVar2) - 1);
        iVar1 = -(param_4[6] + param_7);
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - sVar2) - (short)param_6);
        iVar1 = param_4[6] - param_7;
      }
    }
    FUN_10009e50((undefined2 *)(param_1[6] * param_3 + param_1[0x112] + param_2),
                 param_1[6] - param_7,
                 (undefined2 *)(param_4[6] * param_6 + param_4[0x112] + param_5),iVar1,param_7,
                 param_8);
  }
  return;
}

