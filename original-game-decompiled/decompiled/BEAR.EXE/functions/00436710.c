/* BEAR.EXE 00436710 FUN_00436710 | reconstructed */

void __fastcall FUN_00436710(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00474ef0(param_1);
  piVar2 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c573c,DAT_004cf7f8);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Glass_004c5760,DAT_004cf7f8);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c9d98,DAT_004cf7f8);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c6dac,DAT_004cf7f8);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_RoughItem_004c9d8c,DAT_004cf7f8);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c7248,DAT_004cf7f8);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Sponge_004c9d84,DAT_004cf7f8);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c712c,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar2;
  cVar1 = FUN_00404340(DAT_004cf698,s_DishPad_004c5770);
  if (cVar1 != '\0') {
    param_1[0x2c] = (int)s_DishPad_004c5770;
    param_1[0x2e] = (int)s_DishPadDark_004c9d78;
    param_1[0x2d] = (int)s_DishPadLight_004c9d68;
    param_1[0x2f] = (int)s_FindDishPad_004c9d5c;
    FUN_00436a70((int)param_1);
    return;
  }
  cVar1 = FUN_00404340(DAT_004cf698,s_NailFile_004c5784);
  if (cVar1 != '\0') {
    param_1[0x2c] = (int)s_NailFile_004c5784;
    param_1[0x2e] = (int)s_NailFileDark_004c9d4c;
    param_1[0x2d] = (int)s_NailFileLight_004c9d3c;
    param_1[0x2f] = (int)s_FindNailFile_004c9d2c;
    FUN_00436a70((int)param_1);
    return;
  }
  cVar1 = FUN_00404340(DAT_004cf698,s_Sandpaper_004c5778);
  if (cVar1 != '\0') {
    param_1[0x2c] = (int)s_Sandpaper_004c5778;
    param_1[0x2e] = (int)s_SandpaperDark_004c9d1c;
    param_1[0x2d] = (int)s_SandpaperLight_004c9d0c;
    param_1[0x2f] = (int)s_FindSandpaper_004c9cfc;
  }
  FUN_00436a70((int)param_1);
  return;
}

