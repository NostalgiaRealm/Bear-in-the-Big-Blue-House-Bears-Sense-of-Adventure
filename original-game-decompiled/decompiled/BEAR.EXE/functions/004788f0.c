/* BEAR.EXE 004788f0 FUN_004788f0 | reconstructed */

undefined4 __thiscall FUN_004788f0(void *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0046a9e0(param_1,param_2);
  if ((char)iVar2 != '\0') {
    cVar1 = (**(code **)(*(int *)((int)param_1 + 0x80) + 0x28))(param_2);
    if (cVar1 != '\0') {
      iVar2 = *param_2;
      cVar1 = (**(code **)(iVar2 + 0x80))((int)param_1 + 0xa0);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(iVar2 + 0x54))((int)param_1 + 0x98);
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(*(int *)((int)param_1 + 0x8c) + 0x28))(param_2);
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(iVar2 + 0x74))((int)param_1 + 0x9c);
            if (cVar1 != '\0') {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

