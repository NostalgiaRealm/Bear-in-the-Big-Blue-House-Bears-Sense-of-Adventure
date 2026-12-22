/* Tibere.exe 0048c012 FUN_0048c012 | reconstructed */

undefined4 FUN_0048c012(int param_1)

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
  
  if ((((DAT_004cd020 == 0) || (DAT_004cd440 == (int *)0x0)) || (DAT_004cd448 == 0)) ||
     ((DAT_004cd014 != (HWND)0x0 &&
      ((BVar2 = IsIconic(DAT_004cd014), BVar2 != 0 ||
       (BVar2 = IsWindowVisible(DAT_004cd014), BVar2 == 0)))))) {
LAB_0048c178:
    uVar5 = 0;
  }
  else if (DAT_004cd000 == 0) {
    uVar5 = 0;
    iVar3 = FUN_0048ba40(0,(undefined4 *)0x0,(int *)&local_8,&local_10,0);
    if (iVar3 != 0) {
      iVar3 = FUN_0048ba40(2,(undefined4 *)0x0,&param_1,&local_c,0);
      if (iVar3 != 0) {
        p_Var4 = DAT_004c6300;
        if (DAT_004c62f8 != 8) {
          p_Var4 = (_RTL_CRITICAL_SECTION *)((int)DAT_004c6300 * DAT_004c62f8 >> 3);
        }
        uVar5 = FUN_00489ff6(local_8,param_1,p_Var4,DAT_004c6304,local_10,local_c,0,0xcc0020);
        FUN_0048bdfc(2,param_1);
      }
      FUN_0048bdfc(0,local_8);
    }
  }
  else {
    FUN_0049145f(&local_74,100);
    iVar1 = param_1;
    local_74 = 100;
    local_70 = 8;
    iVar3 = *DAT_004cd440;
    while (iVar3 = (**(code **)(iVar3 + 0x14))
                             (DAT_004cd440,iVar1,DAT_004cd448,iVar1,0xa00,&local_74), iVar3 != 0) {
      if (iVar3 == -0x7789fe3e) {
        iVar3 = (**(code **)(*DAT_004cd440 + 0x6c))(DAT_004cd440);
        if (iVar3 != 0) goto LAB_0048c178;
        InvalidateRect(DAT_004cd014,(RECT *)0x0,0);
      }
      else if (iVar3 != -0x7789fde4) goto LAB_0048c178;
      iVar3 = *DAT_004cd440;
    }
    uVar5 = 1;
  }
  return uVar5;
}

