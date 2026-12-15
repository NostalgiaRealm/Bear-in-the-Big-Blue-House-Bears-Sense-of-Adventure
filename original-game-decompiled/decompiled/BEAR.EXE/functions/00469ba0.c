/* BEAR.EXE 00469ba0 FUN_00469ba0 | reconstructed */

char __thiscall FUN_00469ba0(void *this,int *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = FUN_004695b0(this,param_1);
  iVar1 = *param_1;
  iVar4 = (**(code **)(iVar1 + 0x154))(DAT_004cf804);
  if (iVar4 < 1) {
    return cVar3;
  }
  if ((cVar3 == '\0') || (cVar3 = (**(code **)(iVar1 + 0x54))((int)this + 0x60), cVar3 == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((bVar2) && (cVar3 = (**(code **)(iVar1 + 0x80))((int)this + 100), cVar3 != '\0')) {
    return '\x01';
  }
  return '\0';
}

