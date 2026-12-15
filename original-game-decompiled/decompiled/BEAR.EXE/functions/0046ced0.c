/* BEAR.EXE 0046ced0 FUN_0046ced0 | reconstructed */

undefined4 __thiscall FUN_0046ced0(void *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0046cc30(param_1,param_2);
  if ((char)uVar2 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x74))((int)param_1 + 0x14);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

