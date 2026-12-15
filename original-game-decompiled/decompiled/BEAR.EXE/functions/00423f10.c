/* BEAR.EXE 00423f10 FUN_00423f10 | reconstructed */

void __fastcall FUN_00423f10(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00474ef0(param_1);
  *(undefined1 *)(param_1 + 0x54) = 0;
  piVar2 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PlayButton_004c81e8,DAT_004cf7f8);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_RecordButton_004c81d8,DAT_004cf7f8);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_TapeRecorderWheels_004c81c4,DAT_004cf7f8);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Glass_004c5760,DAT_004cf7f8);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c575c,DAT_004cf7f8);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_TinCan_004c5768,DAT_004cf7f8);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Flute_004c5754,DAT_004cf7f8);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Guitar_004c574c,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Trumpet_004c5744,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5730,DAT_004cf7f8);
  param_1[0x2c] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c573c,DAT_004cf7f8);
  param_1[0x2d] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5734,DAT_004cf7f8);
  param_1[0x2e] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_RecordHotSpot_004c81b4,DAT_004d1ca8);
  param_1[0x32] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PlayHotSpot_004c81a8,DAT_004d1ca8);
  param_1[0x33] = (int)piVar2;
  (**(code **)(*(int *)param_1[0x32] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x33] + 0x134))(0);
  FUN_00480470((void *)param_1[0x32],param_1[1],1);
  FUN_00480470((void *)param_1[0x33],param_1[1],7);
  cVar1 = FUN_00404370(DAT_004cf698,s_TinCan_004c5768);
  if (cVar1 == '\0') {
    cVar1 = FUN_00404370(DAT_004cf698,s_Glass_004c5760);
    if (cVar1 == '\0') {
      cVar1 = FUN_00404370(DAT_004cf698,&DAT_004c575c);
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
  cVar1 = FUN_00404370(DAT_004cf698,s_Flute_004c5754);
  if (cVar1 == '\0') {
    cVar1 = FUN_00404370(DAT_004cf698,s_Guitar_004c574c);
    if (cVar1 == '\0') {
      cVar1 = FUN_00404370(DAT_004cf698,s_Trumpet_004c5744);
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
  cVar1 = FUN_00404370(DAT_004cf698,&DAT_004c573c);
  if (cVar1 == '\0') {
    cVar1 = FUN_00404370(DAT_004cf698,&DAT_004c5734);
    if (cVar1 == '\0') {
      cVar1 = FUN_00404370(DAT_004cf698,&DAT_004c5730);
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
  param_1[0x50] = (int)s_Play1_004c81a0;
  param_1[0x51] = (int)s_Play2_004c8198;
  param_1[0x52] = (int)s_Play3_004c8190;
  (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
  (**(code **)(*(int *)param_1[0x30] + 0x9c))();
  (**(code **)(*(int *)param_1[0x31] + 0x9c))();
  FUN_004243d0((int)param_1);
  return;
}

