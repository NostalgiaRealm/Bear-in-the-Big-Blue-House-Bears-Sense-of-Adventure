/* BEAR.EXE 00492444 FUN_00492444 | reconstructed */

void __fastcall FUN_00492444(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1 + 0x26;
  iVar2 = 2;
  do {
    puVar1 = (uint *)(piVar3 + -1);
    piVar3 = piVar3 + -1;
    FUN_00489dde(*puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00492908(param_1);
  FUN_00492908(param_1);
  return;
}

