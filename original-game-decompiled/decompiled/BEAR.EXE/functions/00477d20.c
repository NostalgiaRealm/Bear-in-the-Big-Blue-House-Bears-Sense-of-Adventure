/* BEAR.EXE 00477d20 FUN_00477d20 | reconstructed */

undefined4 __thiscall FUN_00477d20(void *this,int *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  
  cVar2 = FUN_00480dc0(this,param_1);
  iVar1 = *param_1;
  bVar4 = cVar2 != '\0';
  uVar3 = (**(code **)(iVar1 + 0x154))(DAT_004d1ac0);
  if ((int)uVar3 < 1) {
    if (bVar4) {
      uVar3 = (**(code **)(iVar1 + 0x80))((int)this + 100);
      if ((char)uVar3 != '\0') {
        uVar3 = (**(code **)(iVar1 + 0x54))((int)this + 0x60);
        if ((char)uVar3 != '\0') {
          bVar4 = true;
          goto LAB_00477d71;
        }
      }
    }
    bVar4 = false;
  }
LAB_00477d71:
  if (bVar4) {
    uVar3 = (**(code **)(*(int *)((int)this + 0x98) + 0x28))(param_1);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

