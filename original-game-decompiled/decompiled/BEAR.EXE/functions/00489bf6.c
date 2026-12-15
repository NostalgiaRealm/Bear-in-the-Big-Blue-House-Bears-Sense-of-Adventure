/* BEAR.EXE 00489bf6 FUN_00489bf6 | reconstructed */

int __thiscall FUN_00489bf6(void *this,int param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  int iVar2;
  
  puVar1 = FUN_00473000(param_2 + 0x54,(uint *)s___AURGN___004cb1b0,0xfffffffe,param_3 | 8);
  if (puVar1 == (ushort *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00489da8((int)puVar1);
  }
  if (param_1 != 0) {
    FUN_00489b86(this,iVar2,param_1,0);
  }
  return iVar2;
}

