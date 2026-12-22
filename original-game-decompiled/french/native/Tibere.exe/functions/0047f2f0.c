/* Tibere.exe 0047f2f0 FUN_0047f2f0 | reconstructed */

void __thiscall FUN_0047f2f0(void *this,int param_1)

{
  undefined **local_c;
  int local_8;
  int local_4;
  
  if (*(int *)((int)this + 0x1c) == 0) {
    if (*(int *)(param_1 + 0x48) == -1) {
      FUN_0047eaf0(this);
      FUN_00464b70(this,param_1);
      return;
    }
    if ((*(int *)(param_1 + 0x48) == 0) && (*(int *)((int)this + 0x40) != 0)) {
      local_8 = *(int *)((int)this + 0x30) + *(int *)(param_1 + 0x40);
      local_4 = *(int *)((int)this + 0x34) + *(int *)(param_1 + 0x44);
      local_c = &PTR_FUN_004ab310;
      FUN_0047ec30(this,*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x30),*(int **)(param_1 + 0x28),
                   (int)&local_c);
    }
  }
  FUN_00464b70(this,param_1);
  return;
}

