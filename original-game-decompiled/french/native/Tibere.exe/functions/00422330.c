/* Tibere.exe 00422330 FUN_00422330 | reconstructed */

void __fastcall FUN_00422330(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_004713e0(param_1);
  *(undefined1 *)(param_1 + 0x54) = 0;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PlayButton_004c31f4,DAT_004ca884);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_RecordButton_004c31e4,DAT_004ca884);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_TapeRecorderWheels_004c31d0,DAT_004ca884);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Glass_004c0758,DAT_004ca884);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0754,DAT_004ca884);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_TinCan_004c0760,DAT_004ca884);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Flute_004c074c,DAT_004ca884);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Guitar_004c0744,DAT_004ca884);
  param_1[0x2a] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Trumpet_004c073c,DAT_004ca884);
  param_1[0x2b] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0728,DAT_004ca884);
  param_1[0x2c] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0734,DAT_004ca884);
  param_1[0x2d] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c072c,DAT_004ca884);
  param_1[0x2e] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_RecordHotSpot_004c31c0,DAT_004ccd18);
  param_1[0x32] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PlayHotSpot_004c31b4,DAT_004ccd18);
  param_1[0x33] = (int)piVar2;
  (**(code **)(*(int *)param_1[0x32] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x33] + 0x134))(0);
  FUN_0047c840((void *)param_1[0x32],param_1[1],1);
  FUN_0047c840((void *)param_1[0x33],param_1[1],7);
  cVar1 = FUN_00403cb0(DAT_004ca728,s_TinCan_004c0760);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403cb0(DAT_004ca728,s_Glass_004c0758);
    if (cVar1 == '\0') {
      cVar1 = FUN_00403cb0(DAT_004ca728,&DAT_004c0754);
      if (cVar1 != '\0') {
        param_1[0x2f] = param_1[0x27];
      }
    }
    else {
      param_1[0x2f] = param_1[0x26];
    }
  }
  else {
    param_1[0x2f] = param_1[0x28];
  }
  cVar1 = FUN_00403cb0(DAT_004ca728,s_Flute_004c074c);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403cb0(DAT_004ca728,s_Guitar_004c0744);
    if (cVar1 == '\0') {
      cVar1 = FUN_00403cb0(DAT_004ca728,s_Trumpet_004c073c);
      if (cVar1 != '\0') {
        param_1[0x30] = param_1[0x2b];
      }
    }
    else {
      param_1[0x30] = param_1[0x2a];
    }
  }
  else {
    param_1[0x30] = param_1[0x29];
  }
  cVar1 = FUN_00403cb0(DAT_004ca728,&DAT_004c0734);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403cb0(DAT_004ca728,&DAT_004c072c);
    if (cVar1 == '\0') {
      cVar1 = FUN_00403cb0(DAT_004ca728,&DAT_004c0728);
      if (cVar1 != '\0') {
        param_1[0x31] = param_1[0x2c];
      }
    }
    else {
      param_1[0x31] = param_1[0x2e];
    }
  }
  else {
    param_1[0x31] = param_1[0x2d];
  }
  param_1[0x50] = (int)s_Play1_004c31ac;
  param_1[0x51] = (int)s_Play2_004c31a4;
  param_1[0x52] = (int)s_Play3_004c319c;
  (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
  (**(code **)(*(int *)param_1[0x30] + 0x9c))();
  (**(code **)(*(int *)param_1[0x31] + 0x9c))();
  FUN_004227f0((int)param_1);
  return;
}

