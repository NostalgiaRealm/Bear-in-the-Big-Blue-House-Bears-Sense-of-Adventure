/* Tibere.exe 00467340 FUN_00467340 | reconstructed */

undefined4 __thiscall FUN_00467340(void *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = FUN_00466500(param_1,param_2);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_2 + 0x80))((int)param_1 + 0x60);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_0046736b;
    }
  }
  bVar1 = false;
LAB_0046736b:
  iVar3 = (**(code **)(*param_2 + 0x38))();
  if (iVar3 == 1) {
    *(undefined4 *)((int)param_1 + 0x68) = 0;
    *(undefined4 *)((int)param_1 + 0x6c) = 0;
  }
  if (bVar1) {
    cVar2 = (**(code **)(*param_2 + 0x74))((int)param_1 + 0x74);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_2 + 0xbc))((int)param_1 + 0x70);
      if (cVar2 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}

