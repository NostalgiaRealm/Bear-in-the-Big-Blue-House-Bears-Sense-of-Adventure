/* Tibere.exe 0048f39b FUN_0048f39b | reconstructed */

uint FUN_0048f39b(byte *param_1,byte param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 0) {
    param_3 = 0x7fed7fed;
  }
  iVar1 = -0x11111112;
  uVar2 = (uint)*param_1;
  if ((param_2 & 1) == 0) {
    while (param_1 = param_1 + 1, uVar2 != 0) {
      if ((0x60 < uVar2) && (uVar2 < 0x7b)) {
        uVar2 = uVar2 - 0x20;
      }
      if (uVar2 == 0x2f) {
        uVar2 = 0x5c;
      }
      param_3 = param_3 + iVar1 ^
                *(int *)(&DAT_004b65ec + (uVar2 >> 4) * 4) -
                *(int *)(&DAT_004b65ec + (uVar2 & 0xf) * 4);
      iVar1 = iVar1 * 0x21 + uVar2 + 3 + param_3;
      uVar2 = (uint)*param_1;
    }
  }
  else {
    while (param_1 = param_1 + 1, uVar2 != 0) {
      param_3 = param_3 + iVar1 ^
                *(int *)(&DAT_004b65ec + (uVar2 >> 4) * 4) -
                *(int *)(&DAT_004b65ec + (uVar2 & 0xf) * 4);
      iVar1 = iVar1 * 0x21 + uVar2 + 3 + param_3;
      uVar2 = (uint)*param_1;
    }
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  return param_3;
}

