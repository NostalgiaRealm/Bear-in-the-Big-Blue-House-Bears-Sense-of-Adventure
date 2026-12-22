/* Tibere.exe 0040de30 FUN_0040de30 | reconstructed */

void __fastcall FUN_0040de30(int *param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  
  FUN_004713e0(param_1);
  param_1[0x4f] = 2;
  *(undefined1 *)(param_1 + 0x50) = 0;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c19f8,DAT_004ccd18);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c19f0,DAT_004ca884);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c19ec,DAT_004ca884);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_DipMash_004c19e4,DAT_004ca884);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PipAndPop_004c0d9c,DAT_004ca884);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Clams_004c19dc,DAT_004ca884);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Tomato_004c19d4,DAT_004ca884);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Pepper_004c19cc,DAT_004ca884);
  param_1[0x2a] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Onion_004c1214,DAT_004ca884);
  param_1[0x2b] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Cheese_004c1288,DAT_004ca884);
  param_1[0x2c] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x30] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x31] = (int)piVar2;
  cVar1 = FUN_00403cb0(DAT_004ca728,s_Lemon_004c07f8);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403cb0(DAT_004ca728,s_Apple_004c083c);
    if (cVar1 != '\0') {
      pcVar3 = s_Apple_004c083c;
      goto LAB_0040dfec;
    }
    cVar1 = FUN_00403cb0(DAT_004ca728,s_Grapefruit_004c0800);
    if (cVar1 != '\0') {
      pcVar3 = s_Grapefruit_004c0800;
      goto LAB_0040dfec;
    }
  }
  else {
    pcVar3 = s_Lemon_004c07f8;
LAB_0040dfec:
    piVar2 = FUN_00471aa0(param_1,pcVar3,DAT_004ca884);
    param_1[0x2d] = (int)piVar2;
  }
  cVar1 = FUN_00403cb0(DAT_004ca728,s_Chips_004c082c);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403cb0(DAT_004ca728,s_Crackers_004c0818);
    if (cVar1 != '\0') {
      pcVar3 = s_Crackers_004c0818;
      goto LAB_0040e05c;
    }
    cVar1 = FUN_00403cb0(DAT_004ca728,s_Pretzels_004c07ec);
    if (cVar1 != '\0') {
      pcVar3 = s_Pretzels_004c07ec;
      goto LAB_0040e05c;
    }
  }
  else {
    pcVar3 = s_Chips_004c082c;
LAB_0040e05c:
    piVar2 = FUN_00471aa0(param_1,pcVar3,DAT_004ca884);
    param_1[0x2e] = (int)piVar2;
  }
  cVar1 = FUN_00403cb0(DAT_004ca728,s_Cookies_004c0824);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403cb0(DAT_004ca728,s_Cupcakes_004c080c);
    if (cVar1 == '\0') {
      cVar1 = FUN_00403cb0(DAT_004ca728,&DAT_004c0834);
      if (cVar1 == '\0') goto LAB_0040e0d9;
      pcVar3 = &DAT_004c0834;
    }
    else {
      pcVar3 = s_Cupcakes_004c080c;
    }
  }
  else {
    pcVar3 = s_Cookies_004c0824;
  }
  piVar2 = FUN_00471aa0(param_1,pcVar3,DAT_004ca884);
  param_1[0x2f] = (int)piVar2;
LAB_0040e0d9:
  *(undefined1 *)(param_1[0x2f] + 0x10d) = 1;
  FUN_0045f100((void *)param_1[0x28],param_1[1],0x21);
  FUN_0045f100((void *)param_1[0x29],param_1[1],0x21);
  FUN_0045f100((void *)param_1[0x2a],param_1[1],0x21);
  FUN_0045f100((void *)param_1[0x2b],param_1[1],0x21);
  FUN_0045f100((void *)param_1[0x2c],param_1[1],0x21);
  FUN_0045f100((void *)param_1[0x2d],param_1[1],0x21);
  FUN_0045f100((void *)param_1[0x2e],param_1[1],0x21);
  FUN_0045f100((void *)param_1[0x2f],param_1[1],0x21);
  (**(code **)(*(int *)param_1[0x2d] + 0x9c))();
  (**(code **)(*(int *)param_1[0x2e] + 0x9c))();
  (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
  FUN_0040e260((int)param_1);
  return;
}

