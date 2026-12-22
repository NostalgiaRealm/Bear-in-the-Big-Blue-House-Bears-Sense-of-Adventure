/* Tibere.exe 0046daa0 FUN_0046daa0 | reconstructed */

void __thiscall FUN_0046daa0(void *this,int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_0046a000((void *)((int)this + 0x1944),param_2);
  iVar3 = (**(code **)(*param_1 + 0x20))();
  if (iVar3 == DAT_004ccc78) {
    (**(code **)(*piVar2 + 0x4c))(param_1);
    return;
  }
  if (iVar3 == DAT_004ccc74) {
    (**(code **)(*piVar2 + 0x50))(param_1);
    return;
  }
  if (iVar3 == DAT_004ccc7c) {
    (**(code **)(*piVar2 + 0x3c))(param_1);
    return;
  }
  if (iVar3 == DAT_004ccc5c) {
    (**(code **)(*piVar2 + 0x48))(param_1);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ccc58);
  if (cVar1 != '\0') {
    (**(code **)(*piVar2 + 0x40))(param_1);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ccc9c);
  if (cVar1 != '\0') {
    (**(code **)(*piVar2 + 0x5c))(param_1);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ccc6c);
  if (cVar1 != '\0') {
    (**(code **)(*piVar2 + 0x58))(param_1);
  }
  return;
}

