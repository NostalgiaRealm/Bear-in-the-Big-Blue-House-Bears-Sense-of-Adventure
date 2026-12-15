/* SMACKW32.DLL 1000c080 entry | reconstructed */

int entry(HMODULE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10015410 = DAT_10015410 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10015410 < 1) {
      return 0;
    }
    DAT_10015410 = DAT_10015410 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100160b8 != (code *)0x0) {
      iVar2 = (*DAT_100160b8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000bf60(param_1,param_2);
      goto LAB_1000c0f9;
    }
LAB_1000c107:
    if (iVar1 != 0) goto LAB_1000c115;
  }
  else {
LAB_1000c0f9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_1000cdf0(param_1,param_2);
      goto LAB_1000c107;
    }
  }
  if (param_2 == 1) {
    FUN_1000c1d0();
  }
LAB_1000c115:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000bf60(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100160b8 != (code *)0x0)) {
      iVar1 = (*DAT_100160b8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}

