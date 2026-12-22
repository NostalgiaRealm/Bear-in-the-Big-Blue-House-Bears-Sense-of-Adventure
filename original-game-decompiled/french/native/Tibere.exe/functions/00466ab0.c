/* Tibere.exe 00466ab0 FUN_00466ab0 | reconstructed */

char __thiscall FUN_00466ab0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00466500(this,param_1);
  iVar2 = (**(code **)(*param_1 + 0x154))(DAT_004ca890);
  if (iVar2 < 1) {
    return cVar1;
  }
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x54))((int)this + 0x60);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x80))((int)this + 100);
      if (cVar1 != '\0') {
        return '\x01';
      }
    }
  }
  return '\0';
}

