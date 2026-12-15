/* BEAR.EXE 00472920 FUN_00472920 | reconstructed */

void __thiscall FUN_00472920(void *this,int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)FUN_0046d320((void *)((int)this + 0x1944),param_2);
  iVar1 = *param_1;
  iVar5 = (**(code **)(iVar1 + 0x20))();
  if (iVar5 == DAT_004d1c04) {
    (**(code **)(*piVar4 + 0x4c))(param_1);
    return;
  }
  if (iVar5 == DAT_004d1c00) {
    (**(code **)(*piVar4 + 0x50))(param_1);
    return;
  }
  if (iVar5 == DAT_004d1c08) {
    (**(code **)(*piVar4 + 0x3c))(param_1);
    return;
  }
  if (iVar5 == DAT_004d1be8) {
    (**(code **)(*piVar4 + 0x48))(param_1);
    return;
  }
  pcVar2 = *(code **)(iVar1 + 0x1c);
  cVar3 = (*pcVar2)(DAT_004d1be4);
  if (cVar3 != '\0') {
    (**(code **)(*piVar4 + 0x40))(param_1);
    return;
  }
  cVar3 = (*pcVar2)(DAT_004d1c28);
  if (cVar3 != '\0') {
    (**(code **)(*piVar4 + 0x5c))(param_1);
    return;
  }
  cVar3 = (*pcVar2)(DAT_004d1bf8);
  if (cVar3 != '\0') {
    (**(code **)(*piVar4 + 0x58))(param_1);
  }
  return;
}

