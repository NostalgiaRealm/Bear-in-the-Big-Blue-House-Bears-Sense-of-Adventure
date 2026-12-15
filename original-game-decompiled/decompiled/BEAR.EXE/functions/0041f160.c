/* BEAR.EXE 0041f160 FUN_0041f160 | reconstructed */

void __fastcall FUN_0041f160(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00474ef0(param_1);
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  piVar2 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x59] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x4f] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c6dac,DAT_004cf7f8);
  param_1[0x52] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_DustRag_004c7be4,DAT_004cf7f8);
  param_1[0x51] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_ButtonsJar_004c7bd8,DAT_004cf7f8);
  param_1[0x50] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PaperclipsJar_004c7bc8,DAT_004cf7f8);
  param_1[0x53] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PenniesJar_004c7bbc,DAT_004cf7f8);
  param_1[0x54] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_RubberBandsJar_004c7bac,DAT_004cf7f8);
  param_1[0x55] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_ShellsJar_004c7ba0,DAT_004cf7f8);
  param_1[0x56] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_SticksJar_004c7b94,DAT_004cf7f8);
  param_1[0x57] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_ButtonsJarPoly_004c7b84,DAT_004d1ca8);
  param_1[0x5b] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PaperclipsJarPoly_004c7b70,DAT_004d1ca8);
  param_1[0x5c] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_RubberBandsJarPoly_004c7b5c,DAT_004d1ca8);
  param_1[0x5d] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_MissionItemJarPoly_004c7b48,DAT_004d1ca8);
  param_1[0x5a] = (int)piVar2;
  cVar1 = FUN_00404340(DAT_004cf698,s_Pennies_004c57b0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00404340(DAT_004cf698,s_Shells_004c57a8);
    if (cVar1 == '\0') {
      cVar1 = FUN_00404340(DAT_004cf698,s_Sticks_004c57a0);
      if (cVar1 != '\0') {
        param_1[0x4e] = (int)s_Sticks_004c57a0;
        param_1[0x58] = param_1[0x57];
      }
    }
    else {
      param_1[0x4e] = (int)s_Shells_004c57a8;
      param_1[0x58] = param_1[0x56];
    }
  }
  else {
    param_1[0x4e] = (int)s_Pennies_004c57b0;
    param_1[0x58] = param_1[0x54];
  }
  param_1[0x22] = param_1[0x58];
  param_1[0x24] = param_1[0x50];
  param_1[0x26] = param_1[0x53];
  param_1[0x28] = param_1[0x55];
  return;
}

