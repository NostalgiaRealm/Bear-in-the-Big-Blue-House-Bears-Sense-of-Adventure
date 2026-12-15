/* BEAR.EXE 004633c0 FUN_004633c0 | reconstructed */

void __thiscall FUN_004633c0(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = *param_1;
  cVar3 = (**(code **)(iVar2 + 0x16c))();
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(iVar2 + 0x170))();
    if (((cVar3 == '\0') && (*(char *)((int)param_1 + 0x59) == '\0')) &&
       (param_1[0x35] <= *(int *)(param_2 + 0x10))) {
      uVar1 = *(undefined1 *)((int)param_1 + 0xd9);
      *(undefined1 *)((int)param_1 + 0xd9) = 1;
      if ((char)param_1[0x16] != '\0') {
        (**(code **)(iVar2 + 0x11c))();
      }
      (**(code **)(iVar2 + 0x110))();
      *(undefined1 *)((int)param_1 + 0xd9) = uVar1;
      (**(code **)(iVar2 + 0x168))(1);
    }
  }
  FUN_00467a00(param_1,param_2);
  return;
}

