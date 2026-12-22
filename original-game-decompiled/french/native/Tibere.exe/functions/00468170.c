/* Tibere.exe 00468170 FUN_00468170 | reconstructed */

undefined4 __thiscall FUN_00468170(void *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  void *unaff_EBX;
  int iVar4;
  void *pvVar5;
  bool bVar6;
  int unaff_retaddr;
  
  piVar1 = param_2;
  cVar2 = FUN_004655c0(param_1,param_2);
  if (cVar2 != '\0') {
    param_2 = *(int **)((int)param_1 + 0x54);
    cVar2 = (**(code **)(*piVar1 + 0x74))(&param_2);
    bVar6 = cVar2 != '\0';
    iVar3 = (**(code **)(*piVar1 + 0x38))();
    if (iVar3 == 1) {
      FUN_00468fb0((void *)((int)param_1 + 0x50),unaff_retaddr);
    }
    iVar3 = 0;
    pvVar5 = param_1;
    if (0 < unaff_retaddr) {
      iVar4 = 0;
      do {
        if ((bVar6) &&
           (cVar2 = (**(code **)(*piVar1 + 0x4c))(*(int *)((int)unaff_EBX + 0x5c) + iVar4),
           cVar2 != '\0')) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x18;
        pvVar5 = unaff_EBX;
      } while (iVar3 < unaff_retaddr);
    }
    if (bVar6) {
      cVar2 = (**(code **)(*piVar1 + 0x74))(&stack0x00000000);
      bVar6 = cVar2 != '\0';
      iVar3 = (**(code **)(*piVar1 + 0x38))();
      if (iVar3 == 1) {
        FUN_00468fb0((void *)((int)pvVar5 + 0x50),(int)param_1);
      }
      iVar4 = 0;
      iVar3 = 0;
      if (0 < (int)param_1) {
        do {
          if ((bVar6) &&
             (cVar2 = (**(code **)(*piVar1 + 0x4c))(*(int *)((int)pvVar5 + 0x5c) + iVar4),
             cVar2 != '\0')) {
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 0x18;
        } while (iVar3 < (int)param_1);
      }
      if ((((bVar6) && (cVar2 = (**(code **)(*piVar1 + 0x80))((int)pvVar5 + 0x68), cVar2 != '\0'))
          && (cVar2 = (**(code **)(*piVar1 + 0x50))((int)pvVar5 + 0x60), cVar2 != '\0')) &&
         (cVar2 = (**(code **)(*piVar1 + 0x80))((int)pvVar5 + 0x69), cVar2 != '\0')) {
        return 1;
      }
    }
  }
  return 0;
}

