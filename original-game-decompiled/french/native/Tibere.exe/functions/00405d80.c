/* Tibere.exe 00405d80 FUN_00405d80 | reconstructed */

undefined1 __thiscall FUN_00405d80(void *this,int param_1)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  
  uVar6 = 0;
  piVar1 = *(int **)((int)this + 0xbc);
  if ((piVar1 != (int *)0x0) && (piVar1[7] == 0)) {
    (**(code **)(*piVar1 + 0x50))(param_1);
    return 1;
  }
  uVar4 = FUN_00405f10(this);
  if (((char)uVar4 == '\0') && (*(int *)((int)this + 0x68) == 0)) {
    if (0x1d6 < *(int *)(param_1 + 0x18)) {
      uVar4 = FUN_004713b0();
      if ((char)uVar4 == '\0') {
        if (DAT_004ccb48 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_004ccb48 + 0x1c))(DAT_004ca700);
          if ((cVar2 != '\0') && (*(int *)((int)this + 0xd0) == 0x11)) {
            FUN_00406890(this,0,0);
          }
        }
        goto LAB_00405e1e;
      }
    }
    if ((*(int *)(param_1 + 0x18) < 400) && (*(int *)((int)this + 0xd0) == 0x13)) {
      FUN_00406920(this,0,0);
    }
  }
LAB_00405e1e:
  if (*(int *)((int)this + 0x1c) == 0) {
    uVar5 = FUN_00472410(this,param_1);
    uVar6 = (undefined1)uVar5;
  }
  uVar3 = 1;
  if (*(int *)((int)this + 0xd0) == 0x11) {
    uVar3 = uVar6;
  }
  return uVar3;
}

