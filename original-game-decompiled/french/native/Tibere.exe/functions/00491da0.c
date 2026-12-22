/* Tibere.exe 00491da0 FUN_00491da0 | reconstructed */

int __cdecl FUN_00491da0(int param_1,int param_2,char *param_3,char *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = param_1;
  if (param_2 == 0) {
    return 0;
  }
  do {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      if ((*param_3 != param_5) && (iVar2 = iVar2 + 1, param_4 != (char *)0x0)) {
        *param_4 = *param_3;
        param_4 = param_4 + 1;
      }
      param_3 = param_3 + 1;
    }
    param_2 = param_2 + -1;
    iVar1 = param_1;
  } while (param_2 != 0);
  return iVar2;
}

