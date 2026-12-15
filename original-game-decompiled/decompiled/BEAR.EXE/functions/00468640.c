/* BEAR.EXE 00468640 FUN_00468640 | reconstructed */

char __thiscall FUN_00468640(void *this,int *param_1)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int *piStack_4;
  
  cVar3 = FUN_00479c10(this,param_1);
  if (cVar3 == '\0') {
LAB_00468686:
    bVar4 = false;
  }
  else {
    iVar6 = *param_1;
    cVar3 = (**(code **)(iVar6 + 0x74))((int)this + 0x1c);
    if (cVar3 == '\0') goto LAB_00468686;
    pcVar1 = *(code **)(iVar6 + 0x4c);
    cVar3 = (*pcVar1)((int)this + 0x20);
    if (cVar3 == '\0') goto LAB_00468686;
    cVar3 = (*pcVar1)((int)this + 0x2c);
    bVar4 = true;
    if (cVar3 == '\0') goto LAB_00468686;
  }
  iVar6 = *param_1;
  local_8 = 0;
  pcVar1 = *(code **)(iVar6 + 0x38);
  iVar5 = (*pcVar1)();
  if (iVar5 == 2) {
    local_8 = *(int *)((int)this + 0x10);
  }
  if (bVar4) {
    cVar3 = (**(code **)(iVar6 + 0x74))(&local_8);
    bVar4 = true;
    if (cVar3 != '\0') goto LAB_004686c8;
  }
  bVar4 = false;
LAB_004686c8:
  iVar6 = (*pcVar1)();
  if (iVar6 == 2) {
    iVar6 = *(int *)((int)this + 0x10);
    iVar5 = 0;
    if (0 < iVar6) {
      while (piVar2 = *(int **)(*(int *)((int)this + 0x18) + iVar5 * 4), piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x28))(param_1);
        iVar5 = iVar5 + 1;
        if (iVar6 <= iVar5) {
          return bVar4;
        }
      }
    }
  }
  else {
    for (; 0 < local_8; local_8 = local_8 + -1) {
      piStack_4 = (int *)0x0;
      if ((bVar4) && (bVar4 = FUN_00479ae0((int *)&piStack_4,param_1), bVar4)) {
        bVar4 = true;
        if ((piStack_4 != (int *)0x0) &&
           (cVar3 = (**(code **)(*piStack_4 + 0x1c))(DAT_004cf824), cVar3 != '\0')) {
          (**(code **)(*(int *)this + 0xac))(piStack_4,0);
        }
      }
      else {
        bVar4 = false;
      }
    }
  }
  return bVar4;
}

