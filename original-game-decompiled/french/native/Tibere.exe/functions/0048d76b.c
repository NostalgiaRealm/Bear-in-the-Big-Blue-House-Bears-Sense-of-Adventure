/* Tibere.exe 0048d76b FUN_0048d76b | reconstructed */

uint __fastcall FUN_0048d76b(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 & 0x1000000) == 0) {
    if ((DAT_004c6324 == 8) || (DAT_004c6324 != 0x10)) goto LAB_0048d7cc;
    uVar1 = ((uint)((byte)(param_1 >> 0x10) & 0xf8) << 5 | param_1 >> 8 & 0xf8) << 2 |
            (param_1 & 0xff) >> 3;
LAB_0048d7d6:
    uVar2 = uVar1 << 0x10;
  }
  else {
    if (DAT_004c6324 == 8) {
      uVar1 = param_1 & 0xffffff;
    }
    else {
LAB_0048d7cc:
      uVar1 = 0;
      if (DAT_004c6324 != 8) {
        if (DAT_004c6324 != 0x10) {
          return 0;
        }
        goto LAB_0048d7d6;
      }
    }
    uVar2 = ((uVar1 << 8 | uVar1) << 8 | uVar1) << 8;
  }
  return uVar1 | uVar2;
}

