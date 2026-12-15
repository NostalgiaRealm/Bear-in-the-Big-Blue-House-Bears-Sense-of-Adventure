/* SMACKW32.DLL 1000b0e0 _SmackBlit@44 | reconstructed */

int _SmackBlit_44(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,uint param_10,uint param_11)

{
  int in_EAX;
  int iVar1;
  undefined8 uVar2;
  
                    /* 0xb0e0  2  _SmackBlit@44 */
  if ((param_10 != 0) && (param_11 != 0)) {
    in_EAX = param_1;
    switch(*(undefined4 *)(param_1 + 0x14)) {
    case 0:
      iVar1 = FUN_10009e50((undefined2 *)(param_5 * param_3 + param_4 + param_2),param_3 - param_10,
                           (undefined2 *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11);
      return iVar1;
    case 1:
      iVar1 = param_2 + (param_5 * param_3 + param_4) * 2;
      uVar2 = FUN_10009e88(iVar1,param_2,(uint *)iVar1,param_3,
                           (int *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11);
      return (int)uVar2;
    case 2:
      iVar1 = FUN_10009fd7((uint *)(param_2 + (param_5 * param_3 + param_4) * 2),
                           (param_3 - param_10) * 2,(int *)(param_9 * param_7 + param_8 + param_6),
                           param_7 - param_10,param_10,param_11);
      return iVar1;
    case 3:
      iVar1 = FUN_1000a0f1((undefined2 *)(param_2 + (param_5 * param_3 + param_4) * 2),param_3,
                           (byte *)(param_9 * param_7 + param_8 + param_6),param_7,param_10,param_11
                           ,*(int *)(param_1 + 0xc));
      return iVar1;
    case 6:
      iVar1 = FUN_1000a192((undefined4 *)(param_5 * param_3 + param_4 * 2 + param_2),
                           param_3 + param_10 * -2,(uint *)(param_9 * param_7 + param_8 + param_6),
                           param_7 - param_10,param_10,param_11,*(int *)(param_1 + 0x10));
      return iVar1;
    case 7:
      iVar1 = FUN_1000a249((undefined8 *)(param_2 + (param_5 * param_3 + param_4 * 2) * 2),param_3,
                           (uint *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11,*(int *)(param_1 + 0x10));
      return iVar1;
    case 8:
      iVar1 = param_5 * param_3 + param_4 * 2;
      uVar2 = FUN_1000a473(param_4,iVar1,(undefined8 *)(param_2 + iVar1 * 2),
                           (param_3 + param_10 * -2) * 2,
                           (uint *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11,*(int *)(param_1 + 0x10));
      return (int)uVar2;
    case 9:
      in_EAX = FUN_1000a5e3((uint *)(param_2 + (param_5 * param_3 + param_4 * 2) * 2),param_3,
                            (byte *)(param_9 * param_7 + param_8 + param_6),param_7,param_10,
                            param_11,*(int *)(param_1 + 0xc));
    }
  }
  return in_EAX;
}

