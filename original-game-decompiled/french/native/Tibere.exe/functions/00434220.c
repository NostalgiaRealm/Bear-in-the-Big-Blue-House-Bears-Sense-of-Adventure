/* Tibere.exe 00434220 FUN_00434220 | reconstructed */

void __fastcall FUN_00434220(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_004713e0(param_1);
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0734,DAT_004ca884);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Glass_004c0758,DAT_004ca884);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c4da4,DAT_004ca884);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c1d9c,DAT_004ca884);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_RoughItem_004c4d98,DAT_004ca884);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c2238,DAT_004ca884);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Sponge_004c4d90,DAT_004ca884);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x2a] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c211c,DAT_004ca884);
  param_1[0x2b] = (int)piVar2;
  cVar1 = FUN_00403c80(DAT_004ca728,s_DishPad_004c0768);
  if (cVar1 != '\0') {
    param_1[0x2c] = (int)s_DishPad_004c0768;
    param_1[0x2e] = (int)s_DishPadDark_004c4d84;
    param_1[0x2d] = (int)s_DishPadLight_004c4d74;
    param_1[0x2f] = (int)s_FindDishPad_004c4d68;
    FUN_00434580((int)param_1);
    return;
  }
  cVar1 = FUN_00403c80(DAT_004ca728,s_NailFile_004c077c);
  if (cVar1 != '\0') {
    param_1[0x2c] = (int)s_NailFile_004c077c;
    param_1[0x2e] = (int)s_NailFileDark_004c4d58;
    param_1[0x2d] = (int)s_NailFileLight_004c4d48;
    param_1[0x2f] = (int)s_FindNailFile_004c4d38;
    FUN_00434580((int)param_1);
    return;
  }
  cVar1 = FUN_00403c80(DAT_004ca728,s_Sandpaper_004c0770);
  if (cVar1 != '\0') {
    param_1[0x2c] = (int)s_Sandpaper_004c0770;
    param_1[0x2e] = (int)s_SandpaperDark_004c4d28;
    param_1[0x2d] = (int)s_SandpaperLight_004c4d18;
    param_1[0x2f] = (int)s_FindSandpaper_004c4d08;
  }
  FUN_00434580((int)param_1);
  return;
}

