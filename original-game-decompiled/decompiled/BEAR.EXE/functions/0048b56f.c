/* BEAR.EXE 0048b56f FUN_0048b56f | reconstructed */

ushort * __thiscall FUN_0048b56f(void *this,int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  
  puVar1 = FUN_00473000(param_2 + 0x40,(uint *)s___AUAUDIOSTREAM___004cb208,0xfffffffe,param_3 | 8);
  if (puVar1 == (ushort *)0x0) {
    puVar1 = (ushort *)0x0;
  }
  else {
    puVar1[0] = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  if (param_1 != 0) {
    FUN_0048ac9f(this,(int *)puVar1,param_1,(int *)0x0);
  }
  return puVar1;
}

