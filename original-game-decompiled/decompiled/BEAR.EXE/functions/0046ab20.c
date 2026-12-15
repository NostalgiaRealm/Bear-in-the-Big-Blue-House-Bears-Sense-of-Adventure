/* BEAR.EXE 0046ab20 FUN_0046ab20 | reconstructed */

undefined4 __thiscall FUN_0046ab20(void *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_00479ac0(param_1,param_2);
  if (cVar2 != '\0') {
    iVar1 = *param_2;
    cVar2 = (**(code **)(iVar1 + 0x50))((int)param_1 + 8);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(iVar1 + 0xbc))((int)param_1 + 0x10);
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(iVar1 + 0x74))((int)param_1 + 0x14);
        if (cVar2 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}

