/* Tibere.exe 00401cb0 FUN_00401cb0 | reconstructed */

void __thiscall FUN_00401cb0(void *this,int param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00401d00((int)this);
  piVar2 = FUN_00477c90((void *)(DAT_004caacc + 0x820),param_1,0);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(DAT_004cccd8);
    if (cVar1 != '\0') {
      piVar2 = FUN_00477020((int)piVar2);
      *(int **)((int)this + 0x40) = piVar2;
    }
  }
  return;
}

