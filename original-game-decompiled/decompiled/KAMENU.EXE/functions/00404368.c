/* KAMENU.EXE 00404368 FUN_00404368 | reconstructed */

void __cdecl FUN_00404368(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_0040532b(DAT_0040ef74);
  if (SVar1 < (uint)((int)DAT_0040ef70 + (4 - (int)DAT_0040ef74))) {
    SVar1 = FUN_0040532b(DAT_0040ef74);
    piVar2 = FUN_0040520b(DAT_0040ef74,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_0040ef70 = piVar2 + ((int)DAT_0040ef70 - (int)DAT_0040ef74 >> 2);
    DAT_0040ef74 = piVar2;
  }
  *DAT_0040ef70 = param_1;
  DAT_0040ef70 = DAT_0040ef70 + 1;
  return;
}

