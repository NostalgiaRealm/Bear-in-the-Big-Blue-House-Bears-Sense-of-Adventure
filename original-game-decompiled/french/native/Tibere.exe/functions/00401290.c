/* Tibere.exe 00401290 FUN_00401290 | reconstructed */

undefined4 __thiscall FUN_00401290(void *this,int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x74))((int)this + 4);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x74))((int)this + 8);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

