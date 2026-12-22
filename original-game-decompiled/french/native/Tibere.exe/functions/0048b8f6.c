/* Tibere.exe 0048b8f6 FUN_0048b8f6 | reconstructed */

undefined4 FUN_0048b8f6(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((((DAT_004cd010 == 0) && (DAT_004cd020 != 0)) && (DAT_004cd440 != (int *)0x0)) &&
     (DAT_004cd444 != 0)) {
LAB_0048b928:
    do {
      iVar1 = (**(code **)(*DAT_004cd440 + 0x2c))(DAT_004cd440,0,1);
      if (iVar1 == -0x7789fe3e) {
        if (DAT_004cd440 == (int *)0x0) goto LAB_0048b928;
        iVar2 = (**(code **)(*DAT_004cd440 + 0x6c))(DAT_004cd440);
        if (iVar2 != 0) goto LAB_0048b969;
        InvalidateRect(DAT_004cd014,(RECT *)0x0,0);
      }
    } while ((iVar1 == -0x7789fde4) || (iVar1 == -0x7789fe3e));
    uVar3 = 1;
  }
  else {
LAB_0048b969:
    uVar3 = 0;
  }
  return uVar3;
}

