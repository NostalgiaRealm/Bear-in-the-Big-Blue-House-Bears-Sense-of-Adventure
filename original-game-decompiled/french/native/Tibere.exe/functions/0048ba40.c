/* Tibere.exe 0048ba40 FUN_0048ba40 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0048ba40(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_70 [4];
  undefined4 local_60;
  int local_4c;
  
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if ((-(uint)(param_3 != (int *)0x0) & (3 < param_1) - 1 & (param_1 < 0) - 1) == 0) {
    FUN_00491410(0x57);
  }
  else if ((DAT_004cd020 != 0) && ((&DAT_004cd440)[param_1] != (int *)0x0)) {
    FUN_0049145f(local_70,0x6c);
    local_70[0] = 0x6c;
    do {
      iVar1 = (**(code **)(*(&DAT_004cd440)[param_1] + 100))
                        ((&DAT_004cd440)[param_1],param_2,local_70,1,0);
      if (iVar1 == -0x7789fe3e) {
        if (DAT_004cd440 == (int *)0x0) {
LAB_0048bafb:
          if (local_4c == 0) {
            if (param_1 != 0) {
              return 0;
            }
            if (DAT_004cd44c == 0) {
              return 0;
            }
            if (DAT_004cd428 != 0) {
              return 0;
            }
            if (param_2 == (undefined4 *)0x0) {
              _DAT_004cd430 = 0;
              _DAT_004cd438 = DAT_004c6300;
              _DAT_004cd434 = 0;
              _DAT_004cd43c = DAT_004c6304;
            }
            else {
              FUN_0049142f((undefined4 *)&DAT_004cd430,param_2,0x10);
            }
            DAT_004cd428 = FUN_0048ba40(3,param_2,param_3,param_4,param_5);
            return DAT_004cd428;
          }
        }
        else {
          iVar1 = (**(code **)(*DAT_004cd440 + 0x6c))(DAT_004cd440);
          if (iVar1 != 0) {
            return 0;
          }
          InvalidateRect(DAT_004cd014,(RECT *)0x0,0);
        }
      }
      else if ((iVar1 != 0) && (iVar1 != -0x7789fde4)) goto LAB_0048bafb;
      if (local_4c != 0) {
        *param_3 = local_4c;
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = local_60;
        }
        return 1;
      }
    } while( true );
  }
  return 0;
}

