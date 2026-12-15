/* BEAR.EXE 004229b0 FUN_004229b0 | reconstructed */

void __fastcall FUN_004229b0(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_004228b0((int)param_1);
  iVar3 = 0x12;
  do {
    iVar1 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
    iVar2 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
    FUN_00422980(param_1,iVar1,iVar2);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)((int)param_1 + 0xf4) = *(undefined4 *)((int)param_1 + 0xe0);
  *(undefined1 *)((int)param_1 + 0x18c) = 1;
  FUN_00422c10((int)param_1);
  return;
}

