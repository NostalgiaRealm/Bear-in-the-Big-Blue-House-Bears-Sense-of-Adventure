/* BEAR.EXE 00479c10 FUN_00479c10 | reconstructed */

char __thiscall FUN_00479c10(void *this,int *param_1)

{
  void *this_00;
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  piVar2 = param_1;
  cVar3 = FUN_00479ac0(this,param_1);
  iVar1 = *piVar2;
  iVar4 = (**(code **)(iVar1 + 0x38))();
  if (iVar4 == 1) {
    param_1 = *(int **)((int)this + 4);
    if ((cVar3 == '\0') || (cVar3 = (**(code **)(iVar1 + 0xbc))(&param_1), cVar3 == '\0')) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    if (param_1 == (int *)0x0) {
      return cVar3;
    }
    if (*(int *)((int)this + 4) != 0) {
      if ((cVar3 == '\0') ||
         (uVar5 = FUN_0046d4c0((void *)(DAT_004cfa48 + 0x1944),*(int *)((int)this + 4),'\0'),
         (char)uVar5 == '\0')) {
        cVar3 = '\0';
      }
      else {
        cVar3 = '\x01';
      }
    }
    piVar2 = param_1;
    if (cVar3 != '\0') {
      this_00 = (void *)(DAT_004cfa48 + 0x1944);
      *(undefined4 *)((int)this + 4) = 0;
      piVar6 = (int *)FUN_0046d410(this_00,this,(int)param_1);
      if (piVar2 == piVar6) {
        return '\x01';
      }
    }
  }
  else if ((cVar3 != '\0') && (cVar3 = (**(code **)(iVar1 + 0xbc))((int)this + 4), cVar3 != '\0')) {
    return '\x01';
  }
  return '\0';
}

