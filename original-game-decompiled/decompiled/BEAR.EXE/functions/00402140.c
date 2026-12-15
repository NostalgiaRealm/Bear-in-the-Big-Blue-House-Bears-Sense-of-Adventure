/* BEAR.EXE 00402140 FUN_00402140 | reconstructed */

void __thiscall FUN_00402140(void *this,int param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00402190((int)this);
  piVar2 = FUN_0047b520((void *)(DAT_004cfa48 + 0x820),param_1,0);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(DAT_004d1c68);
    if (cVar1 != '\0') {
      piVar2 = FUN_0047a890((int)piVar2);
      *(int **)((int)this + 0x40) = piVar2;
    }
  }
  return;
}

