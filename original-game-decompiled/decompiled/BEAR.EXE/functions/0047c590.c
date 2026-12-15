/* BEAR.EXE 0047c590 FUN_0047c590 | reconstructed */

DWORD __thiscall FUN_0047c590(void *this,int *param_1)

{
  int lDistanceToMove;
  int iVar1;
  DWORD DVar2;
  
  if ((*(int *)((int)this + 4) != 0) && (lDistanceToMove = *param_1, -1 < lDistanceToMove)) {
    iVar1 = (**(code **)(*(int *)this + 0x3c))();
    if (lDistanceToMove <= iVar1) {
      DVar2 = SetFilePointer(*(HANDLE *)((int)this + 4),lDistanceToMove,(PLONG)0x0,0);
      return DVar2;
    }
  }
  return 0xffffffff;
}

