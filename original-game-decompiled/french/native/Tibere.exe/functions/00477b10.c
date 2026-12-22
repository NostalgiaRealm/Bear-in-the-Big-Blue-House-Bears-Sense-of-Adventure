/* Tibere.exe 00477b10 FUN_00477b10 | reconstructed */

uint __thiscall FUN_00477b10(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 1;
  do {
    piVar1 = FUN_00477c30(this,uVar2);
    if (piVar1 == (int *)0x0) {
      FUN_00477bd0(this,uVar2,param_1);
      return uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 9999);
  return 0;
}

