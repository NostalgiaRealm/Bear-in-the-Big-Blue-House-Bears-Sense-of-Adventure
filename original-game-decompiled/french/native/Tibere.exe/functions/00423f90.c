/* Tibere.exe 00423f90 FUN_00423f90 | reconstructed */

void __thiscall FUN_00423f90(void *this,int param_1)

{
  int *piVar1;
  
  if ('\b' < *(char *)((int)this + 0x94)) {
    *(undefined1 *)((int)this + 0x94) = 0;
  }
  if ('\n' < *(char *)((int)this + 0x95)) {
    *(undefined1 *)((int)this + 0x95) = 0;
  }
  if ('\b' < *(char *)((int)this + 0x96)) {
    *(undefined1 *)((int)this + 0x96) = 0;
  }
  piVar1 = *(int **)((int)this + param_1 * 4 + 0x41c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x154))
              (*(undefined4 *)
                ((int)this +
                ((int)*(char *)(param_1 + 0x94 + (int)this) + param_1 * 0xb) * 4 + 0x398));
  }
  piVar1 = *(int **)((int)this + param_1 * 4 + 0x41c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x15c))
              (*(undefined4 *)
                ((int)this +
                ((int)*(char *)(param_1 + 0x94 + (int)this) + param_1 * 0xb) * 4 + 0x398));
  }
  piVar1 = *(int **)((int)this + param_1 * 4 + 0x41c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x110))();
  }
  FUN_00423250(*(char *)((int)this + 0x94) + 1 +
               ((int)*(char *)((int)this + 0x95) + *(char *)((int)this + 0x96) * 100) * 10);
  (**(code **)(**(int **)((int)this + 0x420) + 0xc4))(0xffffffff);
  if (*(char *)((int)this + *(char *)((int)this + 0x94) + 0x13c + *(char *)((int)this + 0x95) * 9)
      == '\0') {
    (**(code **)(**(int **)((int)this + 0x41c) + 0xc4))(0xffffffff);
  }
  if (*(char *)((int)this + *(char *)((int)this + 0x96) * 0xc + *(char *)((int)this + 0x95) + 0x19f)
      == '\0') {
    (**(code **)(**(int **)((int)this + 0x424) + 0xc4))(0xffffffff);
  }
  (**(code **)(**(int **)((int)this + 0x44c) + 0xc4))(0xffffffff);
  return;
}

