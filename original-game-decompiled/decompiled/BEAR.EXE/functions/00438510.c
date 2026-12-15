/* BEAR.EXE 00438510 FUN_00438510 | reconstructed */

void __fastcall FUN_00438510(int *param_1)

{
  int iVar1;
  
  FUN_00474ef0(param_1);
  iVar1 = FUN_00475520(param_1,s_Tutter_004c67fc);
  param_1[0x24] = iVar1;
  iVar1 = FUN_00475520(param_1,s_TutterTalk_004c9efc);
  param_1[0x25] = iVar1;
  iVar1 = FUN_00475520(param_1,&DAT_004c5d70);
  param_1[0x26] = iVar1;
  if ((void *)param_1[0x24] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x24],param_1[1],1);
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)((int)param_1 + 0x9d) = 0;
  param_1[0x28] = 0;
  FUN_0046f580(DAT_004cfa48,0x6ad022);
  return;
}

