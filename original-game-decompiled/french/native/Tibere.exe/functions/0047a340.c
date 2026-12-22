/* Tibere.exe 0047a340 FUN_0047a340 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0047a340(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  longlong lVar2;
  
  if (-1 < param_5 - param_4) {
    iVar1 = (param_5 - param_4) + 1;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *param_1 = &PTR_FUN_004ab310;
  lVar2 = __ftol();
  param_1[1] = (int)lVar2;
  lVar2 = __ftol();
  param_1[2] = (int)lVar2;
  return param_1;
}

