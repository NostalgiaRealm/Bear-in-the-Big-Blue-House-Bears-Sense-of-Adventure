/* Tibere.exe 00471750 FUN_00471750 | reconstructed */

void __thiscall FUN_00471750(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    (**(code **)(*param_1 + 0x15c))(param_1[0x21]);
    param_1[0x21] = param_2;
    piVar2 = FUN_00477c90((void *)(DAT_004caacc + 0x820),param_2,0);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x1c))(DAT_004cccd8);
      if (cVar1 != '\0') {
        piVar2 = FUN_00477020((int)piVar2);
        param_1[0x20] = (int)piVar2;
      }
    }
  }
  return;
}

