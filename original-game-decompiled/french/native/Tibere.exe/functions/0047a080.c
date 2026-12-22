/* Tibere.exe 0047a080 FUN_0047a080 | reconstructed */

DWORD __thiscall FUN_0047a080(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  
  if ((*(int *)((int)this + 0x2c) != 0) && (iVar1 = *param_1, -1 < iVar1)) {
    iVar2 = (**(code **)(*(int *)this + 0x3c))();
    if (iVar1 <= iVar2) {
      DVar3 = FUN_004882c9(*(undefined4 *)((int)this + 0x2c),iVar1,(int *)0x0,0);
      return DVar3;
    }
  }
  return 0xffffffff;
}

