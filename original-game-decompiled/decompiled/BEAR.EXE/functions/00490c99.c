/* BEAR.EXE 00490c99 FUN_00490c99 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00490c99(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,undefined4 param_5)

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
  if (((param_1 < 0) - 1 & -(uint)(param_3 != (int *)0x0) & (3 < param_1) - 1) == 0) {
    FUN_00496897(0x57);
  }
  else if ((DAT_004d1fc0 != 0) && ((&DAT_004d23e0)[param_1] != (int *)0x0)) {
    FUN_004968e6(local_70,0x6c);
    local_70[0] = 0x6c;
    do {
      iVar1 = (**(code **)(*(&DAT_004d23e0)[param_1] + 100))
                        ((&DAT_004d23e0)[param_1],param_2,local_70,1,0);
      if ((iVar1 == -0x7789fe3e) && (DAT_004d23e0 != (int *)0x0)) {
        iVar1 = (**(code **)(*DAT_004d23e0 + 0x6c))(DAT_004d23e0);
        if (iVar1 != 0) {
          return 0;
        }
        InvalidateRect(DAT_004d1fb4,(RECT *)0x0,0);
      }
      else if ((iVar1 != 0) && ((iVar1 != -0x7789fde4 && (local_4c == 0)))) {
        if (param_1 != 0) {
          return 0;
        }
        if (DAT_004d23ec == 0) {
          return 0;
        }
        if (DAT_004d23c8 != 0) {
          return 0;
        }
        if (param_2 == (undefined4 *)0x0) {
          _DAT_004d23d0 = 0;
          _DAT_004d23d8 = DAT_004cb2c0;
          _DAT_004d23d4 = 0;
          _DAT_004d23dc = DAT_004cb2c4;
        }
        else {
          FUN_004968b6((undefined4 *)&DAT_004d23d0,param_2,0x10);
        }
        DAT_004d23c8 = FUN_00490c99(3,param_2,param_3,param_4,param_5);
        return DAT_004d23c8;
      }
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

