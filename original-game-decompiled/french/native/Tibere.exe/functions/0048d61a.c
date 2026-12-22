/* Tibere.exe 0048d61a FUN_0048d61a | reconstructed */

void __fastcall FUN_0048d61a(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1 + 0x26;
  iVar2 = 2;
  do {
    puVar1 = (uint *)(piVar3 + -1);
    piVar3 = piVar3 + -1;
    FUN_004843cb(*puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_004884e2(param_1);
  FUN_004884e2(param_1);
  return;
}

