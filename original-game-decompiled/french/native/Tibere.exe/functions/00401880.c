/* Tibere.exe 00401880 FUN_00401880 | reconstructed */

void __fastcall FUN_00401880(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x174))();
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x17c))();
    piVar3 = FUN_00477c90((void *)(DAT_004caacc + 0x820),iVar2,0);
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar3 + 0x1c))(DAT_004cccd8);
      if (cVar1 != '\0') {
        DAT_004ca718 = FUN_00477190((int)piVar3);
      }
    }
  }
  return;
}

