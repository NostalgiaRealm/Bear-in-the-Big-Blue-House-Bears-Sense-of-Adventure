/* Tibere.exe 00466500 FUN_00466500 | reconstructed */

undefined1 __thiscall FUN_00466500(void *this,int *param_1)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  
  piVar2 = param_1;
  cVar3 = FUN_004655c0(this,param_1);
  iVar4 = *(int *)((int)this + 0x40);
  param_1 = (int *)0x0;
  if ((iVar4 != 0) && (*(char *)(iVar4 + 9) == '\0')) {
    param_1 = *(int **)(iVar4 + 4);
  }
  if (cVar3 == '\0') {
LAB_00466549:
    bVar1 = false;
  }
  else {
    cVar3 = (**(code **)(*piVar2 + 0x54))(&param_1);
    if (cVar3 == '\0') goto LAB_00466549;
    bVar1 = true;
  }
  iVar4 = (**(code **)(*piVar2 + 0x38))();
  if (iVar4 == 1) {
    (**(code **)(*(int *)this + 0xe4))(param_1);
    iVar4 = *(int *)((int)this + 0x40);
    if (iVar4 != 0) {
      *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + *(int *)(iVar4 + 0x34);
      *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + *(int *)(iVar4 + 0x38);
    }
    *(undefined4 *)((int)this + 0x50) = 0;
    *(undefined4 *)((int)this + 0x54) = 0;
  }
  if (bVar1) {
    cVar3 = (**(code **)(*piVar2 + 0x74))((int)this + 0x44);
    if (cVar3 != '\0') {
      cVar3 = (**(code **)(*piVar2 + 0x74))((int)this + 0x48);
      if (cVar3 != '\0') {
        cVar3 = (**(code **)(*piVar2 + 0x74))((int)this + 0x4c);
        if (cVar3 != '\0') {
          cVar3 = (**(code **)(*piVar2 + 0x80))((int)this + 0x58);
          if (cVar3 != '\0') {
            cVar3 = (**(code **)(*piVar2 + 0x80))((int)this + 0x59);
            if (cVar3 != '\0') {
              uVar5 = 1;
              goto LAB_004665e7;
            }
          }
        }
      }
    }
  }
  uVar5 = 0;
LAB_004665e7:
  iVar4 = (**(code **)(*piVar2 + 0x38))();
  if (iVar4 == 1) {
    *(undefined1 *)((int)this + 0x58) = 0;
  }
  return uVar5;
}

