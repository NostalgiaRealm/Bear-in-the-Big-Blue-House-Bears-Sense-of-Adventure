/* BEAR.EXE 00491057 FUN_00491057 | reconstructed */

undefined4 FUN_00491057(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 < 0) - 1 & (3 < param_1) - 1) == 0) {
    FUN_00496897(0x57);
  }
  else if ((DAT_004d1fc0 != 0) && ((&DAT_004d23e0)[param_1] != (int *)0x0)) {
    iVar2 = param_1;
    if ((param_1 == 0) && (DAT_004d23c8 != 0)) {
      iVar2 = 3;
    }
    iVar1 = (**(code **)(*(&DAT_004d23e0)[iVar2] + 0x80))((&DAT_004d23e0)[iVar2],param_2);
    if (iVar1 == 0) {
      if (((iVar2 == 3) && (DAT_004d23c8 != 0)) && (DAT_004d23c8 = 0, DAT_004d23e0 != (int *)0x0)) {
        if (param_1 == 0) {
          (**(code **)(*DAT_004d23e0 + 0x14))
                    (DAT_004d23e0,&DAT_004d23d0,DAT_004d23ec,&DAT_004d23d0,0x1000000,0);
        }
        else {
          for (; param_1 != 0; param_1 = param_1 + -1) {
            (**(code **)(*DAT_004d23e0 + 0x14))
                      (DAT_004d23e0,param_2,DAT_004d23ec,param_2,0x1000000,0);
            param_2 = param_2 + 0x10;
          }
        }
      }
      return 1;
    }
    if (iVar2 == 3) {
      DAT_004d23c8 = 0;
    }
  }
  return 0;
}

