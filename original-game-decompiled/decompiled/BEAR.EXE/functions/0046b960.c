/* BEAR.EXE 0046b960 FUN_0046b960 | reconstructed */

undefined4 __thiscall FUN_0046b960(void *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  code *unaff_EBX;
  int unaff_EBP;
  code *pcVar5;
  int iVar6;
  code *this;
  bool bVar7;
  int unaff_retaddr;
  
  piVar2 = param_2;
  cVar3 = FUN_00468640(param_1,param_2);
  if (cVar3 != '\0') {
    param_2 = *(int **)((int)param_1 + 0x54);
    iVar4 = *piVar2;
    pcVar5 = (code *)((int)param_1 + 0x50);
    cVar3 = (**(code **)(iVar4 + 0x74))(&param_2);
    pcVar1 = *(code **)(iVar4 + 0x38);
    bVar7 = cVar3 != '\0';
    iVar4 = (*pcVar1)();
    if (iVar4 == 1) {
      FUN_0046bac0(pcVar5,unaff_retaddr);
    }
    iVar4 = 0;
    this = pcVar5;
    if (0 < unaff_retaddr) {
      iVar6 = 0;
      do {
        if ((bVar7) &&
           (cVar3 = (**(code **)(*piVar2 + 0x4c))(*(int *)(unaff_EBX + 0xc) + iVar6), cVar3 != '\0')
           ) {
          bVar7 = true;
        }
        else {
          bVar7 = false;
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 0x18;
        this = unaff_EBX;
      } while (iVar4 < unaff_retaddr);
    }
    if (bVar7) {
      cVar3 = (*pcVar5)(&stack0x00000000);
      bVar7 = cVar3 != '\0';
      iVar4 = (*pcVar5)();
      if (iVar4 == 1) {
        FUN_0046bac0(this,(int)param_1);
      }
      iVar4 = 0;
      if (0 < (int)param_1) {
        iVar6 = 0;
        do {
          if ((bVar7) &&
             (cVar3 = (**(code **)(*piVar2 + 0x4c))(*(int *)(unaff_EBP + 0xc) + iVar6),
             cVar3 != '\0')) {
            bVar7 = true;
          }
          else {
            bVar7 = false;
          }
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x18;
        } while (iVar4 < (int)param_1);
      }
      if (bVar7) {
        iVar4 = *piVar2;
        pcVar5 = *(code **)(iVar4 + 0x80);
        cVar3 = (*pcVar5)(pcVar1 + 0x68);
        if (((cVar3 != '\0') && (cVar3 = (**(code **)(iVar4 + 0x50))(pcVar1 + 0x60), cVar3 != '\0'))
           && (cVar3 = (*pcVar5)(pcVar1 + 0x69), cVar3 != '\0')) {
          return 1;
        }
      }
    }
  }
  return 0;
}

