/* BEAR.EXE 0047b4b0 FUN_0047b4b0 | reconstructed */

int * __thiscall FUN_0047b4b0(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != 0) {
    while( true ) {
      uVar2 = FUN_0047b2e0(param_1);
      piVar4 = *(int **)((int)this + uVar2 * 4);
      if (piVar4 == (int *)0x0) break;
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
      if (iVar3 != DAT_004d2e20) {
        return piVar4;
      }
      param_1 = FUN_00496e20((int)piVar4);
      if (param_1 == 0) {
        return (int *)0x0;
      }
    }
  }
  return (int *)0x0;
}

