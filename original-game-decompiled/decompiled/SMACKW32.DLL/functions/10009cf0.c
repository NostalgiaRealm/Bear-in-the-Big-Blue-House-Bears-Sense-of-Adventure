/* SMACKW32.DLL 10009cf0 FUN_10009cf0 | reconstructed */

void FUN_10009cf0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_100148dc != 0) {
    if (param_1 == DAT_100148dc) {
      DAT_100148dc = *(int *)(param_1 + 0x3c);
    }
    else {
      iVar1 = *(int *)(DAT_100148dc + 0x3c);
      iVar3 = DAT_100148dc;
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar3 + 0x3c);
        if (param_1 == iVar2) {
          *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(*(int *)(iVar3 + 0x3c) + 0x3c);
          break;
        }
        iVar3 = iVar2;
        iVar1 = *(int *)(iVar2 + 0x3c);
      }
    }
    if (DAT_100148dc == 0) {
      if (DAT_100148d4 == 0) {
        timeKillEvent(DAT_10015e60);
      }
      else {
        (*DAT_10015f74)();
      }
    }
    FUN_10009c40(param_1);
    if (DAT_100148dc == 0) {
      FUN_10009bf0();
      DAT_100148cc = 0;
    }
  }
  return;
}

