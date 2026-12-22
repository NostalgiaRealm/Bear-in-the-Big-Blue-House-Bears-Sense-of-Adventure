/* Tibere.exe 0048b768 FUN_0048b768 | reconstructed */

undefined4 FUN_0048b768(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  if (((param_1 < 0) - 1 & (3 < param_1) - 1) == 0) {
    FUN_00491410(0x57);
  }
  else if ((DAT_004cd020 != 0) && ((&DAT_004cd440)[param_1] != 0)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      iVar1 = ShowCursor(0);
    } while (-1 < iVar1);
    iVar1 = FUN_0048ba40(param_1,(undefined4 *)0x0,&local_8,&local_c,0);
    if (iVar1 != 0) {
      FUN_0048e30f(local_c);
      FUN_0048e224(local_8,0,0,DAT_004c6300,DAT_004c6304,0x1000000);
      FUN_0048bdfc(param_1,local_8);
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      ShowCursor(1);
    }
    return 1;
  }
  return 0;
}

