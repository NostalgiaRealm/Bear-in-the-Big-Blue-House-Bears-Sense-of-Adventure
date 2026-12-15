/* BEAR.EXE 0047e660 FUN_0047e660 | reconstructed */

void __thiscall FUN_0047e660(void *this,uint param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  if ((int)param_1 < 0) {
    puVar1 = *(undefined4 **)this;
    (*(code *)puVar1[0x2a])();
    (**(code **)(**(int **)((int)this + 8) + 0xb4))(this);
    if (this != (void *)0x0) {
      (*(code *)*puVar1)(1);
      return;
    }
  }
  else if (*(int **)((int)this + 0x40) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004d1ce8);
    if (cVar2 != '\0') {
      iVar4 = *(int *)(*(int *)((int)this + 0x40) + 0x5c);
      if (*(int *)((int)this + 0xbc) == 1) {
        if (4 < iVar4) {
          iVar4 = 3;
          uVar3 = (int)param_1 >> 0x1f;
          do {
            FUN_0047fbe0(this,param_1 - (((param_1 ^ uVar3) - uVar3 & 3 ^ uVar3) - uVar3),'\x01');
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          return;
        }
      }
      else if (2 < iVar4) {
        FUN_0047fbe0(this,param_1,'\x01');
      }
    }
  }
  return;
}

