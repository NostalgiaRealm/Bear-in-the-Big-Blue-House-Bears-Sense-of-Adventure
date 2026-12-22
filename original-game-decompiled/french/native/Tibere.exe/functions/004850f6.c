/* Tibere.exe 004850f6 FUN_004850f6 | reconstructed */

int __thiscall FUN_004850f6(void *this,int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  int iVar2;
  
  puVar1 = FUN_0046f980(param_2 + 0x54,(uint *)s___AURGN___004c61b8,0xfffffffe,param_3 | 8);
  if (puVar1 == (ushort *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00485142((int)puVar1);
  }
  if (param_1 != 0) {
    FUN_00485083(this,iVar2,param_1,0);
  }
  return iVar2;
}

