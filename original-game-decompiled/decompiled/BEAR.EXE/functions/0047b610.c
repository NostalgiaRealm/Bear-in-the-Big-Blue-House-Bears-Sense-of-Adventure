/* BEAR.EXE 0047b610 FUN_0047b610 | reconstructed */

void __thiscall FUN_0047b610(void *this,byte param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 != (int *)0x0) {
    if (((param_1 & 1) != 0) && ((char)param_3[2] == '\0')) {
      iVar1 = (**(code **)(*param_3 + 0x34))();
      param_3[4] = iVar1;
      *(int *)((int)this + 0x1000) = *(int *)((int)this + 0x1000) + iVar1;
    }
    if ((param_1 & 2) == 0) {
      if (((char)param_3[2] != '\0') && (param_3[3] == 0)) {
        FUN_0047b560(this,(int)param_3);
      }
    }
    else if (param_3[3] == 0) {
      FUN_0047b5a0(this,(int)param_3);
      if (*(int *)((int)this + 0x1010) != 0) {
        *(int **)(*(int *)((int)this + 0x1010) + 0x1c) = param_3;
      }
      iVar1 = *(int *)((int)this + 0x1010);
      param_3[7] = 0;
      param_3[6] = iVar1;
      param_3[3] = 1;
      *(int **)((int)this + 0x1010) = param_3;
      return;
    }
  }
  return;
}

