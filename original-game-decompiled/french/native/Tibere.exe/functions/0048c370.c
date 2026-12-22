/* Tibere.exe 0048c370 FUN_0048c370 | reconstructed */

undefined4 FUN_0048c370(void)

{
  int *piVar1;
  
  while( true ) {
    piVar1 = DAT_004cdc60;
    if ((int)DAT_004cdc60 < 1) {
      piVar1 = (int *)0x0;
    }
    if (piVar1 == (int *)0x0) break;
    FUN_004913c5((uint *)"HSVIDEO");
    FUN_0048d05f(piVar1);
  }
  if (DAT_004cdc64 != (undefined4 *)0x0) {
    FUN_004898fb((int *)*DAT_004cdc64);
    FUN_004898fb((int *)DAT_004cdc64[1]);
    FUN_004898fb((int *)DAT_004cdc64[2]);
    FUN_00470210(DAT_004cdc64,(uint *)"svid.cpp",0x203);
    DAT_004cdc64 = (undefined4 *)0x0;
  }
  if (DAT_004cdc68 != (void *)0x0) {
    FUN_00470210(DAT_004cdc68,(uint *)"svid.cpp",0x209);
    DAT_004cdc68 = (void *)0x0;
  }
  if (DAT_004cdc6c != (HMODULE)0x0) {
    FreeLibrary(DAT_004cdc6c);
    DAT_004cdc6c = (HMODULE)0x0;
  }
  return 1;
}

