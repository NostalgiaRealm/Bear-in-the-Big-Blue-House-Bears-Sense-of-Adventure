/* Tibere.exe 0042dba0 FUN_0042dba0 | reconstructed */

void __thiscall FUN_0042dba0(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)((int)this + 0xe40);
  iVar2 = 4;
  do {
    if ((param_1 != '\0') && ((int *)*piVar1 != (int *)0x0)) {
      (**(code **)(*(int *)*piVar1 + 0x168))(1);
    }
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x110))();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

