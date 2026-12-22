/* Tibere.exe 00432290 FUN_00432290 | reconstructed */

void __fastcall FUN_00432290(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x98);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else if (iVar1 == 1) {
    uVar3 = 2;
  }
  else {
    uVar3 = param_1;
    if (iVar1 == 2) {
      uVar3 = 4;
    }
  }
  *(undefined1 *)(param_1 + 0x8f) = 0;
  uVar2 = FUN_0042da30();
  FUN_0042da40(uVar2 | uVar3);
  return;
}

