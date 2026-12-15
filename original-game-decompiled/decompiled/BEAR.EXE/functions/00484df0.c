/* BEAR.EXE 00484df0 FUN_00484df0 | reconstructed */

undefined4 __thiscall FUN_00484df0(void *this,int *param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  
  pcVar1 = *(code **)(*param_1 + 0x78);
  cVar2 = (*pcVar1)(this);
  if (cVar2 != '\0') {
    cVar2 = (*pcVar1)((int)this + 2);
    if (cVar2 != '\0') {
      uVar3 = (**(code **)(*(int *)((int)this + 4) + 0x28))(param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  uVar4 = (**(code **)(*(int *)((int)this + 4) + 0x28))(param_1);
  return uVar4 & 0xffffff00;
}

