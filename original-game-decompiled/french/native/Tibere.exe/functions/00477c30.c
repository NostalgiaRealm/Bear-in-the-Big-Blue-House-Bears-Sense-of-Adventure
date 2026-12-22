/* Tibere.exe 00477c30 FUN_00477c30 | reconstructed */

int * __thiscall FUN_00477c30(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  do {
    if (param_1 == 0) {
      return (int *)0x0;
    }
    uVar2 = FUN_00477a60(param_1);
    piVar4 = *(int **)((int)this + uVar2 * 4);
    if (piVar4 == (int *)0x0) {
      return (int *)0x0;
    }
    if (piVar4[1] != param_1) {
      do {
        piVar1 = (int *)piVar4[5];
        if (piVar1 == (int *)0x0) break;
        piVar4 = piVar1;
      } while (piVar1[1] != param_1);
      if (piVar4[1] != param_1) {
        return (int *)0x0;
      }
    }
    iVar3 = (**(code **)(*piVar4 + 0x20))();
    if (iVar3 != DAT_004cde78) {
      return piVar4;
    }
    param_1 = FUN_00491960((int)piVar4);
  } while( true );
}

