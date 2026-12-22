/* Tibere.exe 0048c181 FUN_0048c181 | reconstructed */

int FUN_0048c181(int param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_7c;
  undefined4 local_78;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((((DAT_004cd020 == 0) || (DAT_004cd440 == (int *)0x0)) || (DAT_004cd448 == 0)) ||
     ((DAT_004cd014 != (HWND)0x0 &&
      ((BVar2 = IsIconic(DAT_004cd014), BVar2 != 0 ||
       (BVar2 = IsWindowVisible(DAT_004cd014), BVar2 == 0)))))) {
LAB_0048c333:
    iVar5 = 0;
  }
  else if (DAT_004cd000 == 0) {
    iVar5 = 0;
    iVar3 = FUN_0048ba40(0,(undefined4 *)0x0,&local_18,&local_10,0);
    if (iVar3 != 0) {
      iVar3 = FUN_0048ba40(2,(undefined4 *)0x0,&local_14,&local_c,0);
      if (iVar3 != 0) {
        iVar5 = 1;
        local_8 = 0;
        if (0 < param_2) {
          piVar4 = (int *)(param_1 + 4);
          do {
            if (DAT_004c62f8 == 8) {
              iVar5 = 1;
            }
            else {
              iVar5 = DAT_004c62f8 >> 3;
            }
            iVar3 = *piVar4;
            iVar1 = piVar4[-1];
            iVar5 = FUN_00489ff6(iVar3 * local_10 + iVar1 + local_18,
                                 iVar3 * local_c + iVar1 + local_14,
                                 (_RTL_CRITICAL_SECTION *)((piVar4[1] - iVar1) * iVar5),
                                 piVar4[2] - iVar3,local_10,local_c,0,0xcc0020);
            if (iVar5 == 0) break;
            local_8 = local_8 + 1;
            piVar4 = piVar4 + 4;
          } while (local_8 < param_2);
        }
        FUN_0048bdfc(2,local_14);
      }
      FUN_0048bdfc(0,local_18);
    }
  }
  else {
    FUN_0049145f(&local_7c,100);
    iVar5 = 0;
    local_7c = 100;
    local_78 = 8;
    if (0 < param_2) {
      do {
        iVar3 = (**(code **)(*DAT_004cd440 + 0x14))
                          (DAT_004cd440,param_1,DAT_004cd448,param_1,0xa00,&local_7c);
        if (iVar3 == 0) {
          iVar5 = iVar5 + 1;
          param_1 = param_1 + 0x10;
        }
        else if (iVar3 == -0x7789fe3e) {
          iVar3 = (**(code **)(*DAT_004cd440 + 0x6c))(DAT_004cd440);
          if (iVar3 != 0) goto LAB_0048c333;
          InvalidateRect(DAT_004cd014,(RECT *)0x0,0);
        }
        else if (iVar3 != -0x7789fde4) goto LAB_0048c333;
      } while (iVar5 < param_2);
    }
    iVar5 = 1;
  }
  return iVar5;
}

