/* BEAR.EXE 0049e530 FUN_0049e530 | reconstructed */

int __cdecl FUN_0049e530(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_0049e600(0);
    return iVar1;
  }
  iVar1 = FUN_0049e580(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_004a42b0(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}

