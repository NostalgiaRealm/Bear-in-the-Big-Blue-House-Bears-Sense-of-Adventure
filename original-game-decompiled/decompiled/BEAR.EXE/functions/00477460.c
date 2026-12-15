/* BEAR.EXE 00477460 FUN_00477460 | reconstructed */

undefined4 __thiscall FUN_00477460(void *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  bool bVar5;
  int unaff_retaddr;
  
  piVar1 = param_2;
  cVar2 = FUN_004695b0(param_1,param_2);
  if (cVar2 != '\0') {
    param_2 = *(int **)((int)param_1 + 0x74);
    iVar3 = *piVar1;
    cVar2 = (**(code **)(iVar3 + 0x74))(&param_2);
    bVar5 = cVar2 != '\0';
    iVar3 = (**(code **)(iVar3 + 0x38))();
    if (iVar3 == 1) {
      FUN_00477500((void *)((int)param_1 + 0x70),unaff_retaddr);
    }
    iVar3 = 0;
    if (0 < unaff_retaddr) {
      iVar4 = 0;
      do {
        if (bVar5) {
          cVar2 = (**(code **)(*piVar1 + 0x4c))(*(int *)(unaff_EBX + 0xc) + iVar4);
          if (cVar2 == '\0') goto LAB_004774d5;
          bVar5 = true;
        }
        else {
LAB_004774d5:
          bVar5 = false;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x14;
      } while (iVar3 < unaff_retaddr);
    }
    if (bVar5) {
      return 1;
    }
  }
  return 0;
}

