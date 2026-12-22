/* Tibere.exe 0048bdfc FUN_0048bdfc | reconstructed */

undefined4 FUN_0048bdfc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 < 0) - 1 & (3 < param_1) - 1) == 0) {
    FUN_00491410(0x57);
  }
  else if ((DAT_004cd020 != 0) && ((&DAT_004cd440)[param_1] != (int *)0x0)) {
    iVar2 = param_1;
    if ((param_1 == 0) && (DAT_004cd428 != 0)) {
      iVar2 = 3;
    }
    iVar1 = (**(code **)(*(&DAT_004cd440)[iVar2] + 0x80))((&DAT_004cd440)[iVar2],param_2);
    if (iVar1 == 0) {
      if (((iVar2 == 3) && (DAT_004cd428 != 0)) && (DAT_004cd428 = 0, DAT_004cd440 != (int *)0x0)) {
        if (param_1 == 0) {
          (**(code **)(*DAT_004cd440 + 0x14))
                    (DAT_004cd440,&DAT_004cd430,DAT_004cd44c,&DAT_004cd430,0x1000000,0);
        }
        else {
          for (; param_1 != 0; param_1 = param_1 + -1) {
            (**(code **)(*DAT_004cd440 + 0x14))
                      (DAT_004cd440,param_2,DAT_004cd44c,param_2,0x1000000,0);
            param_2 = param_2 + 0x10;
          }
        }
      }
      return 1;
    }
    if (iVar2 == 3) {
      DAT_004cd428 = 0;
    }
  }
  return 0;
}

