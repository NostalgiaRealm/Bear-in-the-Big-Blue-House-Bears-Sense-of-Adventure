/* BEAR.EXE 00467f80 FUN_00467f80 | reconstructed */

undefined1 __thiscall FUN_00467f80(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  
  iVar1 = *(int *)this;
  uVar3 = 0;
  cVar2 = (**(code **)(iVar1 + 0xcc))(param_1,param_1 + 0x10,0);
  if (cVar2 != '\0') {
    uVar3 = (**(code **)(iVar1 + 0xd8))(param_1);
  }
  return uVar3;
}

