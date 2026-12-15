/* BEAR.EXE 0049126d FUN_0049126d | reconstructed */

undefined4 FUN_0049126d(int param_1)

{
  int iVar1;
  BOOL BVar2;
  int iVar3;
  _RTL_CRITICAL_SECTION *p_Var4;
  undefined4 uVar5;
  undefined4 local_74;
  undefined4 local_70;
  int local_10;
  int local_c;
  uint local_8;
  
  if ((((DAT_004d1fc0 == 0) || (DAT_004d23e0 == (int *)0x0)) || (DAT_004d23e8 == 0)) ||
     ((DAT_004d1fb4 != (HWND)0x0 &&
      ((BVar2 = IsIconic(DAT_004d1fb4), BVar2 != 0 ||
       (BVar2 = IsWindowVisible(DAT_004d1fb4), BVar2 == 0)))))) {
LAB_004913d3:
    uVar5 = 0;
  }
  else if (DAT_004d1fa0 == 0) {
    uVar5 = 0;
    iVar3 = FUN_00490c99(0,(undefined4 *)0x0,(int *)&local_8,&local_10,0);
    if (iVar3 != 0) {
      iVar3 = FUN_00490c99(2,(undefined4 *)0x0,&param_1,&local_c,0);
      if (iVar3 != 0) {
        p_Var4 = DAT_004cb2c0;
        if (DAT_004cb2b8 != 8) {
          p_Var4 = (_RTL_CRITICAL_SECTION *)((int)DAT_004cb2c0 * DAT_004cb2b8 >> 3);
        }
        uVar5 = FUN_0048f1bd(local_8,param_1,p_Var4,DAT_004cb2c4,local_10,local_c,0,0xcc0020);
        FUN_00491057(2,param_1);
      }
      FUN_00491057(0,local_8);
    }
  }
  else {
    FUN_004968e6(&local_74,100);
    iVar1 = param_1;
    local_74 = 100;
    iVar3 = *DAT_004d23e0;
    local_70 = 8;
    while (iVar3 = (**(code **)(iVar3 + 0x14))
                             (DAT_004d23e0,iVar1,DAT_004d23e8,iVar1,0xa00,&local_74), iVar3 != 0) {
      if (iVar3 == -0x7789fe3e) {
        iVar3 = (**(code **)(*DAT_004d23e0 + 0x6c))(DAT_004d23e0);
        if (iVar3 != 0) goto LAB_004913d3;
        InvalidateRect(DAT_004d1fb4,(RECT *)0x0,0);
      }
      else if (iVar3 != -0x7789fde4) goto LAB_004913d3;
      iVar3 = *DAT_004d23e0;
    }
    uVar5 = 1;
  }
  return uVar5;
}

