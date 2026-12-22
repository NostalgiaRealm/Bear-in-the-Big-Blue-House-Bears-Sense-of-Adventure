/* Tibere.exe 004736e0 FUN_004736e0 | reconstructed */

undefined4 __thiscall FUN_004736e0(void *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int unaff_ESI;
  int iVar4;
  bool bVar5;
  int unaff_retaddr;
  
  piVar1 = param_2;
  cVar2 = FUN_00466500(param_1,param_2);
  if (cVar2 != '\0') {
    param_2 = *(int **)((int)param_1 + 0x74);
    cVar2 = (**(code **)(*piVar1 + 0x74))(&param_2);
    bVar5 = cVar2 != '\0';
    iVar3 = (**(code **)(*piVar1 + 0x38))();
    if (iVar3 == 1) {
      FUN_004750c0((void *)((int)param_1 + 0x70),unaff_retaddr);
    }
    iVar3 = 0;
    if (0 < unaff_retaddr) {
      iVar4 = 0;
      do {
        if (bVar5) {
          cVar2 = (**(code **)(*piVar1 + 0x4c))(*(int *)(unaff_ESI + 0xc) + iVar4);
          if (cVar2 == '\0') goto LAB_00473755;
          bVar5 = true;
        }
        else {
LAB_00473755:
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

