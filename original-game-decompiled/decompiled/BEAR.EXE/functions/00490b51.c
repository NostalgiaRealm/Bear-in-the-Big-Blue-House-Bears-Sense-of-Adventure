/* BEAR.EXE 00490b51 FUN_00490b51 | reconstructed */

undefined4 FUN_00490b51(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((((DAT_004d1fb0 == 0) && (DAT_004d1fc0 != 0)) && (DAT_004d23e0 != (int *)0x0)) &&
     (DAT_004d23e4 != 0)) {
    do {
      iVar1 = (**(code **)(*DAT_004d23e0 + 0x2c))(DAT_004d23e0,0,1);
      if ((iVar1 == -0x7789fe3e) && (DAT_004d23e0 != (int *)0x0)) {
        iVar2 = (**(code **)(*DAT_004d23e0 + 0x6c))(DAT_004d23e0);
        if (iVar2 != 0) goto LAB_00490bc2;
        InvalidateRect(DAT_004d1fb4,(RECT *)0x0,0);
      }
    } while ((iVar1 == -0x7789fde4) || (iVar1 == -0x7789fe3e));
    uVar3 = 1;
  }
  else {
LAB_00490bc2:
    uVar3 = 0;
  }
  return uVar3;
}

