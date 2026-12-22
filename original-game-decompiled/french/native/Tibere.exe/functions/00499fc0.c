/* Tibere.exe 00499fc0 FUN_00499fc0 | reconstructed */

int __cdecl FUN_00499fc0(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_00499ffb(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_0049ec4b(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}

