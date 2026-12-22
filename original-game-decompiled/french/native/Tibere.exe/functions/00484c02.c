/* Tibere.exe 00484c02 FUN_00484c02 | reconstructed */

int * __thiscall FUN_00484c02(void *this,uint param_1,int *param_2,int param_3)

{
  int *piVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x24));
  *param_2 = (-(uint)(param_3 != 0) & 2) - 1;
  piVar1 = FUN_004852b0((int *)(*(int *)((int)this + 4) +
                               (*(uint *)((int)this + 0x20) & param_1) * 0xc),param_1);
  if (piVar1 == (int *)0x0) {
    if (*param_2 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x24));
    }
    *param_2 = 0;
  }
  return piVar1;
}

