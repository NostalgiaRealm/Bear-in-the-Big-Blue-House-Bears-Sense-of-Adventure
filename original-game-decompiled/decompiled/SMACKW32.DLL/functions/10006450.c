/* SMACKW32.DLL 10006450 _SmackNextFrame@4 | reconstructed */

void _SmackNextFrame_4(int param_1)

{
  int iVar1;
  uint uVar2;
  
                    /* 0x6450  38  _SmackNextFrame@4 */
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x3a8) != 0) {
      *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x374) + 1;
      return;
    }
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    FUN_10006350(param_1);
    iVar1 = *(int *)(*(int *)(param_1 + 0x3dc) + *(int *)(param_1 + 0x374) * 4);
    uVar2 = *(int *)(param_1 + 0x374) + 1;
    *(uint *)(param_1 + 0x374) = uVar2;
    *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d4) + iVar1;
    if (uVar2 < *(uint *)(param_1 + 0xc)) {
      FUN_100050a0(param_1);
    }
    FUN_100050f0(param_1);
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
  }
  return;
}

