/* BEAR.EXE 00497c90 FUN_00497c90 | reconstructed */

int __cdecl FUN_00497c90(int param_1,int param_2,char *param_3,char *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; iVar1 = param_1, param_2 != 0; param_2 = param_2 + -1) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      if ((*param_3 != param_5) && (iVar2 = iVar2 + 1, param_4 != (char *)0x0)) {
        *param_4 = *param_3;
        param_4 = param_4 + 1;
      }
      param_3 = param_3 + 1;
    }
  }
  return iVar2;
}

