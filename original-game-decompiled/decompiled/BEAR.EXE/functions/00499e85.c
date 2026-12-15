/* BEAR.EXE 00499e85 FUN_00499e85 | reconstructed */

void __fastcall FUN_00499e85(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_00499ed5(param_1 + 0x305c);
  FUN_00492908((int *)(param_1 + 0x3060));
  FUN_00499ed5(param_1 + 0x3050);
  FUN_00492908((int *)(param_1 + 0x3054));
  piVar1 = (int *)(param_1 + 0x3050);
  iVar2 = 0x203;
  do {
    piVar1 = piVar1 + -6;
    FUN_00492908(piVar1);
    FUN_00492908(piVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

