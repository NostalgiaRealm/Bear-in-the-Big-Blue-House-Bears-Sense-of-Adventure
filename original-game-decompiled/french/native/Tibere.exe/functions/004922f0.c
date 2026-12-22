/* Tibere.exe 004922f0 FUN_004922f0 | reconstructed */

undefined4 __thiscall FUN_004922f0(void *this,int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x78))(this);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x78))((int)this + 2);
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*(int *)((int)this + 4) + 0x28))(param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  uVar3 = (**(code **)(*(int *)((int)this + 4) + 0x28))(param_1);
  return uVar3 & 0xffffff00;
}

