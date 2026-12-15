/* BEAR.EXE 0046a510 FUN_0046a510 | reconstructed */

undefined4 __thiscall FUN_0046a510(void *this,int *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  
  cVar3 = FUN_004695b0(this,param_1);
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(*param_1 + 0x80))((int)this + 0x60);
    if (cVar3 != '\0') {
      bVar2 = true;
      goto LAB_0046a53c;
    }
  }
  bVar2 = false;
LAB_0046a53c:
  iVar1 = *param_1;
  uVar4 = (**(code **)(iVar1 + 0x38))();
  if (uVar4 == 1) {
    uVar4 = 0;
    *(undefined4 *)((int)this + 0x68) = 0;
    *(undefined4 *)((int)this + 0x6c) = 0;
  }
  if (bVar2) {
    uVar4 = (**(code **)(iVar1 + 0x74))((int)this + 0x74);
    if ((char)uVar4 != '\0') {
      uVar4 = (**(code **)(iVar1 + 0xbc))((int)this + 0x70);
      if ((char)uVar4 != '\0') {
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}

