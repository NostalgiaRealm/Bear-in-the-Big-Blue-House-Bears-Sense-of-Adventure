/* Tibere.exe 0048aea7 FUN_0048aea7 | reconstructed */

ushort * __thiscall FUN_0048aea7(void *this,int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  
  puVar1 = FUN_0046f980(param_2 + 0xc,(uint *)s___AUWNDREC___004c62e8,0xfffffffe,param_3 | 8);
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
    FUN_00485d0d(this,(int *)puVar1,param_1,(int *)0x0);
  }
  return puVar1;
}

