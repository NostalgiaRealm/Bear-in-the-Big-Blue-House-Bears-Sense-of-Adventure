/* BEAR.EXE 004a3250 FUN_004a3250 | reconstructed */

void __cdecl FUN_004a3250(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_004a31c0((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}

