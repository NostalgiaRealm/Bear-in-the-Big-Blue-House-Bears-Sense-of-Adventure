/* BEAR.EXE 00425b20 FUN_00425b20 | reconstructed */

void __thiscall FUN_00425b20(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  
  cVar4 = (**(code **)(**(int **)((int)this + 0x41c) + 0x16c))();
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(**(int **)((int)this + 0x420) + 0x16c))();
    if (cVar4 == '\0') {
      cVar4 = (**(code **)(**(int **)((int)this + 0x424) + 0x16c))();
      bVar3 = false;
      if (cVar4 == '\0') goto LAB_00425b5d;
    }
  }
  bVar3 = true;
LAB_00425b5d:
  if (bVar3) {
    iVar2 = *(int *)((int)this + 0x4e8);
    (**(code **)(iVar2 + 0xf0))(1000,0,*(undefined4 *)((int)this + 4),param_2);
    (**(code **)(iVar2 + 0xe4))();
  }
  else {
    piVar1 = *(int **)((int)this + param_1 * 4 + 0x41c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x158))
                (*(undefined4 *)
                  ((int)this +
                  ((int)*(char *)((int)this + param_1 + 0x94) + param_1 * 0xb) * 4 + 0x398),
                 *(undefined4 *)((int)this + 4),param_2);
      *(undefined1 *)((int)this + 0x20c) = 1;
      return;
    }
  }
  *(undefined1 *)((int)this + 0x20c) = 1;
  return;
}

