/* BEAR.EXE 00461d40 FUN_00461d40 | reconstructed */

void __thiscall FUN_00461d40(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_1;
  cVar2 = (**(code **)(iVar1 + 0x154))(param_2);
  if (cVar2 != '\0') {
    (**(code **)(iVar1 + 0x108))();
    return;
  }
  (**(code **)(iVar1 + 0x10c))(0);
  return;
}

