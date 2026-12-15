/* BEAR.EXE 0046ae40 FUN_0046ae40 | reconstructed */

void __fastcall FUN_0046ae40(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  *(undefined1 *)((int)param_1 + 0x69) = 1;
  (**(code **)(iVar3 + 0xe8))();
  iVar2 = param_1[0x15];
  if (-1 < iVar2 + -1) {
    pcVar1 = *(code **)(iVar3 + 0xec);
    iVar3 = (iVar2 + -1) * 0x18;
    do {
      (*pcVar1)(0,param_1[0x17] + iVar3);
      iVar3 = iVar3 + -0x18;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((undefined4 *)param_1[0x17] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x17])(3);
    param_1[0x17] = 0;
  }
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  FUN_00471c50(DAT_004cfa48,param_1,0);
  return;
}

