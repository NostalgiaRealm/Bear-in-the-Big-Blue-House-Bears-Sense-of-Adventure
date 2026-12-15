/* BEAR.EXE 00488af0 FUN_00488af0 | reconstructed */

char __thiscall FUN_00488af0(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  piVar1 = param_1;
  cVar2 = FUN_00479ac0(this,param_1);
  if (cVar2 != '\0') {
    iVar3 = *piVar1;
    cVar2 = (**(code **)(iVar3 + 0x88))(0x504f4c59);
    if (cVar2 != '\0') {
      param_1 = *(int **)((int)this + 0x5c);
      cVar2 = (**(code **)(iVar3 + 0x74))(&param_1);
      bVar5 = cVar2 != '\0';
      iVar3 = (**(code **)(iVar3 + 0x38))();
      if (iVar3 == 1) {
        FUN_00488bf0((void *)((int)this + 0x58),(int)param_1);
      }
      iVar3 = 0;
      if (0 < (int)param_1) {
        iVar4 = 0;
        do {
          if ((bVar5) &&
             (cVar2 = (**(code **)(*piVar1 + 0x4c))(*(int *)((int)this + 100) + iVar4),
             cVar2 != '\0')) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 0xc;
        } while (iVar3 < (int)param_1);
      }
      if (bVar5) {
        cVar2 = '\x01';
        goto LAB_00488ba0;
      }
    }
  }
  cVar2 = '\0';
LAB_00488ba0:
  iVar3 = (**(code **)(*piVar1 + 0x38))();
  if (iVar3 == 1) {
    if (cVar2 == '\0') {
      if (*(undefined4 **)((int)this + 100) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)this + 100))(3);
        *(undefined4 *)((int)this + 100) = 0;
      }
      *(undefined4 *)((int)this + 0x60) = 0;
      *(undefined4 *)((int)this + 0x5c) = 0;
      return '\0';
    }
    *(undefined1 *)((int)this + 8) = 1;
  }
  return cVar2;
}

