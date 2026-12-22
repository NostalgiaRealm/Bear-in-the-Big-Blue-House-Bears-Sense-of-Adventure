/* Tibere.exe 00407f10 FUN_00407f10 | reconstructed */

void __fastcall FUN_00407f10(int *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  FUN_004713e0(param_1);
  param_1[0x3a] = 0;
  *(undefined1 *)((int)param_1 + 0xed) = 0;
  bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_OvenScreen_004c0da8);
  *(bool *)(param_1 + 0x3b) = bVar1;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_PipAndPop_004c0d9c,DAT_004ca884);
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Spoon_004c0d94,DAT_004ca884);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Batter_004c0d8c,DAT_004ca884);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_CookieSheet_004c0d80,DAT_004ca884);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_MuffinTin_004c0d74,DAT_004ca884);
  param_1[0x29] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_CakePan_004c0d6c,DAT_004ca884);
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x2c] = (int)piVar3;
  cVar2 = FUN_00403c80(DAT_004ca728,s_Cookies_004c0824);
  if (cVar2 == '\0') {
    cVar2 = FUN_00403c80(DAT_004ca728,s_Cupcakes_004c080c);
    if (cVar2 == '\0') {
      cVar2 = FUN_00403c80(DAT_004ca728,&DAT_004c0834);
      if (cVar2 != '\0') {
        param_1[0x22] = (int)&DAT_004c0834;
        param_1[0x23] = (int)s_PutCakePlateOnCounter_004c0b74;
        param_1[0x24] = param_1[0x27];
        param_1[0x39] = 1;
        piVar3 = FUN_00471aa0(param_1,s_CakeBatter_004c0b68,DAT_004ca884);
        param_1[0x2d] = (int)piVar3;
        param_1[0x33] = (int)piVar3;
        FUN_0045f100(piVar3,param_1[1],7);
        FUN_0045f100((void *)param_1[0x28],param_1[1],1);
        FUN_0045f100((void *)param_1[0x29],param_1[1],2);
      }
    }
    else {
      param_1[0x22] = (int)s_Cupcakes_004c080c;
      param_1[0x23] = (int)s_PutCupcakePlateOnCounter_004c0c24;
      param_1[0x24] = param_1[0x29];
      param_1[0x39] = 6;
      piVar3 = param_1 + 0x2d;
      piVar4 = FUN_00471aa0(param_1,s_CupcakeBatterBottomLeft_004c0c0c,DAT_004ca884);
      *piVar3 = (int)piVar4;
      piVar4 = FUN_00471aa0(param_1,s_CupcakeBatterBottomMiddle_004c0bf0,DAT_004ca884);
      param_1[0x2e] = (int)piVar4;
      piVar4 = FUN_00471aa0(param_1,s_CupcakeBatterBottomRight_004c0bd4,DAT_004ca884);
      param_1[0x2f] = (int)piVar4;
      piVar4 = FUN_00471aa0(param_1,s_CupcakeBatterTopLeft_004c0bbc,DAT_004ca884);
      param_1[0x30] = (int)piVar4;
      piVar4 = FUN_00471aa0(param_1,s_CupcakeBatterTopMiddle_004c0ba4,DAT_004ca884);
      param_1[0x31] = (int)piVar4;
      piVar4 = FUN_00471aa0(param_1,s_CupcakeBatterTopRight_004c0b8c,DAT_004ca884);
      param_1[0x33] = *piVar3;
      param_1[0x34] = param_1[0x2e];
      param_1[0x35] = param_1[0x2f];
      param_1[0x36] = param_1[0x30];
      param_1[0x37] = param_1[0x31];
      param_1[0x32] = (int)piVar4;
      param_1[0x38] = (int)piVar4;
      FUN_0045f100((void *)param_1[0x28],param_1[1],1);
      FUN_0045f100((void *)param_1[0x27],param_1[1],3);
      iVar5 = 0;
      if (0 < param_1[0x39]) {
        do {
          FUN_0045f100((void *)*piVar3,param_1[1],7);
          iVar5 = iVar5 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar5 < param_1[0x39]);
      }
    }
  }
  else {
    param_1[0x22] = (int)s_Cookies_004c0824;
    param_1[0x23] = (int)s_PutCookiePlateOnCounter_004c0d50;
    param_1[0x24] = param_1[0x28];
    param_1[0x39] = 6;
    piVar3 = FUN_00471aa0(param_1,s_CookieBatterBottomLeft_004c0d38,DAT_004ca884);
    param_1[0x2d] = (int)piVar3;
    piVar3 = FUN_00471aa0(param_1,s_CookieBatterBottomMiddle_004c0d1c,DAT_004ca884);
    param_1[0x2e] = (int)piVar3;
    piVar3 = FUN_00471aa0(param_1,s_CookieBatterBottomRight_004c0d04,DAT_004ca884);
    param_1[0x2f] = (int)piVar3;
    piVar3 = FUN_00471aa0(param_1,s_CookieBatterTopLeft_004c0cf0,DAT_004ca884);
    param_1[0x30] = (int)piVar3;
    piVar3 = FUN_00471aa0(param_1,s_CookieBatterTopMiddle_004c0cd8,DAT_004ca884);
    param_1[0x31] = (int)piVar3;
    piVar3 = FUN_00471aa0(param_1,s_CookieBatterTopRight_004c0cc0,DAT_004ca884);
    param_1[0x32] = (int)piVar3;
    piVar3 = param_1 + 0x33;
    piVar4 = FUN_00471aa0(param_1,s_HotBottomLeftCookie_004c0cac,DAT_004ccd18);
    *piVar3 = (int)piVar4;
    piVar4 = FUN_00471aa0(param_1,s_HotBottomMiddleCookie_004c0c94,DAT_004ccd18);
    param_1[0x34] = (int)piVar4;
    piVar4 = FUN_00471aa0(param_1,s_HotBottomRightCookie_004c0c7c,DAT_004ccd18);
    param_1[0x35] = (int)piVar4;
    piVar4 = FUN_00471aa0(param_1,s_HotTopLeftCookie_004c0c68,DAT_004ccd18);
    param_1[0x36] = (int)piVar4;
    piVar4 = FUN_00471aa0(param_1,s_HotTopMiddleCookie_004c0c54,DAT_004ccd18);
    param_1[0x37] = (int)piVar4;
    piVar4 = FUN_00471aa0(param_1,s_HotTopRightCookie_004c0c40,DAT_004ccd18);
    param_1[0x38] = (int)piVar4;
    FUN_0045f100((void *)param_1[0x29],param_1[1],2);
    FUN_0045f100((void *)param_1[0x27],param_1[1],3);
    iVar5 = 0;
    if (0 < param_1[0x39]) {
      do {
        FUN_0047c840((void *)*piVar3,param_1[1],7);
        iVar5 = iVar5 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar5 < param_1[0x39]);
    }
  }
  if ((char)param_1[0x3b] != '\0') {
    (**(code **)(*(int *)param_1[0x28] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x27] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x29] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
    return;
  }
  FUN_0045f100((void *)param_1[0x25],param_1[1],4);
  FUN_0045f100((void *)param_1[0x24],param_1[1],5);
  return;
}

