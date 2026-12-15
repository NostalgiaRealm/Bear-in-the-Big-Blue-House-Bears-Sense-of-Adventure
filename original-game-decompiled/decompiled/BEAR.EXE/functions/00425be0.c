/* BEAR.EXE 00425be0 FUN_00425be0 | reconstructed */

void __thiscall FUN_00425be0(void *this,int param_1)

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
                ((int)*(char *)((int)this + param_1 + 0x94) + param_1 * 0xb) * 4 + 0x398));
  }
  piVar1 = *(int **)((int)this + param_1 * 4 + 0x41c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x15c))
              (*(undefined4 *)
                ((int)this +
                ((int)*(char *)((int)this + param_1 + 0x94) + param_1 * 0xb) * 4 + 0x398));
  }
  piVar1 = *(int **)((int)this + param_1 * 4 + 0x41c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x110))();
  }
  FUN_00424ea0(*(char *)((int)this + 0x94) + 1 +
               ((int)*(char *)((int)this + 0x95) + *(char *)((int)this + 0x96) * 100) * 10);
  (**(code **)(**(int **)((int)this + 0x420) + 0xc4))(0xffffffff);
  if (*(char *)((int)this +
               (int)*(char *)((int)this + 0x94) + *(char *)((int)this + 0x95) * 9 + 0x13c) == '\0')
  {
    (**(code **)(**(int **)((int)this + 0x41c) + 0xc4))(0xffffffff);
  }
  if (*(char *)((int)this +
               (int)*(char *)((int)this + 0x95) + *(char *)((int)this + 0x96) * 0xc + 0x19f) == '\0'
     ) {
    (**(code **)(**(int **)((int)this + 0x424) + 0xc4))(0xffffffff);
  }
  (**(code **)(**(int **)((int)this + 0x44c) + 0xc4))(0xffffffff);
  return;
}

