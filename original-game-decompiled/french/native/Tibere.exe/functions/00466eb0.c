/* Tibere.exe 00466eb0 FUN_00466eb0 | reconstructed */

undefined1 __thiscall FUN_00466eb0(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  
  piVar1 = param_1;
  cVar2 = FUN_004655c0(this,param_1);
  uVar4 = 0;
  param_1 = (int *)0x0;
  if (*(int *)((int)this + 0x40) != 0) {
    param_1 = *(int **)(*(int *)((int)this + 0x40) + 4);
  }
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*piVar1 + 0x54))(&param_1);
    if (cVar2 != '\0') {
      uVar4 = 1;
    }
  }
  iVar3 = (**(code **)(*piVar1 + 0x38))();
  if (iVar3 == 1) {
    (**(code **)(*(int *)this + 0xe4))(param_1);
  }
  return uVar4;
}

