/* BEAR.EXE 00408720 FUN_00408720 | reconstructed */

void __fastcall FUN_00408720(int *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  FUN_00474ef0(param_1);
  param_1[0x3a] = 0;
  *(undefined1 *)((int)param_1 + 0xed) = 0;
  bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_OvenScreen_004c5db0);
  *(bool *)(param_1 + 0x3b) = bVar1;
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_PipAndPop_004c5da4,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Spoon_004c5d9c,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Batter_004c5d94,DAT_004cf7f8);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_CookieSheet_004c5d88,DAT_004cf7f8);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_MuffinTin_004c5d7c,DAT_004cf7f8);
  param_1[0x29] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_CakePan_004c5d74,DAT_004cf7f8);
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x2c] = (int)piVar3;
  cVar2 = FUN_00404340(DAT_004cf698,s_Cookies_004c582c);
  if (cVar2 == '\0') {
    cVar2 = FUN_00404340(DAT_004cf698,s_Cupcakes_004c5814);
    if (cVar2 == '\0') {
      cVar2 = FUN_00404340(DAT_004cf698,&DAT_004c583c);
      if (cVar2 != '\0') {
        param_1[0x22] = (int)&DAT_004c583c;
        param_1[0x23] = (int)s_PutCakePlateOnCounter_004c5b7c;
        param_1[0x24] = param_1[0x27];
        param_1[0x39] = 1;
        piVar3 = FUN_00475560(param_1,s_CakeBatter_004c5b70,DAT_004cf7f8);
        param_1[0x2d] = (int)piVar3;
        param_1[0x33] = (int)piVar3;
        FUN_00462ac0(piVar3,param_1[1],7);
        FUN_00462ac0((void *)param_1[0x28],param_1[1],1);
        FUN_00462ac0((void *)param_1[0x29],param_1[1],2);
      }
    }
    else {
      param_1[0x22] = (int)s_Cupcakes_004c5814;
      param_1[0x23] = (int)s_PutCupcakePlateOnCounter_004c5c2c;
      param_1[0x24] = param_1[0x29];
      param_1[0x39] = 6;
      piVar3 = param_1 + 0x2d;
      piVar4 = FUN_00475560(param_1,s_CupcakeBatterBottomLeft_004c5c14,DAT_004cf7f8);
      *piVar3 = (int)piVar4;
      piVar4 = FUN_00475560(param_1,s_CupcakeBatterBottomMiddle_004c5bf8,DAT_004cf7f8);
      param_1[0x2e] = (int)piVar4;
      piVar4 = FUN_00475560(param_1,s_CupcakeBatterBottomRight_004c5bdc,DAT_004cf7f8);
      param_1[0x2f] = (int)piVar4;
      piVar4 = FUN_00475560(param_1,s_CupcakeBatterTopLeft_004c5bc4,DAT_004cf7f8);
      param_1[0x30] = (int)piVar4;
      piVar4 = FUN_00475560(param_1,s_CupcakeBatterTopMiddle_004c5bac,DAT_004cf7f8);
      param_1[0x31] = (int)piVar4;
      piVar4 = FUN_00475560(param_1,s_CupcakeBatterTopRight_004c5b94,DAT_004cf7f8);
      param_1[0x33] = *piVar3;
      param_1[0x34] = param_1[0x2e];
      param_1[0x35] = param_1[0x2f];
      param_1[0x36] = param_1[0x30];
      param_1[0x37] = param_1[0x31];
      param_1[0x32] = (int)piVar4;
      param_1[0x38] = (int)piVar4;
      FUN_00462ac0((void *)param_1[0x28],param_1[1],1);
      FUN_00462ac0((void *)param_1[0x27],param_1[1],3);
      iVar5 = 0;
      if (0 < param_1[0x39]) {
        do {
          FUN_00462ac0((void *)*piVar3,param_1[1],7);
          iVar5 = iVar5 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar5 < param_1[0x39]);
      }
    }
  }
  else {
    param_1[0x22] = (int)s_Cookies_004c582c;
    param_1[0x23] = (int)s_PutCookiePlateOnCounter_004c5d58;
    param_1[0x24] = param_1[0x28];
    param_1[0x39] = 6;
    piVar3 = FUN_00475560(param_1,s_CookieBatterBottomLeft_004c5d40,DAT_004cf7f8);
    param_1[0x2d] = (int)piVar3;
    piVar3 = FUN_00475560(param_1,s_CookieBatterBottomMiddle_004c5d24,DAT_004cf7f8);
    param_1[0x2e] = (int)piVar3;
    piVar3 = FUN_00475560(param_1,s_CookieBatterBottomRight_004c5d0c,DAT_004cf7f8);
    param_1[0x2f] = (int)piVar3;
    piVar3 = FUN_00475560(param_1,s_CookieBatterTopLeft_004c5cf8,DAT_004cf7f8);
    param_1[0x30] = (int)piVar3;
    piVar3 = FUN_00475560(param_1,s_CookieBatterTopMiddle_004c5ce0,DAT_004cf7f8);
    param_1[0x31] = (int)piVar3;
    piVar3 = FUN_00475560(param_1,s_CookieBatterTopRight_004c5cc8,DAT_004cf7f8);
    param_1[0x32] = (int)piVar3;
    piVar3 = param_1 + 0x33;
    piVar4 = FUN_00475560(param_1,s_HotBottomLeftCookie_004c5cb4,DAT_004d1ca8);
    *piVar3 = (int)piVar4;
    piVar4 = FUN_00475560(param_1,s_HotBottomMiddleCookie_004c5c9c,DAT_004d1ca8);
    param_1[0x34] = (int)piVar4;
    piVar4 = FUN_00475560(param_1,s_HotBottomRightCookie_004c5c84,DAT_004d1ca8);
    param_1[0x35] = (int)piVar4;
    piVar4 = FUN_00475560(param_1,s_HotTopLeftCookie_004c5c70,DAT_004d1ca8);
    param_1[0x36] = (int)piVar4;
    piVar4 = FUN_00475560(param_1,s_HotTopMiddleCookie_004c5c5c,DAT_004d1ca8);
    param_1[0x37] = (int)piVar4;
    piVar4 = FUN_00475560(param_1,s_HotTopRightCookie_004c5c48,DAT_004d1ca8);
    param_1[0x38] = (int)piVar4;
    FUN_00462ac0((void *)param_1[0x29],param_1[1],2);
    FUN_00462ac0((void *)param_1[0x27],param_1[1],3);
    iVar5 = 0;
    if (0 < param_1[0x39]) {
      do {
        FUN_00480470((void *)*piVar3,param_1[1],7);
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
  FUN_00462ac0((void *)param_1[0x25],param_1[1],4);
  FUN_00462ac0((void *)param_1[0x24],param_1[1],5);
  return;
}

