/* BEAR.EXE 004909c3 FUN_004909c3 | reconstructed */

undefined4 FUN_004909c3(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  if (((param_1 < 0) - 1 & (3 < param_1) - 1) == 0) {
    FUN_00496897(0x57);
  }
  else if ((DAT_004d1fc0 != 0) && ((&DAT_004d23e0)[param_1] != 0)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      iVar1 = ShowCursor(0);
    } while (-1 < iVar1);
    iVar1 = FUN_00490c99(param_1,(undefined4 *)0x0,&local_8,&local_c,0);
    if (iVar1 != 0) {
      FUN_0049366f(local_c);
      FUN_00493584(local_8,0,0,DAT_004cb2c0,DAT_004cb2c4,0x1000000);
      FUN_00491057(param_1,local_8);
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      ShowCursor(1);
    }
    return 1;
  }
  return 0;
}

