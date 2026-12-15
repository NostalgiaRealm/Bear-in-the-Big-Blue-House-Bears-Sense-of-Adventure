/* BEAR.EXE 0041ac20 FUN_0041ac20 | reconstructed */

void __fastcall FUN_0041ac20(int *param_1)

{
  int iVar1;
  
  FUN_00474ef0(param_1);
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  iVar1 = FUN_00475520(param_1,s_LettersText_004c79c4);
  param_1[0x490] = iVar1;
  iVar1 = FUN_00475520(param_1,s_MonthsText_004c79b8);
  param_1[0x494] = iVar1;
  iVar1 = FUN_00475520(param_1,s_DateText_004c79ac);
  param_1[0x498] = iVar1;
  iVar1 = FUN_00475520(param_1,s_DateText2_004c79a0);
  param_1[0x49b] = iVar1;
  iVar1 = FUN_00475520(param_1,s_NameBox_004c7998);
  param_1[0x491] = iVar1;
  iVar1 = FUN_00475520(param_1,s_ForwardBox_004c798c);
  param_1[0x493] = iVar1;
  iVar1 = FUN_00475520(param_1,s_MonthsBox_004c7980);
  param_1[0x495] = iVar1;
  iVar1 = FUN_00475520(param_1,s_UDayBox_004c7978);
  param_1[0x499] = iVar1;
  iVar1 = FUN_00475520(param_1,s_UExitButton_004c796c);
  param_1[0x49a] = iVar1;
  iVar1 = FUN_00475520(param_1,&DAT_004c5b4c);
  param_1[0x4a2] = iVar1;
  iVar1 = FUN_00475520(param_1,&DAT_004c5d70);
  param_1[0x4a3] = iVar1;
  iVar1 = FUN_00475520(param_1,s_DEFAULTF_004c7960);
  param_1[0x4a4] = iVar1;
  iVar1 = FUN_00475520(param_1,s_NamesUp_004c7958);
  param_1[0x49c] = iVar1;
  iVar1 = FUN_00475520(param_1,s_NamesDown_004c794c);
  param_1[0x49d] = iVar1;
  iVar1 = FUN_00475520(param_1,s_ScrollUp_004c7940);
  param_1[0x49e] = iVar1;
  iVar1 = FUN_00475520(param_1,s_ScrollDown_004c7934);
  param_1[0x49f] = iVar1;
  iVar1 = FUN_00475520(param_1,s_MonthUp_004c792c);
  param_1[0x4a0] = iVar1;
  iVar1 = FUN_00475520(param_1,s_MonthDown_004c7920);
  param_1[0x4a1] = iVar1;
  iVar1 = FUN_00475520(param_1,s_VNameBox_004c7914);
  param_1[0x4a7] = iVar1;
  iVar1 = FUN_00475520(param_1,s_VAllNames_004c7908);
  param_1[0x4a8] = iVar1;
  iVar1 = FUN_00475520(param_1,s_VMonthBox_004c78fc);
  param_1[0x4a9] = iVar1;
  iVar1 = FUN_00475520(param_1,s_VDayBox_004c78f4);
  param_1[0x4ac] = iVar1;
  iVar1 = FUN_00475520(param_1,s_VExitArrow_004c78e8);
  param_1[0x4aa] = iVar1;
  iVar1 = FUN_00475520(param_1,s_VBearSignbox_004c78d8);
  param_1[0x4ab] = iVar1;
  iVar1 = FUN_00475520(param_1,s_VPathBox_004c78cc);
  param_1[0x4a5] = iVar1;
  iVar1 = FUN_00475520(param_1,s_VPathBox2_004c78c0);
  param_1[0x4a6] = iVar1;
  iVar1 = FUN_00475520(param_1,s_PNameUp_004c78b8);
  param_1[0x4ad] = iVar1;
  iVar1 = FUN_00475520(param_1,s_PNameDown_004c78ac);
  param_1[0x4ae] = iVar1;
  iVar1 = FUN_00475520(param_1,s_PDayUp_004c78a4);
  param_1[0x4af] = iVar1;
  iVar1 = FUN_00475520(param_1,s_PDayDown_004c7898);
  param_1[0x4b0] = iVar1;
  iVar1 = FUN_00475520(param_1,s_PMonthUp_004c788c);
  param_1[0x4b1] = iVar1;
  iVar1 = FUN_00475520(param_1,s_PMonthDown_004c7880);
  param_1[0x4b2] = iVar1;
  (**(code **)(param_1[0x4c6] + 0xf0))(8000,0,param_1[1],0x1a);
  if ((void *)param_1[0x4a5] != (void *)0x0) {
    FUN_00480470((void *)param_1[0x4a5],param_1[1],0x6e);
  }
  if ((void *)param_1[0x4a6] != (void *)0x0) {
    FUN_00480470((void *)param_1[0x4a6],param_1[1],0x6e);
  }
  if ((void *)param_1[0x4a7] != (void *)0x0) {
    FUN_00480470((void *)param_1[0x4a7],param_1[1],0x6f);
  }
  if ((void *)param_1[0x4a8] != (void *)0x0) {
    FUN_00480470((void *)param_1[0x4a8],param_1[1],0x70);
  }
  if ((void *)param_1[0x4a9] != (void *)0x0) {
    FUN_00480470((void *)param_1[0x4a9],param_1[1],0x71);
  }
  if ((void *)param_1[0x4aa] != (void *)0x0) {
    FUN_00480490((void *)param_1[0x4aa],param_1[1],0x72);
  }
  if ((void *)param_1[0x4aa] != (void *)0x0) {
    FUN_00480470((void *)param_1[0x4aa],param_1[1],0x18);
  }
  if ((void *)param_1[0x4ab] != (void *)0x0) {
    FUN_00480490((void *)param_1[0x4ab],param_1[1],0x73);
  }
  if ((void *)param_1[0x4ab] != (void *)0x0) {
    FUN_00480470((void *)param_1[0x4ab],param_1[1],0x19);
  }
  if ((void *)param_1[0x4ac] != (void *)0x0) {
    FUN_00480470((void *)param_1[0x4ac],param_1[1],0x74);
  }
  param_1[0x2c] = 0;
  param_1[0x2d] = 1;
  param_1[0x2a] = 1;
  param_1[0x27] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  if ((int *)param_1[0x49b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x49b] + 0xf8))(1);
  }
  if ((int *)param_1[0x494] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x494] + 0xf8))(param_1[0x2c]);
  }
  *(undefined1 *)(param_1 + 0x2b) = 0;
  (**(code **)(*(int *)param_1[0x491] + 0x9c))();
  (**(code **)(*(int *)param_1[0x495] + 0xa0))();
  (**(code **)(*(int *)param_1[0x499] + 0xa0))();
  (**(code **)(*(int *)param_1[0x49a] + 0xa0))();
  (**(code **)(*(int *)param_1[0x49c] + 0xa0))();
  (**(code **)(*(int *)param_1[0x49d] + 0xa0))();
  (**(code **)(*(int *)param_1[0x49e] + 0xa0))();
  (**(code **)(*(int *)param_1[0x49f] + 0xa0))();
  (**(code **)(*(int *)param_1[0x4a0] + 0xa0))();
  (**(code **)(*(int *)param_1[0x493] + 0xa0))();
  (**(code **)(*(int *)param_1[0x4a1] + 0xa0))();
  (**(code **)(*(int *)param_1[0x49b] + 0x9c))();
  (**(code **)(*(int *)param_1[0x498] + 0xa0))();
  FUN_0046f580(DAT_004cfa48,0x6ad493);
  FUN_004077d0(DAT_004cf694);
  FUN_0041bb40(param_1);
  return;
}

