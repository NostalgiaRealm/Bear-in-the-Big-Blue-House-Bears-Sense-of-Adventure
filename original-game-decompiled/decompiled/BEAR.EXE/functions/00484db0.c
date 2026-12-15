/* BEAR.EXE 00484db0 FUN_00484db0 | reconstructed */

undefined4 __thiscall FUN_00484db0(void *this,int *param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  iVar1 = *param_1;
  uVar3 = (**(code **)(iVar1 + 0x4c))(this);
  if ((char)uVar3 != '\0') {
    pcVar2 = *(code **)(iVar1 + 0x74);
    uVar3 = (*pcVar2)((int)this + 0xc);
    if ((char)uVar3 != '\0') {
      uVar3 = (*pcVar2)((int)this + 0x10);
      if ((char)uVar3 != '\0') {
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffff00;
}

