/* BEAR.EXE 0048d09f FUN_0048d09f | reconstructed */

ushort * __thiscall FUN_0048d09f(void *this,int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  
  puVar1 = FUN_00473000(param_2 + 0x144,(uint *)s___AUFILEREC___004cb260,0xfffffffe,param_3 | 8);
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

