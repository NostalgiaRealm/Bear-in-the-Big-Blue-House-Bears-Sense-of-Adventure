/* Tibere.exe 00462e90 FUN_00462e90 | reconstructed */

void * __thiscall FUN_00462e90(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  FUN_00463260(this,*(int *)(param_1 + 4));
  iVar1 = 0;
  local_4 = 0;
  if (*(int *)((int)this + 4) < 1) {
    return this;
  }
  do {
    iVar3 = iVar1 + *(int *)(param_1 + 0xc);
    piVar2 = (int *)(iVar1 + *(int *)((int)this + 0xc));
    (**(code **)(*piVar2 + 8))();
    (**(code **)(*piVar2 + 0x10))(iVar3);
    piVar2[1] = *(int *)(iVar3 + 4);
    FUN_00476b20(piVar2 + 2,iVar3 + 8);
    local_4 = local_4 + 1;
    iVar1 = iVar1 + 0x14;
  } while (local_4 < *(int *)((int)this + 4));
  return this;
}

