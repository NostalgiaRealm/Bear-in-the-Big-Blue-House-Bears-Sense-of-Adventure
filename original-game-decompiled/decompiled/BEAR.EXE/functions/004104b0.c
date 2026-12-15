/* BEAR.EXE 004104b0 FUN_004104b0 | reconstructed */

void __fastcall FUN_004104b0(int *param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  
  FUN_00474ef0(param_1);
  param_1[0x34] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  piVar2 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Dough_004c6c64,DAT_004cf7f8);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_MixingBowl_004c5858,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_GreenBerries_004c675c,DAT_004cf7f8);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_BlueBerries_004c676c,DAT_004cf7f8);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_RedBerries_004c6c58,DAT_004cf7f8);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PieDish_004c6c50,DAT_004cf7f8);
  param_1[0x2c] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_RollingPin_004c5870,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PieCutter_004c584c,DAT_004cf7f8);
  param_1[0x2e] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PurpleGoop_004c6c44,DAT_004cf7f8);
  param_1[0x2f] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PieCrust_004c6c38,DAT_004cf7f8);
  param_1[0x2d] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PieCursor_004c6c2c,DAT_004cf7f8);
  param_1[0x30] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x33] = (int)piVar2;
  param_1[0x32] = 0;
  piVar2 = FUN_00475560(param_1,s_Background_004c6c20,DAT_004cf7f8);
  param_1[0x31] = (int)piVar2;
  FUN_004071e0(DAT_004cf694,3);
  cVar1 = FUN_00407540(s_Honey_004c5728);
  if (cVar1 == '\0') {
    cVar1 = FUN_00407540(s_Applesauce_004c571c);
    if (cVar1 != '\0') {
      pcVar3 = s_Applesauce_004c571c;
      goto LAB_004106ae;
    }
    cVar1 = FUN_00407540(s_StrawberryJam_004c570c);
    if (cVar1 != '\0') {
      pcVar3 = s_StrawberryJam_004c570c;
      goto LAB_004106ae;
    }
  }
  else {
    pcVar3 = s_Honey_004c5728;
LAB_004106ae:
    piVar2 = FUN_00475560(param_1,pcVar3,DAT_004cf7f8);
    param_1[0x23] = (int)piVar2;
  }
  cVar1 = FUN_00407540(s_MarshmallowCream_004c56f8);
  if (cVar1 == '\0') {
    cVar1 = FUN_00407540(s_Butterscotch_004c56e8);
    if (cVar1 != '\0') {
      pcVar3 = s_Butterscotch_004c56e8;
      goto LAB_0041071e;
    }
    cVar1 = FUN_00407540(s_ChocolateSyrup_004c56d8);
    if (cVar1 != '\0') {
      pcVar3 = s_ChocolateSyrup_004c56d8;
      goto LAB_0041071e;
    }
  }
  else {
    pcVar3 = s_MarshmallowCream_004c56f8;
LAB_0041071e:
    piVar2 = FUN_00475560(param_1,pcVar3,DAT_004cf7f8);
    param_1[0x24] = (int)piVar2;
  }
  cVar1 = FUN_00407540(s_Cinnamon_004c56cc);
  if (cVar1 == '\0') {
    cVar1 = FUN_00407540(s_Cloves_004c56bc);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407540(s_Nutmeg_004c56c4);
      if (cVar1 == '\0') goto LAB_0041079b;
      pcVar3 = s_Nutmeg_004c56c4;
    }
    else {
      pcVar3 = s_Cloves_004c56bc;
    }
  }
  else {
    pcVar3 = s_Cinnamon_004c56cc;
  }
  piVar2 = FUN_00475560(param_1,pcVar3,DAT_004cf7f8);
  param_1[0x25] = (int)piVar2;
LAB_0041079b:
  if (param_1[0x23] == 0) {
    piVar2 = FUN_00475560(param_1,s_Honey_004c5728,DAT_004cf7f8);
    param_1[0x23] = (int)piVar2;
  }
  if (param_1[0x25] == 0) {
    piVar2 = FUN_00475560(param_1,s_Cinnamon_004c56cc,DAT_004cf7f8);
    param_1[0x25] = (int)piVar2;
  }
  if (param_1[0x24] == 0) {
    piVar2 = FUN_00475560(param_1,s_MarshmallowCream_004c56f8,DAT_004cf7f8);
    param_1[0x24] = (int)piVar2;
  }
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  return;
}

