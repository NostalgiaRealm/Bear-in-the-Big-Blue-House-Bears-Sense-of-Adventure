/* BEAR.EXE 004915ec FUN_004915ec | reconstructed */

undefined4 FUN_004915ec(void)

{
  int *piVar1;
  
  while( true ) {
    piVar1 = DAT_004d2c00;
    if ((int)DAT_004d2c00 < 1) {
      piVar1 = (int *)0x0;
    }
    if (piVar1 == (int *)0x0) break;
    FUN_0049684c((uint *)"HSVIDEO");
    FUN_0049234e(piVar1);
  }
  if (DAT_004d2c04 != (undefined4 *)0x0) {
    FUN_0048eb41((int *)*DAT_004d2c04);
    FUN_0048eb41((int *)DAT_004d2c04[1]);
    FUN_0048eb41((int *)DAT_004d2c04[2]);
    FUN_004738ac(DAT_004d2c04,(uint *)"svid.cpp",0x203);
    DAT_004d2c04 = (undefined4 *)0x0;
  }
  if (DAT_004d2c08 != (void *)0x0) {
    FUN_004738ac(DAT_004d2c08,(uint *)"svid.cpp",0x209);
    DAT_004d2c08 = (void *)0x0;
  }
  if (DAT_004d2c0c != (HMODULE)0x0) {
    FreeLibrary(DAT_004d2c0c);
    DAT_004d2c0c = (HMODULE)0x0;
  }
  return 1;
}

