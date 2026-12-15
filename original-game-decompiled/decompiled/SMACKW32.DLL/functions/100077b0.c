/* SMACKW32.DLL 100077b0 _SmackVolumePan@16 | reconstructed */

void _SmackVolumePan_16(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
                    /* 0x77b0  56  _SmackVolumePan@16 */
  if ((param_1 != 0) && (*(int *)(param_1 + 0x444) != -1)) {
    uVar4 = param_3;
    if (0x10000 < param_3) {
      uVar4 = 0x10000;
    }
    uVar3 = param_4;
    if (0x10000 < param_4) {
      uVar3 = 0x10000;
    }
    while ((param_2 & 0xfe000) != 0) {
      bVar2 = FUN_10005640(&param_2);
      if (((bVar2 < 7) && (iVar1 = *(int *)(param_1 + 0x428 + (uint)bVar2 * 4), iVar1 != 0)) &&
         (DAT_100142b4 != (code *)0x0)) {
        (*DAT_100142b4)(iVar1,uVar4,uVar3);
      }
    }
  }
  return;
}

