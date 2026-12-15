/* BEAR.EXE 00486690 FUN_00486690 | reconstructed */

void __thiscall FUN_00486690(void *this,undefined4 *param_1,byte param_2)

{
  int iVar1;
  int local_4;
  
  iVar1 = 0;
  local_4 = 0;
  if ((*(char *)((int)this + 0x59) != '\0') || (param_2 != 0)) {
    iVar1 = FUN_004924e8(*(int **)((int)this + 0x5c),(uint)param_2,&local_4,
                         *(uint *)((int)this + 0x6c),(int *)((int)this + 100),param_1);
  }
  if ((((iVar1 != 0) && (*(int *)((int)this + 0x50) != 0)) && (local_4 != 0)) &&
     (*(void **)((int)this + 0x68) != (void *)0x0)) {
    FUN_0048ad05(*(void **)((int)this + 0x68));
    *(undefined4 *)((int)this + 0x68) = 0;
  }
  *(bool *)((int)this + 0x59) = iVar1 != 0;
  return;
}

