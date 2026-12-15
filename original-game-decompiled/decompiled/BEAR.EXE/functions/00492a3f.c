/* BEAR.EXE 00492a3f FUN_00492a3f | reconstructed */

uint __fastcall FUN_00492a3f(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 & 0x1000000) == 0) {
    if (DAT_004cb2e4 != 8) {
      if (DAT_004cb2e4 == 0x10) {
        uVar1 = ((uint)((byte)(param_1 >> 8) & 0xf8) | (param_1 >> 0x10 & 0xf8) << 5) << 2 |
                (param_1 & 0xff) >> 3;
      }
      goto LAB_00492a91;
    }
  }
  else if (DAT_004cb2e4 == 8) {
    uVar1 = param_1 & 0xffffff;
    goto LAB_00492a91;
  }
  uVar1 = 0;
LAB_00492a91:
  if (DAT_004cb2e4 == 8) {
    uVar2 = ((uVar1 << 8 | uVar1) << 8 | uVar1) << 8;
  }
  else {
    if (DAT_004cb2e4 != 0x10) {
      return uVar1;
    }
    uVar2 = uVar1 << 0x10;
  }
  return uVar1 | uVar2;
}

