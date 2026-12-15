/* BEAR.EXE 00491dc7 FUN_00491dc7 | reconstructed */

int * __thiscall FUN_00491dc7(void *this,int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  int *piVar2;
  
  puVar1 = FUN_00473000(param_2 + 0xa4,(uint *)s___AUVIDEOREC___004cb2d0,0xfffffffe,param_3 | 8);
  if (puVar1 == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00491e15((undefined4 *)puVar1);
  }
  if (param_1 != 0) {
    FUN_0048ac9f(this,piVar2,param_1,(int *)0x0);
  }
  return piVar2;
}

