/* BEAR.EXE 004913dc FUN_004913dc | reconstructed */

int FUN_004913dc(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_7c;
  undefined4 local_78;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((((DAT_004d1fc0 == 0) || (DAT_004d23e0 == (int *)0x0)) || (DAT_004d23e8 == 0)) ||
     ((DAT_004d1fb4 != (HWND)0x0 &&
      ((BVar1 = IsIconic(DAT_004d1fb4), BVar1 != 0 ||
       (BVar1 = IsWindowVisible(DAT_004d1fb4), BVar1 == 0)))))) {
LAB_00491594:
    iVar4 = 0;
  }
  else if (DAT_004d1fa0 == 0) {
    iVar4 = 0;
    iVar2 = FUN_00490c99(0,(undefined4 *)0x0,&local_10,&local_18,0);
    if (iVar2 != 0) {
      iVar2 = FUN_00490c99(2,(undefined4 *)0x0,&local_c,&local_14,0);
      if (iVar2 != 0) {
        iVar4 = 1;
        local_8 = 0;
        if (0 < param_2) {
          piVar3 = (int *)(param_1 + 4);
          do {
            if (DAT_004cb2b8 == 8) {
              param_1 = 1;
            }
            else {
              param_1 = DAT_004cb2b8 >> 3;
            }
            iVar4 = *piVar3;
            iVar2 = piVar3[-1];
            iVar4 = FUN_0048f1bd(local_18 * iVar4 + local_10 + iVar2,
                                 local_14 * iVar4 + local_c + iVar2,
                                 (_RTL_CRITICAL_SECTION *)((piVar3[1] - iVar2) * param_1),
                                 piVar3[2] - iVar4,local_18,local_14,0,0xcc0020);
            if (iVar4 == 0) break;
            local_8 = local_8 + 1;
            piVar3 = piVar3 + 4;
          } while (local_8 < param_2);
        }
        FUN_00491057(2,local_c);
      }
      FUN_00491057(0,local_10);
    }
  }
  else {
    FUN_004968e6(&local_7c,100);
    iVar4 = 0;
    local_7c = 100;
    local_78 = 8;
    if (0 < param_2) {
      do {
        iVar2 = (**(code **)(*DAT_004d23e0 + 0x14))
                          (DAT_004d23e0,param_1,DAT_004d23e8,param_1,0xa00,&local_7c);
        if (iVar2 == 0) {
          iVar4 = iVar4 + 1;
          param_1 = param_1 + 0x10;
        }
        else if (iVar2 == -0x7789fe3e) {
          iVar2 = (**(code **)(*DAT_004d23e0 + 0x6c))(DAT_004d23e0);
          if (iVar2 != 0) goto LAB_00491594;
          InvalidateRect(DAT_004d1fb4,(RECT *)0x0,0);
        }
        else if (iVar2 != -0x7789fde4) goto LAB_00491594;
      } while (iVar4 < param_2);
    }
    iVar4 = 1;
  }
  return iVar4;
}

