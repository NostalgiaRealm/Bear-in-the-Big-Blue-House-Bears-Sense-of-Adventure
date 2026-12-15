/* AUTORUN.EXE 0040dc7a FUN_0040dc7a | reconstructed */

int __cdecl FUN_0040dc7a(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_0040dcb5(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_0040e4ad(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}

