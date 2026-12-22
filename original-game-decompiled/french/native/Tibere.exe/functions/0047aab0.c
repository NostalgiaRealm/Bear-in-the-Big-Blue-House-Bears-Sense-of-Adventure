/* Tibere.exe 0047aab0 FUN_0047aab0 | reconstructed */

void __thiscall FUN_0047aab0(int *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  if ((int)param_2 < 0) {
    (**(code **)(*param_1 + 0xa8))();
    (**(code **)(*(int *)param_1[2] + 0xb4))(param_1);
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)(1);
      return;
    }
  }
  else if ((int *)param_1[0x10] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x1c))(DAT_004ccd48);
    if (cVar1 != '\0') {
      if (param_1[0x2f] == 1) {
        if (4 < *(int *)(param_1[0x10] + 0x5c)) {
          uVar2 = param_2 & 0x80000003;
          if ((int)uVar2 < 0) {
            uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
          }
          iVar3 = 3;
          do {
            FUN_0047bfd0(param_1,param_2 - uVar2,'\x01');
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
          return;
        }
      }
      else if (2 < *(int *)(param_1[0x10] + 0x5c)) {
        FUN_0047bfd0(param_1,param_2,'\x01');
      }
    }
  }
  return;
}

