/* Tibere.exe 00435ec0 FUN_00435ec0 | reconstructed */

void __fastcall FUN_00435ec0(int *param_1)

{
  int iVar1;
  
  FUN_004713e0(param_1);
  iVar1 = FUN_00471a60(param_1,s_Tutter_004c17ec);
  param_1[0x24] = iVar1;
  iVar1 = FUN_00471a60(param_1,s_TutterTalk_004c4f08);
  param_1[0x25] = iVar1;
  iVar1 = FUN_00471a60(param_1,&DAT_004c0d68);
  param_1[0x26] = iVar1;
  if ((void *)param_1[0x24] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x24],param_1[1],1);
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)((int)param_1 + 0x9d) = 0;
  param_1[0x28] = 0;
  FUN_0046b080(DAT_004caacc,0x6ad022);
  return;
}

