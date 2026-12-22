/* Tibere.exe 00420eb0 FUN_00420eb0 | reconstructed */

void __fastcall FUN_00420eb0(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_00420db0((int)param_1);
  iVar3 = 0x12;
  do {
    iVar1 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
    iVar2 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
    FUN_00420e80(param_1,iVar1,iVar2);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)((int)param_1 + 0xf4) = *(undefined4 *)((int)param_1 + 0xe0);
  *(undefined1 *)((int)param_1 + 0x18c) = 1;
  FUN_00421120((int)param_1);
  return;
}

