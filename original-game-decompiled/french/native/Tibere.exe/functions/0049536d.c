/* Tibere.exe 0049536d FUN_0049536d | reconstructed */

void __fastcall FUN_0049536d(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0048850e(param_1 + 0x305c);
  FUN_004884e2((int *)(param_1 + 0x3060));
  FUN_0048850e(param_1 + 0x3050);
  FUN_004884e2((int *)(param_1 + 0x3054));
  piVar1 = (int *)(param_1 + 0x3050);
  iVar2 = 0x203;
  do {
    piVar1 = piVar1 + -6;
    FUN_004884e2(piVar1);
    FUN_004884e2(piVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

