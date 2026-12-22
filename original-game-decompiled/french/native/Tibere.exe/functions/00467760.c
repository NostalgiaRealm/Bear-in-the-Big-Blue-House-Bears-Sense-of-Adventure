/* Tibere.exe 00467760 FUN_00467760 | reconstructed */

void __thiscall FUN_00467760(void *this,int param_1)

{
  char cVar1;
  
  if (*(char *)((int)this + 0x71) != '\0') {
    cVar1 = (**(code **)(*(int *)this + 0x150))(param_1 + 0x10);
    if (cVar1 == '\0') {
      (**(code **)(*(int *)this + 0x14c))(param_1 + 0x10);
    }
  }
  FUN_00466940(this,param_1);
  return;
}

