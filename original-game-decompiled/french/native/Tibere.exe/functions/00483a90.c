/* Tibere.exe 00483a90 FUN_00483a90 | reconstructed */

char __thiscall FUN_00483a90(void *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  piVar1 = param_2;
  cVar2 = FUN_00476210(param_1,param_2);
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar1 + 0x8c))(0x504f4c59), cVar2 != '\0')) {
    param_2 = *(int **)((int)param_1 + 0x5c);
    cVar2 = (**(code **)(*piVar1 + 0x74))(&param_2);
    bVar5 = cVar2 != '\0';
    iVar3 = (**(code **)(*piVar1 + 0x38))();
    if (iVar3 == 1) {
      FUN_00483d30((void *)((int)param_1 + 0x58),(int)param_2);
    }
    iVar3 = 0;
    if (0 < (int)param_2) {
      iVar4 = 0;
      do {
        if ((bVar5) &&
           (cVar2 = (**(code **)(*piVar1 + 0x4c))(*(int *)((int)param_1 + 100) + iVar4),
           cVar2 != '\0')) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar3 < (int)param_2);
    }
    if (bVar5) {
      cVar2 = '\x01';
      goto LAB_00483b3c;
    }
  }
  cVar2 = '\0';
LAB_00483b3c:
  iVar3 = (**(code **)(*piVar1 + 0x38))();
  if (iVar3 == 1) {
    if (cVar2 == '\0') {
      if (*(undefined4 **)((int)param_1 + 100) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)param_1 + 100))(3);
        *(undefined4 *)((int)param_1 + 100) = 0;
      }
      *(undefined4 *)((int)param_1 + 0x60) = 0;
      *(undefined4 *)((int)param_1 + 0x5c) = 0;
      return '\0';
    }
    *(undefined1 *)((int)param_1 + 8) = 1;
  }
  return cVar2;
}

