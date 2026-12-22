/* Tibere.exe 00402830 FUN_00402830 | reconstructed */

void __fastcall FUN_00402830(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = 0;
  piVar5 = (int *)((int)param_1 + 0x34);
  piVar4 = piVar5;
  do {
    *piVar4 = iVar1;
    iVar1 = iVar1 + 1;
    piVar4 = piVar4 + 2;
  } while (iVar1 < 0xf);
  iVar1 = 0x38;
  do {
    iVar2 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
    iVar3 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
    FUN_00402940(param_1,iVar2,iVar3);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0;
  do {
    iVar2 = *piVar5;
    piVar5 = piVar5 + 2;
    *(int *)((int)param_1 + iVar2 * 4 + 0xb8) = iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xf);
  FUN_004028e0(param_1,0,2);
  FUN_004028e0(param_1,3,5);
  FUN_004028e0(param_1,6,8);
  FUN_004028e0(param_1,9,0xb);
  FUN_004028e0(param_1,0xc,0xe);
  return;
}

