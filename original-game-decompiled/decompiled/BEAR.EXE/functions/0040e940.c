/* BEAR.EXE 0040e940 FUN_0040e940 | reconstructed */

void __fastcall FUN_0040e940(int *param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  
  FUN_00474ef0(param_1);
  param_1[0x4f] = 2;
  *(undefined1 *)(param_1 + 0x50) = 0;
  piVar2 = FUN_00475560(param_1,&DAT_004c6a08,DAT_004d1ca8);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c6a00,DAT_004cf7f8);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c69fc,DAT_004cf7f8);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_DipMash_004c69f4,DAT_004cf7f8);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PipAndPop_004c5da4,DAT_004cf7f8);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Clams_004c69ec,DAT_004cf7f8);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Tomato_004c69e4,DAT_004cf7f8);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Pepper_004c69dc,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Onion_004c6224,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Cheese_004c6298,DAT_004cf7f8);
  param_1[0x2c] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x30] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x31] = (int)piVar2;
  cVar1 = FUN_00404370(DAT_004cf698,s_Lemon_004c5800);
  if (cVar1 == '\0') {
    cVar1 = FUN_00404370(DAT_004cf698,s_Apple_004c5844);
    if (cVar1 != '\0') {
      pcVar3 = s_Apple_004c5844;
      goto LAB_0040eafc;
    }
    cVar1 = FUN_00404370(DAT_004cf698,s_Grapefruit_004c5808);
    if (cVar1 != '\0') {
      pcVar3 = s_Grapefruit_004c5808;
      goto LAB_0040eafc;
    }
  }
  else {
    pcVar3 = s_Lemon_004c5800;
LAB_0040eafc:
    piVar2 = FUN_00475560(param_1,pcVar3,DAT_004cf7f8);
    param_1[0x2d] = (int)piVar2;
  }
  cVar1 = FUN_00404370(DAT_004cf698,s_Chips_004c5834);
  if (cVar1 == '\0') {
    cVar1 = FUN_00404370(DAT_004cf698,s_Crackers_004c5820);
    if (cVar1 != '\0') {
      pcVar3 = s_Crackers_004c5820;
      goto LAB_0040eb6c;
    }
    cVar1 = FUN_00404370(DAT_004cf698,s_Pretzels_004c57f4);
    if (cVar1 != '\0') {
      pcVar3 = s_Pretzels_004c57f4;
      goto LAB_0040eb6c;
    }
  }
  else {
    pcVar3 = s_Chips_004c5834;
LAB_0040eb6c:
    piVar2 = FUN_00475560(param_1,pcVar3,DAT_004cf7f8);
    param_1[0x2e] = (int)piVar2;
  }
  cVar1 = FUN_00404370(DAT_004cf698,s_Cookies_004c582c);
  if (cVar1 == '\0') {
    cVar1 = FUN_00404370(DAT_004cf698,s_Cupcakes_004c5814);
    if (cVar1 == '\0') {
      cVar1 = FUN_00404370(DAT_004cf698,&DAT_004c583c);
      if (cVar1 == '\0') goto LAB_0040ebe9;
      pcVar3 = &DAT_004c583c;
    }
    else {
      pcVar3 = s_Cupcakes_004c5814;
    }
  }
  else {
    pcVar3 = s_Cookies_004c582c;
  }
  piVar2 = FUN_00475560(param_1,pcVar3,DAT_004cf7f8);
  param_1[0x2f] = (int)piVar2;
LAB_0040ebe9:
  *(undefined1 *)(param_1[0x2f] + 0x10d) = 1;
  FUN_00462ac0((void *)param_1[0x28],param_1[1],0x21);
  FUN_00462ac0((void *)param_1[0x29],param_1[1],0x21);
  FUN_00462ac0((void *)param_1[0x2a],param_1[1],0x21);
  FUN_00462ac0((void *)param_1[0x2b],param_1[1],0x21);
  FUN_00462ac0((void *)param_1[0x2c],param_1[1],0x21);
  FUN_00462ac0((void *)param_1[0x2d],param_1[1],0x21);
  FUN_00462ac0((void *)param_1[0x2e],param_1[1],0x21);
  FUN_00462ac0((void *)param_1[0x2f],param_1[1],0x21);
  (**(code **)(*(int *)param_1[0x2d] + 0x9c))();
  (**(code **)(*(int *)param_1[0x2e] + 0x9c))();
  (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
  FUN_0040ed70((int)param_1);
  return;
}

