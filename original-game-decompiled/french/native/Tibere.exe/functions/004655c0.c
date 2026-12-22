/* Tibere.exe 004655c0 FUN_004655c0 | reconstructed */

char __thiscall FUN_004655c0(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int *piStack_4;
  
  cVar2 = FUN_00476350(this,param_1);
  if (((cVar2 == '\0') || (cVar2 = (**(code **)(*param_1 + 0x74))((int)this + 0x1c), cVar2 == '\0'))
     || (cVar2 = (**(code **)(*param_1 + 0x4c))((int)this + 0x20), cVar2 == '\0')) {
LAB_00465609:
    bVar3 = false;
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x4c))((int)this + 0x2c);
    bVar3 = true;
    if (cVar2 == '\0') goto LAB_00465609;
  }
  iVar5 = 0;
  local_8 = 0;
  iVar4 = (**(code **)(*param_1 + 0x38))();
  if (iVar4 == 2) {
    local_8 = *(int *)((int)this + 0x10);
  }
  if (bVar3) {
    cVar2 = (**(code **)(*param_1 + 0x74))(&local_8);
    bVar3 = true;
    if (cVar2 != '\0') goto LAB_00465649;
  }
  bVar3 = false;
LAB_00465649:
  iVar4 = (**(code **)(*param_1 + 0x38))();
  if (iVar4 == 2) {
    iVar4 = *(int *)((int)this + 0x10);
    if (0 < iVar4) {
      while (piVar1 = *(int **)(*(int *)((int)this + 0x18) + iVar5 * 4), piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x28))(param_1);
        iVar5 = iVar5 + 1;
        if (iVar4 <= iVar5) {
          return bVar3;
        }
      }
    }
  }
  else {
    for (; 0 < local_8; local_8 = local_8 + -1) {
      piStack_4 = (int *)0x0;
      if ((bVar3) && (bVar3 = FUN_00476230((int *)&piStack_4,param_1), bVar3)) {
        bVar3 = true;
        if ((piStack_4 != (int *)0x0) &&
           (cVar2 = (**(code **)(*piStack_4 + 0x1c))(DAT_004ca8b0), cVar2 != '\0')) {
          (**(code **)(*(int *)this + 0xac))(piStack_4,0);
        }
      }
      else {
        bVar3 = false;
      }
    }
  }
  return bVar3;
}

