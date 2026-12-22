/* Tibere.exe 0048d5a3 FUN_0048d5a3 | reconstructed */

int * __thiscall FUN_0048d5a3(void *this,int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  int *piVar2;
  
  puVar1 = FUN_0046f980(param_2 + 0xa4,(uint *)s___AUVIDEOREC___004c6310,0xfffffffe,param_3 | 8);
  if (puVar1 == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0048d5f1((undefined4 *)puVar1);
  }
  if (param_1 != 0) {
    FUN_00485d0d(this,piVar2,param_1,(int *)0x0);
  }
  return piVar2;
}

