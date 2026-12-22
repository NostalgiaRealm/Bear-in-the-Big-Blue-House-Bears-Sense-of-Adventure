/* Tibere.exe 00462480 FUN_00462480 | reconstructed */

char __thiscall FUN_00462480(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  piVar1 = param_2;
  cVar2 = FUN_00466500(param_1,param_2);
  if (((cVar2 != '\0') && (cVar2 = (**(code **)(param_1[0x20] + 0x28))(piVar1), cVar2 != '\0')) &&
     (cVar2 = (**(code **)(param_1[0x23] + 0x28))(piVar1), cVar2 != '\0')) {
    param_2 = (int *)param_1[0x2a];
    cVar2 = (**(code **)(*piVar1 + 0x74))(&param_2);
    bVar5 = cVar2 != '\0';
    iVar3 = (**(code **)(*piVar1 + 0x38))();
    if (iVar3 == 1) {
      FUN_004633a0(param_1 + 0x29,(int)param_2);
    }
    iVar3 = 0;
    if (0 < (int)param_2) {
      iVar4 = 0;
      do {
        if ((bVar5) && (cVar2 = (**(code **)(*piVar1 + 0x4c))(param_1[0x2c] + iVar4), cVar2 != '\0')
           ) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x44;
      } while (iVar3 < (int)param_2);
    }
    if ((bVar5) && (cVar2 = (**(code **)(*piVar1 + 0x80))(param_1 + 0x36), cVar2 != '\0')) {
      cVar2 = '\x01';
      goto LAB_00462565;
    }
  }
  cVar2 = '\0';
LAB_00462565:
  iVar3 = (**(code **)(*piVar1 + 0x154))(DAT_004ca884);
  if (0 < iVar3) {
    if ((cVar2 == '\0') ||
       (cVar2 = (**(code **)(*piVar1 + 0x80))((int)param_1 + 0xda), cVar2 == '\0')) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
  }
  if (1 < iVar3) {
    if (((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar1 + 0x54))(param_1 + 0x18), cVar2 == '\0'))
       || (cVar2 = (**(code **)(*piVar1 + 0x54))(param_1 + 0x38), cVar2 == '\0')) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
  }
  if (2 < iVar3) {
    if ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar1 + 0x80))(param_1 + 0x43), cVar2 == '\0')) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
  }
  iVar3 = (**(code **)(*piVar1 + 0x38))();
  if (iVar3 == 1) {
    if ((char)param_1[0x36] != '\0') {
      if (DAT_004ca888 != '\0') {
        return cVar2;
      }
      (**(code **)(*param_1 + 0x98))();
    }
    if ((DAT_004ca888 == '\0') && ((short)param_1[0x25] != 0)) {
      (**(code **)(*param_1 + 0x154))(param_1[0x24]);
    }
  }
  return cVar2;
}

