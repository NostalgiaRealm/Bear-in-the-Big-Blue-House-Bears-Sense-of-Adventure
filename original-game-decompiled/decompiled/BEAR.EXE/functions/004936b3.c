/* BEAR.EXE 004936b3 FUN_004936b3 | reconstructed */

undefined4 FUN_004936b3(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  DAT_004cb2e8 = param_1;
  DAT_004d2c30 = (uint)(param_3 == 0x10);
  DAT_004cb2e4 = param_3;
  DAT_004cb2ec = param_2;
  if (((param_4 != DAT_004cb2e0) || (param_2 != DAT_004d2c2c)) || (DAT_004d2c24 == (ushort *)0x0)) {
    DAT_004cb2e0 = param_4;
    if (DAT_004d2c28 < param_2) {
      if (DAT_004d2c24 != (ushort *)0x0) {
        FUN_004738ac(DAT_004d2c24,(uint *)"sgdi.cpp",0x333);
      }
      DAT_004d2c28 = DAT_004cb2ec;
      DAT_004d2c24 = FUN_00473000(DAT_004cb2ec << 2,(uint *)"sgdi.cpp",0x335,0);
    }
    iVar2 = 0;
    iVar1 = 0;
    DAT_004d2c2c = DAT_004cb2ec;
    if (0 < DAT_004cb2ec) {
      do {
        *(int *)(DAT_004d2c24 + iVar1 * 2) = iVar2;
        iVar2 = iVar2 + param_4;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_004d2c2c);
    }
  }
  return 1;
}

