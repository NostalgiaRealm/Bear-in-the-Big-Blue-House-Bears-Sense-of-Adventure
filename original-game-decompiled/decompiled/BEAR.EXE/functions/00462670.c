/* BEAR.EXE 00462670 FUN_00462670 | reconstructed */

void * __thiscall FUN_00462670(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_4;
  
  FUN_00460e00(this,*(int *)(param_1 + 4));
  iVar2 = 0;
  local_4 = 0;
  if (0 < *(int *)((int)this + 4)) {
    do {
      piVar3 = (int *)(*(int *)((int)this + 0xc) + iVar2);
      iVar1 = *piVar3;
      iVar4 = *(int *)(param_1 + 0xc) + iVar2;
      (**(code **)(iVar1 + 8))();
      (**(code **)(iVar1 + 0x10))(iVar4);
      piVar3[1] = *(int *)(iVar4 + 4);
      FUN_0047a310(piVar3 + 2,iVar4 + 8);
      local_4 = local_4 + 1;
      iVar2 = iVar2 + 0x14;
    } while (local_4 < *(int *)((int)this + 4));
  }
  return this;
}

