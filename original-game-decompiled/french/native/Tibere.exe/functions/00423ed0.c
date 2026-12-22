/* Tibere.exe 00423ed0 FUN_00423ed0 | reconstructed */

void __thiscall FUN_00423ed0(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = (**(code **)(**(int **)((int)this + 0x41c) + 0x16c))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(**(int **)((int)this + 0x420) + 0x16c))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(**(int **)((int)this + 0x424) + 0x16c))();
      if (cVar2 == '\0') {
        piVar1 = *(int **)((int)this + param_1 * 4 + 0x41c);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x158))
                    (*(undefined4 *)
                      ((int)this +
                      ((int)*(char *)(param_1 + 0x94 + (int)this) + param_1 * 0xb) * 4 + 0x398),
                     *(undefined4 *)((int)this + 4),param_2);
          *(undefined1 *)((int)this + 0x20c) = 1;
          return;
        }
        goto LAB_00423f7e;
      }
    }
  }
  (**(code **)(*(int *)((int)this + 0x4e8) + 0xf0))(1000,0,*(undefined4 *)((int)this + 4),param_2);
  (**(code **)(*(int *)((int)this + 0x4e8) + 0xe4))();
LAB_00423f7e:
  *(undefined1 *)((int)this + 0x20c) = 1;
  return;
}

