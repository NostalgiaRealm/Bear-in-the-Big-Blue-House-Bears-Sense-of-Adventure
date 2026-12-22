/* Tibere.exe 0041d940 FUN_0041d940 | reconstructed */

void __fastcall FUN_0041d940(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_004713e0(param_1);
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x59] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x4f] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c1d9c,DAT_004ca884);
  param_1[0x52] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_DustRag_004c2bf0,DAT_004ca884);
  param_1[0x51] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_ButtonsJar_004c2be4,DAT_004ca884);
  param_1[0x50] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PaperclipsJar_004c2bd4,DAT_004ca884);
  param_1[0x53] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PenniesJar_004c2bc8,DAT_004ca884);
  param_1[0x54] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_RubberBandsJar_004c2bb8,DAT_004ca884);
  param_1[0x55] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_ShellsJar_004c2bac,DAT_004ca884);
  param_1[0x56] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_SticksJar_004c2ba0,DAT_004ca884);
  param_1[0x57] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_ButtonsJarPoly_004c2b90,DAT_004ccd18);
  param_1[0x5b] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PaperclipsJarPoly_004c2b7c,DAT_004ccd18);
  param_1[0x5c] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_RubberBandsJarPoly_004c2b68,DAT_004ccd18);
  param_1[0x5d] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_MissionItemJarPoly_004c2b54,DAT_004ccd18);
  param_1[0x5a] = (int)piVar2;
  cVar1 = FUN_00403c80(DAT_004ca728,s_Pennies_004c07a8);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403c80(DAT_004ca728,s_Shells_004c07a0);
    if (cVar1 == '\0') {
      cVar1 = FUN_00403c80(DAT_004ca728,s_Sticks_004c0798);
      if (cVar1 != '\0') {
        param_1[0x4e] = (int)s_Sticks_004c0798;
        param_1[0x58] = param_1[0x57];
      }
    }
    else {
      param_1[0x4e] = (int)s_Shells_004c07a0;
      param_1[0x58] = param_1[0x56];
    }
  }
  else {
    param_1[0x4e] = (int)s_Pennies_004c07a8;
    param_1[0x58] = param_1[0x54];
  }
  param_1[0x22] = param_1[0x58];
  param_1[0x24] = param_1[0x50];
  param_1[0x26] = param_1[0x53];
  param_1[0x28] = param_1[0x55];
  return;
}

