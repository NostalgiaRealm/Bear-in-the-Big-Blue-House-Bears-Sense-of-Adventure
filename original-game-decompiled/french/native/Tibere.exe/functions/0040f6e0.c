/* Tibere.exe 0040f6e0 FUN_0040f6e0 | reconstructed */

void __fastcall FUN_0040f6e0(int *param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  
  FUN_004713e0(param_1);
  param_1[0x34] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Dough_004c1c54,DAT_004ca884);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_MixingBowl_004c0850,DAT_004ca884);
  param_1[0x2a] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_GreenBerries_004c174c,DAT_004ca884);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_BlueBerries_004c175c,DAT_004ca884);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_RedBerries_004c1c48,DAT_004ca884);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PieDish_004c1c40,DAT_004ca884);
  param_1[0x2c] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_RollingPin_004c0868,DAT_004ca884);
  param_1[0x2b] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PieCutter_004c0844,DAT_004ca884);
  param_1[0x2e] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PurpleGoop_004c1c34,DAT_004ca884);
  param_1[0x2f] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PieCrust_004c1c28,DAT_004ca884);
  param_1[0x2d] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PieCursor_004c1c1c,DAT_004ca884);
  param_1[0x30] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x33] = (int)piVar2;
  param_1[0x32] = 0;
  piVar2 = FUN_00471aa0(param_1,s_Background_004c1c10,DAT_004ca884);
  param_1[0x31] = (int)piVar2;
  FUN_00406a80(DAT_004ca724,3);
  cVar1 = FUN_00406de0(s_Honey_004c0720);
  if (cVar1 == '\0') {
    cVar1 = FUN_00406de0(s_Applesauce_004c0714);
    if (cVar1 != '\0') {
      pcVar3 = s_Applesauce_004c0714;
      goto LAB_0040f8de;
    }
    cVar1 = FUN_00406de0(s_StrawberryJam_004c0704);
    if (cVar1 != '\0') {
      pcVar3 = s_StrawberryJam_004c0704;
      goto LAB_0040f8de;
    }
  }
  else {
    pcVar3 = s_Honey_004c0720;
LAB_0040f8de:
    piVar2 = FUN_00471aa0(param_1,pcVar3,DAT_004ca884);
    param_1[0x23] = (int)piVar2;
  }
  cVar1 = FUN_00406de0(s_MarshmallowCream_004c06f0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00406de0(s_Butterscotch_004c06e0);
    if (cVar1 != '\0') {
      pcVar3 = s_Butterscotch_004c06e0;
      goto LAB_0040f94e;
    }
    cVar1 = FUN_00406de0(s_ChocolateSyrup_004c06d0);
    if (cVar1 != '\0') {
      pcVar3 = s_ChocolateSyrup_004c06d0;
      goto LAB_0040f94e;
    }
  }
  else {
    pcVar3 = s_MarshmallowCream_004c06f0;
LAB_0040f94e:
    piVar2 = FUN_00471aa0(param_1,pcVar3,DAT_004ca884);
    param_1[0x24] = (int)piVar2;
  }
  cVar1 = FUN_00406de0(s_Cinnamon_004c06c4);
  if (cVar1 == '\0') {
    cVar1 = FUN_00406de0(s_Cloves_004c06b4);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406de0(s_Nutmeg_004c06bc);
      if (cVar1 == '\0') goto LAB_0040f9cb;
      pcVar3 = s_Nutmeg_004c06bc;
    }
    else {
      pcVar3 = s_Cloves_004c06b4;
    }
  }
  else {
    pcVar3 = s_Cinnamon_004c06c4;
  }
  piVar2 = FUN_00471aa0(param_1,pcVar3,DAT_004ca884);
  param_1[0x25] = (int)piVar2;
LAB_0040f9cb:
  if (param_1[0x23] == 0) {
    piVar2 = FUN_00471aa0(param_1,s_Honey_004c0720,DAT_004ca884);
    param_1[0x23] = (int)piVar2;
  }
  if (param_1[0x25] == 0) {
    piVar2 = FUN_00471aa0(param_1,s_Cinnamon_004c06c4,DAT_004ca884);
    param_1[0x25] = (int)piVar2;
  }
  if (param_1[0x24] == 0) {
    piVar2 = FUN_00471aa0(param_1,s_MarshmallowCream_004c06f0,DAT_004ca884);
    param_1[0x24] = (int)piVar2;
  }
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  return;
}

