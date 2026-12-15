/* BEAR.EXE 00406570 FUN_00406570 | reconstructed */

char __thiscall FUN_00406570(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  
  piVar1 = *(int **)((int)this + 0xbc);
  if ((piVar1 != (int *)0x0) && (piVar1[7] == 0)) {
    (**(code **)(*piVar1 + 0x4c))(param_1);
    return '\x01';
  }
  iVar2 = *(int *)((int)this + 0x68);
  cVar3 = FUN_00476120(this,param_1);
  if ((iVar2 != 0) && (*(int *)(*(int *)((int)this + 0x8c) + 0x1c) == 0)) {
    if (cVar3 == '\0') {
      cVar4 = FUN_00476120(this,param_1);
      param_1._0_1_ = '\0';
      cVar3 = (char)param_1;
      if (cVar4 == '\0') goto LAB_004065dd;
    }
    param_1._0_1_ = '\x01';
    cVar3 = (char)param_1;
  }
LAB_004065dd:
  param_1._0_1_ = cVar3;
  if ((char)param_1 != '\0') {
    uVar5 = FUN_00474ec0();
    if ((char)uVar5 != '\0') {
      FUN_00406690((int)this);
    }
    if ((char)param_1 != '\0') goto LAB_00406616;
  }
  uVar5 = FUN_00406630(this);
  if (((char)uVar5 != '\0') && (*(int *)((int)this + 0x68) == 0)) {
    FUN_00406690((int)this);
  }
LAB_00406616:
  cVar3 = '\x01';
  if (*(int *)((int)this + 0xd0) == 0x11) {
    cVar3 = (char)param_1;
  }
  return cVar3;
}

