/* Tibere.exe 00476350 FUN_00476350 | reconstructed */

char __thiscall FUN_00476350(void *this,int *param_1)

{
  void *this_00;
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar1 = param_1;
  cVar2 = FUN_00476210(this,param_1);
  iVar3 = (**(code **)(*piVar1 + 0x38))();
  if (iVar3 == 1) {
    param_1 = *(int **)((int)this + 4);
    if ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar1 + 0xbc))(&param_1), cVar2 == '\0')) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    if (param_1 == (int *)0x0) {
      return cVar2;
    }
    piVar1 = param_1;
    if (*(int *)((int)this + 4) != 0) {
      if (cVar2 == '\0') {
        return '\0';
      }
      uVar4 = FUN_0046a1a0((void *)(DAT_004caacc + 0x1944),*(int *)((int)this + 4),'\0');
      cVar2 = (char)uVar4;
      piVar1 = param_1;
    }
    if (cVar2 != '\0') {
      this_00 = (void *)(DAT_004caacc + 0x1944);
      *(undefined4 *)((int)this + 4) = 0;
      param_1 = piVar1;
      piVar5 = (int *)FUN_0046a0f0(this_00,this,(int)piVar1);
      if (piVar1 == piVar5) {
        return '\x01';
      }
    }
  }
  else if ((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar1 + 0xbc))((int)this + 4), cVar2 != '\0'))
  {
    return '\x01';
  }
  return '\0';
}

