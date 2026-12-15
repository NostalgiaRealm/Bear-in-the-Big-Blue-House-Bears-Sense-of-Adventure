/* BEAR.EXE 00466650 FUN_00466650 | reconstructed */

char __thiscall FUN_00466650(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *unaff_EBX;
  int iVar5;
  bool bVar6;
  
  piVar2 = param_2;
  cVar3 = FUN_004695b0(param_1,param_2);
  if (((cVar3 == '\0') || (cVar3 = (**(code **)(param_1[0x20] + 0x28))(piVar2), cVar3 == '\0')) ||
     (cVar3 = (**(code **)(param_1[0x23] + 0x28))(piVar2), cVar3 == '\0')) {
LAB_00466731:
    cVar3 = '\0';
  }
  else {
    iVar4 = *piVar2;
    param_2 = (int *)param_1[0x2a];
    cVar3 = (**(code **)(iVar4 + 0x74))(&param_2);
    bVar6 = cVar3 != '\0';
    iVar4 = (**(code **)(iVar4 + 0x38))();
    if (iVar4 == 1) {
      FUN_00466830(param_1 + 0x29,(int)param_2);
    }
    iVar4 = 0;
    if (0 < (int)param_2) {
      iVar5 = 0;
      do {
        if ((bVar6) && (cVar3 = (**(code **)(*piVar2 + 0x4c))(param_1[0x2c] + iVar5), cVar3 != '\0')
           ) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x44;
      } while (iVar4 < (int)param_2);
    }
    if ((!bVar6) || (cVar3 = (**(code **)(*piVar2 + 0x80))(param_1 + 0x36), cVar3 == '\0'))
    goto LAB_00466731;
    cVar3 = '\x01';
  }
  iVar4 = *piVar2;
  iVar5 = (**(code **)(iVar4 + 0x154))(DAT_004cf7f8);
  if (0 < iVar5) {
    if ((cVar3 == '\0') || (cVar3 = (**(code **)(iVar4 + 0x80))((int)param_1 + 0xda), cVar3 == '\0')
       ) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
  }
  if (1 < iVar5) {
    if (cVar3 != '\0') {
      pcVar1 = *(code **)(iVar4 + 0x54);
      cVar3 = (*pcVar1)(unaff_EBX + 0x18);
      param_1 = unaff_EBX;
      if ((cVar3 != '\0') && (cVar3 = (*pcVar1)(unaff_EBX + 0x38), cVar3 != '\0')) {
        cVar3 = '\x01';
        goto LAB_004667a6;
      }
    }
    cVar3 = '\0';
  }
LAB_004667a6:
  if (2 < iVar5) {
    if ((cVar3 == '\0') || (cVar3 = (**(code **)(iVar4 + 0x80))(param_1 + 0x43), cVar3 == '\0')) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
  }
  iVar4 = (**(code **)(iVar4 + 0x38))();
  if (iVar4 == 1) {
    if ((char)param_1[0x36] != '\0') {
      if (DAT_004cf7fc != '\0') {
        return cVar3;
      }
      (**(code **)(*param_1 + 0x98))();
    }
    if ((DAT_004cf7fc == '\0') && ((short)param_1[0x25] != 0)) {
      (**(code **)(*param_1 + 0x154))(param_1[0x24]);
    }
  }
  return cVar3;
}

